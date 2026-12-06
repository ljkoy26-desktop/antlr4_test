// SQLEngine::TokenizeQuery 단위 테스트 + Orange_Document/DatabaseSQLScript 스크립트 코퍼스 테스트
#include <gtest/gtest.h>
#include "SQLEngine.h"

#include <windows.h>
#include <algorithm>
#include <filesystem>
#include <fstream>
#include <sstream>

namespace fs = std::filesystem;

namespace
{
	const int g_nOracle     = (int)DatabaseType::DB_ORACLE;
	const int g_nMySQL      = (int)DatabaseType::DB_MYSQL;
	const int g_nSQLServer  = (int)DatabaseType::DB_SQLSERVER;
	const int g_nPostgreSQL = (int)DatabaseType::DB_POSTGRESQL;
	const int g_nDB2        = (int)DatabaseType::DB_DB2;
	const int g_nDynamoDB   = (int)DatabaseType::DB_DYNAMODB;

	std::string DbName(int nDatabaseType)
	{
		switch (nDatabaseType)
		{
		case (int)DatabaseType::DB_ORACLE:     return "Oracle";
		case (int)DatabaseType::DB_MYSQL:      return "MySQL";
		case (int)DatabaseType::DB_SQLSERVER:  return "SQLServer";
		case (int)DatabaseType::DB_POSTGRESQL: return "PostgreSQL";
		case (int)DatabaseType::DB_DB2:        return "DB2";
		case (int)DatabaseType::DB_DYNAMODB:   return "DynamoDB";
		}
		return "Unknown";
	}

	// 텍스트가 같은 첫 토큰 (대소문자 무시), 없으면 nullptr
	const TokenInfo* FindToken(const std::vector<TokenInfo>& vecTokens, const std::string& szText)
	{
		for (const TokenInfo& stTok : vecTokens)
		{
			if (_stricmp(stTok.text.c_str(), szText.c_str()) == 0)
				return &stTok;
		}
		return nullptr;
	}

	int CountRole(const std::vector<TokenInfo>& vecTokens, TokenRole eRole)
	{
		return (int)std::count_if(vecTokens.begin(), vecTokens.end(),
			[eRole](const TokenInfo& stTok) { return stTok.role == eRole; });
	}

	// UTF-8 → 코드포인트 배열 (ANTLR 의 startIndex/stopIndex 는 코드포인트 기준)
	std::u32string DecodeUtf8(const std::string& szUtf8)
	{
		std::u32string szOut;
		for (size_t i = 0; i < szUtf8.size();)
		{
			unsigned char ch = (unsigned char)szUtf8[i];
			int nLen = ch < 0x80 ? 1 : (ch >> 5) == 0x6 ? 2 : (ch >> 4) == 0xE ? 3 : (ch >> 3) == 0x1E ? 4 : 1;
			char32_t cp = nLen == 1 ? ch : nLen == 2 ? (ch & 0x1F) : nLen == 3 ? (ch & 0x0F) : (ch & 0x07);
			for (int k = 1; k < nLen && i + k < szUtf8.size(); ++k)
				cp = (cp << 6) | ((unsigned char)szUtf8[i + k] & 0x3F);
			szOut.push_back(cp);
			i += nLen;
		}
		return szOut;
	}

	bool IsSpace(char32_t cp)
	{
		return cp == U' ' || cp == U'\t' || cp == U'\r' || cp == U'\n' || cp == U'\f' || cp == U'\v' || cp == 0x3000 || cp == 0xA0;
	}

