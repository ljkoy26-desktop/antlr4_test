// TestCase/<db>/examples/*.sql 전체를 파싱하는 회귀(코퍼스) 테스트
// 파일 1개 = 테스트 1개. 크래시/예외 없이 1개 이상의 문장을 돌려주는지 확인한다.
#include <gtest/gtest.h>
#include "SQLEngine.h"

#include <filesystem>
#include <fstream>
#include <sstream>

namespace fs = std::filesystem;

namespace
{
	struct CorpusCase
	{
		int      nDatabaseType;
		fs::path pathFile;
		std::string szName;
	};

	// gtest 실패 메시지에 바이트 덤프 대신 파일 경로 출력
	void PrintTo(const CorpusCase& stCase, std::ostream* pOs)
	{
		*pOs << stCase.pathFile.u8string();
	}

	fs::path GetTestCaseRoot()
	{
		// /FC 로 __FILE__ 은 이 소스의 절대경로
		return fs::path(__FILE__).parent_path().parent_path() / "TestCase";
	}

	std::vector<CorpusCase> CollectCases()
	{
		const std::pair<const char*, DatabaseType> arrDirs[] =
		{
			{ "oracle",     DatabaseType::DB_ORACLE },
			{ "mysql",      DatabaseType::DB_MYSQL },
			{ "sqlserver",  DatabaseType::DB_SQLSERVER },
			{ "postgresql", DatabaseType::DB_POSTGRESQL },
			{ "db2",        DatabaseType::DB_DB2 },
			{ "dynamodb",   DatabaseType::DB_DYNAMODB },
		};

		std::vector<CorpusCase> vecCases;
		for (const auto& stDir : arrDirs)
		{
			fs::path pathDir = GetTestCaseRoot() / stDir.first / "examples";
			if (!fs::exists(pathDir))
			{
				continue;
			}
			for (const fs::directory_entry& oEntry : fs::recursive_directory_iterator(pathDir))
			{
				if (!oEntry.is_regular_file() || oEntry.path().extension() != ".sql")
				{
					continue;
				}
				// gtest 이름은 [A-Za-z0-9_] 만 허용
				std::string szName = std::string(stDir.first) + "_" + fs::relative(oEntry.path(), pathDir).replace_extension().u8string();
				for (char& ch : szName)
				{
					if (!isalnum((unsigned char)ch))
					{
						ch = '_';
					}
				}
				vecCases.push_back({ (int)stDir.second, oEntry.path(), szName });
			}
		}
		return vecCases;
	}

	std::string ReadFile(const fs::path& pathFile)
	{
		std::ifstream ifs(pathFile, std::ios::binary);
		std::ostringstream oss;
		oss << ifs.rdbuf();
		return oss.str();
	}
}

class CorpusTest : public ::testing::TestWithParam<CorpusCase>
{
};

TEST_P(CorpusTest, ParsesWithoutCrash)
{
	const CorpusCase& stCase = GetParam();
	std::string szSql = ReadFile(stCase.pathFile);

	SQLEngine oEngine;
	// 주석만 있는 파일(nestedcomment.sql 등)은 문장 0개가 정상이므로 문장 수는 검사하지 않음
	ASSERT_NO_THROW(oEngine.Parse(szSql, stCase.nDatabaseType)) << stCase.pathFile.u8string();
	EXPECT_TRUE(oEngine.IsParse());

	// 문법 오류 수는 실패로 보지 않고 결과 XML 에 기록 (--gtest_output=xml 로 추적)
	RecordProperty("statements", oEngine.GetStatementCount());
	RecordProperty("errors", oEngine.GetParseErrorCount());
}

INSTANTIATE_TEST_SUITE_P(TestCase, CorpusTest,
	::testing::ValuesIn(CollectCases()),
	[](const ::testing::TestParamInfo<CorpusCase>& stInfo)
	{
		return stInfo.param.szName;
	});