	// 공통 불변식: index 1부터 연속 / 위치 증가·비중첩 / (bCheckGaps) 토큰 사이 간격은 공백만
	// 반환: 실패 설명 (빈 문자열 = 정상)
	std::string CheckInvariants(const std::string& szSql, const std::vector<TokenInfo>& vecTokens, bool bCheckGaps = true)
	{
		std::u32string szCp = DecodeUtf8(szSql);
		size_t nNext = 0;   // 다음 토큰이 시작할 수 있는 최소 코드포인트 위치
		for (size_t i = 0; i < vecTokens.size(); ++i)
		{
			const TokenInfo& stTok = vecTokens[i];
			std::ostringstream oss;
			oss << "토큰 #" << stTok.index << " '" << stTok.text << "' (line " << stTok.line << ", col " << stTok.column << "): ";

			if (stTok.index != (int)i + 1)
				return oss.str() + "index 가 연속되지 않음";
			if (stTok.text.empty())
				return oss.str() + "빈 텍스트";
			if (stTok.startIndex < nNext || stTok.stopIndex < stTok.startIndex || stTok.stopIndex >= szCp.size())
				return oss.str() + "위치가 역행/중첩/범위 초과";

			for (size_t k = nNext; bCheckGaps && k < stTok.startIndex; ++k)
			{
				if (!IsSpace(szCp[k]))
				{
					std::ostringstream ossGap;
					ossGap << oss.str() << "앞쪽 코드포인트 위치 " << k << " (U+" << std::hex << (unsigned)szCp[k] << ") 가 어떤 토큰에도 포함되지 않음";
					return ossGap.str();
				}
			}
			nNext = stTok.stopIndex + 1;
		}
		for (size_t k = nNext; bCheckGaps && k < szCp.size(); ++k)
		{
			if (!IsSpace(szCp[k]))
			{
				std::ostringstream oss;
				oss << "마지막 토큰 이후 위치 " << k << " (U+" << std::hex << (unsigned)szCp[k] << ") 가 어떤 토큰에도 포함되지 않음";
				return oss.str();
			}
		}
		return "";
	}
}

// ---------------------------------------------------------------
// 모든 DB 공통 동작
// ---------------------------------------------------------------
class TokenizeAllDbTest : public ::testing::TestWithParam<int>
{
protected:
	SQLEngine m_oEngine;

	// DynamoDB(PartiQL) 는 테이블명을 "EMP" 처럼 큰따옴표로 감싼다
	std::string TableName() const
	{
		return GetParam() == g_nDynamoDB ? "\"EMP\"" : "SCOTT.EMP";
	}
};

TEST_P(TokenizeAllDbTest, EmptyInputReturnsNoTokens)
{
	EXPECT_TRUE(m_oEngine.TokenizeQuery("", GetParam()).empty());
	EXPECT_TRUE(m_oEngine.TokenizeQuery(" \r\n\t ", GetParam()).empty());
}

TEST_P(TokenizeAllDbTest, SimpleSelectRoles)
{
	std::string szSql = "SELECT EMPNO, ENAME FROM " + TableName() + " WHERE EMPNO = 7369;";
	std::vector<TokenInfo> vecTokens = m_oEngine.TokenizeQuery(szSql, GetParam());
	ASSERT_FALSE(vecTokens.empty());
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));

	EXPECT_EQ("SELECT", vecTokens.front().text);
	EXPECT_EQ(TokenRole::KEYWORD_SELECT, vecTokens.front().role);
	EXPECT_EQ(1u, vecTokens.front().line);
	EXPECT_EQ(0u, vecTokens.front().column);

	const TokenInfo* pFrom = FindToken(vecTokens, "FROM");
	ASSERT_NE(nullptr, pFrom);
	EXPECT_EQ(TokenRole::KEYWORD_FROM, pFrom->role);

	const TokenInfo* pWhere = FindToken(vecTokens, "WHERE");
	ASSERT_NE(nullptr, pWhere);
	EXPECT_EQ(TokenRole::KEYWORD_WHERE, pWhere->role);

	const TokenInfo* pComma = FindToken(vecTokens, ",");
	ASSERT_NE(nullptr, pComma);
	EXPECT_EQ(TokenRole::SEPARATOR_COMMA, pComma->role);

	const TokenInfo* pNum = FindToken(vecTokens, "7369");
	ASSERT_NE(nullptr, pNum);
	EXPECT_TRUE(pNum->role == TokenRole::LITERAL_INTEGER || pNum->role == TokenRole::LITERAL_NUMBER) << pNum->roleDesc;

	const TokenInfo* pEq = FindToken(vecTokens, "=");
	ASSERT_NE(nullptr, pEq);
	EXPECT_EQ(TokenRole::OPERATOR_COMPARISON, pEq->role);

	EXPECT_EQ(";", vecTokens.back().text);
	EXPECT_EQ(TokenRole::SEPARATOR_SEMICOLON, vecTokens.back().role);

	// 공백은 토큰으로 반환하지 않는다
	EXPECT_EQ(0, CountRole(vecTokens, TokenRole::WHITESPACE));
}

TEST_P(TokenizeAllDbTest, CommentsAndKoreanLiteral)
{
	// Orange 스크립트처럼 한글 주석과 한글 문자열 리터럴이 섞인 경우
	std::string szSql =
		"-- 단순 조회 예제\n"
		"SELECT ENAME FROM " + TableName() + "\n"
		"/* 이름 조건 */ WHERE ENAME = '이재현';";
	std::vector<TokenInfo> vecTokens = m_oEngine.TokenizeQuery(szSql, GetParam());
	ASSERT_FALSE(vecTokens.empty());
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));

	EXPECT_EQ(2, CountRole(vecTokens, TokenRole::COMMENT));
	EXPECT_EQ(TokenRole::COMMENT, vecTokens.front().role);

	const TokenInfo* pSelect = FindToken(vecTokens, "SELECT");
	ASSERT_NE(nullptr, pSelect);
	EXPECT_EQ(2u, pSelect->line);
	EXPECT_EQ(0u, pSelect->column);

	const TokenInfo* pLiteral = FindToken(vecTokens, "'이재현'");
	ASSERT_NE(nullptr, pLiteral);
	EXPECT_EQ(TokenRole::LITERAL_STRING, pLiteral->role);
	EXPECT_EQ(3u, pLiteral->line);
}

TEST_P(TokenizeAllDbTest, MultipleStatementsSemicolonCount)
{
	std::string szSql =
		"SELECT * FROM " + TableName() + ";\n"
		"DELETE FROM " + TableName() + " WHERE EMPNO = 1;\n"
		"SELECT ENAME FROM " + TableName() + ";\n";
	std::vector<TokenInfo> vecTokens = m_oEngine.TokenizeQuery(szSql, GetParam());
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));
	EXPECT_EQ(3, CountRole(vecTokens, TokenRole::SEPARATOR_SEMICOLON));
	EXPECT_EQ(2, CountRole(vecTokens, TokenRole::KEYWORD_SELECT));
	EXPECT_EQ(1, CountRole(vecTokens, TokenRole::KEYWORD_DELETE));
}

INSTANTIATE_TEST_SUITE_P(Db, TokenizeAllDbTest,
	::testing::Values(g_nOracle, g_nMySQL, g_nSQLServer, g_nPostgreSQL, g_nDB2, g_nDynamoDB),
	[](const ::testing::TestParamInfo<int>& stInfo)
	{
		return DbName(stInfo.param);
	});

// ---------------------------------------------------------------
// DB 별 고유 문법 (Orange_Document/DatabaseSQLScript 의 샘플 발췌)
// ---------------------------------------------------------------

// SQLServer/function 생성.sql
TEST(TokenizeDbSpecificTest, SQLServerAtParameter)
{
	SQLEngine oEngine;
	std::string szSql = "CREATE FUNCTION scott.AddNumbers (@num1 INT, @num2 INT)\nRETURNS INT\nAS\nBEGIN\n    RETURN @num1 + @num2;\nEND;";
	std::vector<TokenInfo> vecTokens = oEngine.TokenizeQuery(szSql, g_nSQLServer);
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));

	const TokenInfo* pParam = FindToken(vecTokens, "@num1");
	ASSERT_NE(nullptr, pParam);
	EXPECT_EQ(TokenRole::PARAMETER, pParam->role) << pParam->roleDesc;

	const TokenInfo* pReturn = FindToken(vecTokens, "RETURN");
	ASSERT_NE(nullptr, pReturn);
	EXPECT_EQ(TokenRole::KEYWORD_RETURN, pReturn->role) << pReturn->roleDesc;
}

// PostgreSQL/Function 샘플.sql - $$ 본문은 문자열 토큰 하나
TEST(TokenizeDbSpecificTest, PostgreSQLDollarQuotedBody)
{
	SQLEngine oEngine;
	std::string szSql =
		"CREATE OR REPLACE FUNCTION scott.emp_comp (p_sal INTEGER, p_comm INTEGER) RETURNS INTEGER\n"
		"as $$\nBEGIN\n    RETURN (p_sal + COALESCE(p_comm, 0)) * 24;\nEND;\n$$ LANGUAGE 'plpgsql';";
	std::vector<TokenInfo> vecTokens = oEngine.TokenizeQuery(szSql, g_nPostgreSQL);
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));

	// 본문 안의 ; 는 토큰으로 분리되지 않으므로 세미콜론은 마지막 1개뿐
	EXPECT_EQ(1, CountRole(vecTokens, TokenRole::SEPARATOR_SEMICOLON));
	EXPECT_EQ(nullptr, FindToken(vecTokens, "COALESCE"));
}

// DB2/db2데이터타입.sql 4197행 - 파라미터 마커 ? 가 토큰으로 남아야 한다
TEST(TokenizeDbSpecificTest, DB2ParameterMarker)
{
	SQLEngine oEngine;
	std::string szSql = "INSERT INTO loaduser.date3 VALUES (?);";
	std::vector<TokenInfo> vecTokens = oEngine.TokenizeQuery(szSql, g_nDB2);
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));
	const TokenInfo* pMarker = FindToken(vecTokens, "?");
	ASSERT_NE(nullptr, pMarker);
	EXPECT_EQ(TokenRole::PARAMETER, pMarker->role) << pMarker->roleDesc;

	// 파서도 ? 와 schema.table 을 받아야 한다
	ASSERT_TRUE(oEngine.Parse(szSql, g_nDB2));
	ASSERT_EQ(1, oEngine.GetStatementCount());
	EXPECT_EQ(SqlStatementType::INSERT_STATEMENT, oEngine.GetStatementTypeAt(0));
	EXPECT_FALSE(oEngine.HasSyntaxError(0)) << oEngine.GetParseErrorMsg(0);
	std::vector<std::string> vecSchemas = oEngine.GetSchemaNames();
	ASSERT_EQ(1u, vecSchemas.size());
	EXPECT_EQ("loaduser", vecSchemas[0]);
}

// MySQL/Fucntion 샘플.SQL - 사용자 변수 @max_date
TEST(TokenizeDbSpecificTest, MySQLUserVariable)
{
	SQLEngine oEngine;
	std::string szSql = "set @max_date=max_date;";
	std::vector<TokenInfo> vecTokens = oEngine.TokenizeQuery(szSql, g_nMySQL);
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));
	EXPECT_NE(nullptr, FindToken(vecTokens, "@max_date"));
}

// DynamoDB/DynamoDB DML 테스트.sql - 리스트 리터럴 [..]
TEST(TokenizeDbSpecificTest, DynamoDBListLiteral)
{
	SQLEngine oEngine;
	std::string szSql = "SELECT EMPNO, ENAME FROM \"EMP\" WHERE EMPNO IN [7369, 7499, 7521];";
	std::vector<TokenInfo> vecTokens = oEngine.TokenizeQuery(szSql, g_nDynamoDB);
	EXPECT_EQ("", CheckInvariants(szSql, vecTokens));
	EXPECT_NE(nullptr, FindToken(vecTokens, "["));
	EXPECT_NE(nullptr, FindToken(vecTokens, "]"));
	EXPECT_NE(nullptr, FindToken(vecTokens, "\"EMP\""));
}

// ---------------------------------------------------------------
// Orange_Document/DatabaseSQLScript 스크립트 전체 토큰화 (코퍼스)
// 저장소 밖 폴더이므로 없으면 건너뛴다 (내부 IP·계정 정보가 있어 저장소에 복사하지 않음)
// ---------------------------------------------------------------
namespace
{
	struct ScriptCase
	{
		int         nDatabaseType;
		fs::path    pathFile;
		std::string szName;
	};

	void PrintTo(const ScriptCase& stCase, std::ostream* pOs)
	{
		*pOs << stCase.pathFile.u8string();
	}

	fs::path GetScriptRoot()
	{
		// /FC 로 __FILE__ 은 절대경로: <GithubDesktop>/antlr4_test/SqlParserTest/TokenizeTest.cpp
		return fs::path(__FILE__).parent_path().parent_path().parent_path() / "Orange_Document" / "DatabaseSQLScript";
	}

	std::vector<ScriptCase> CollectScripts()
	{
		const std::pair<const char*, DatabaseType> arrDirs[] =
		{
			{ "Oracle",     DatabaseType::DB_ORACLE },
			{ "MySQL",      DatabaseType::DB_MYSQL },
			{ "MS-SQL",     DatabaseType::DB_SQLSERVER },
			{ "PostgreSQL", DatabaseType::DB_POSTGRESQL },
			{ "DB2",        DatabaseType::DB_DB2 },
			{ "DynamoDB",   DatabaseType::DB_DYNAMODB },
		};

		std::vector<ScriptCase> vecCases;
		for (const auto& stDir : arrDirs)
		{
			fs::path pathDir = GetScriptRoot() / stDir.first;
			if (!fs::exists(pathDir))
				continue;

			std::vector<fs::path> vecFiles;
			for (const fs::directory_entry& oEntry : fs::recursive_directory_iterator(pathDir))
			{
				std::string szExt = oEntry.path().extension().string();
				std::transform(szExt.begin(), szExt.end(), szExt.begin(), ::tolower);
				if (oEntry.is_regular_file() && szExt == ".sql")
					vecFiles.push_back(oEntry.path());
			}
			std::sort(vecFiles.begin(), vecFiles.end());

			for (size_t i = 0; i < vecFiles.size(); ++i)
			{
				// 한글 파일명은 '_' 로 바뀌어 겹칠 수 있으므로 순번을 붙인다
				std::string szName = std::string(stDir.first) + "_" + std::to_string(i) + "_" + vecFiles[i].stem().u8string();
				for (char& ch : szName)
				{
					if (!isalnum((unsigned char)ch))
						ch = '_';
				}
				vecCases.push_back({ (int)stDir.second, vecFiles[i], szName });
			}
		}
		return vecCases;
	}

	// UTF-16 LE(BOM) / UTF-8(BOM 유무) 파일을 UTF-8 문자열로 읽는다
	std::string ReadScriptUtf8(const fs::path& pathFile)
	{
		std::ifstream ifs(pathFile, std::ios::binary);
		std::ostringstream oss;
		oss << ifs.rdbuf();
		std::string szRaw = oss.str();

		if (szRaw.size() >= 2 && (unsigned char)szRaw[0] == 0xFF && (unsigned char)szRaw[1] == 0xFE)
		{
			const wchar_t* pszWide = (const wchar_t*)(szRaw.data() + 2);
			int nWide = (int)((szRaw.size() - 2) / 2);
			int nLen = WideCharToMultiByte(CP_UTF8, 0, pszWide, nWide, nullptr, 0, nullptr, nullptr);
			std::string szUtf8(nLen, '\0');
			WideCharToMultiByte(CP_UTF8, 0, pszWide, nWide, &szUtf8[0], nLen, nullptr, nullptr);
			return szUtf8;
		}
		if (szRaw.size() >= 3 && szRaw.compare(0, 3, "\xEF\xBB\xBF") == 0)
			return szRaw.substr(3);
		return szRaw;
	}
}

class TokenizeScriptTest : public ::testing::TestWithParam<ScriptCase>
{
};
GTEST_ALLOW_UNINSTANTIATED_PARAMETERIZED_TEST(TokenizeScriptTest);

TEST_P(TokenizeScriptTest, TokenizesWholeScript)
{
	const ScriptCase& stCase = GetParam();
	std::string szSql = ReadScriptUtf8(stCase.pathFile);

	SQLEngine oEngine;
	std::vector<TokenInfo> vecTokens;
	ASSERT_NO_THROW(vecTokens = oEngine.TokenizeQuery(szSql, stCase.nDatabaseType));

	bool bHasContent = std::any_of(szSql.begin(), szSql.end(), [](char ch) { return !isspace((unsigned char)ch); });
	if (bHasContent)
		EXPECT_FALSE(vecTokens.empty());

	EXPECT_EQ("", CheckInvariants(szSql, vecTokens, false)) << stCase.pathFile.u8string();
	RecordProperty("tokens", (int)vecTokens.size());

	// 주석 밖에 쓴 메모(▶, [root@..]# 등)는 렉서가 버리는 게 정상이므로 실패 대신 기록만 한다
	RecordProperty("dropped", CheckInvariants(szSql, vecTokens));
}

INSTANTIATE_TEST_SUITE_P(Orange, TokenizeScriptTest,
	::testing::ValuesIn(CollectScripts()),
	[](const ::testing::TestParamInfo<ScriptCase>& stInfo)
	{
		return stInfo.param.szName;
	});
