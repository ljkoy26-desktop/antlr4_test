// SQLEngine 공개 API 단위 테스트
#include <gtest/gtest.h>
#include "SQLEngine.h"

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
}

// ---------------------------------------------------------------
// 모든 DB 공통 동작 (DB 종류별로 동일 시나리오 반복)
// ---------------------------------------------------------------
class AllDbTest : public ::testing::TestWithParam<int>
{
protected:
	SQLEngine m_oEngine;
};

TEST_P(AllDbTest, SimpleSelect)
{
	ASSERT_TRUE(m_oEngine.Parse("SELECT a, b FROM t1 WHERE a = 1", GetParam()));
	EXPECT_TRUE(m_oEngine.IsParse());
	ASSERT_EQ(1, m_oEngine.GetStatementCount());
	EXPECT_EQ(SqlStatementType::SELECT_STATEMENT, m_oEngine.GetStatementTypeAt(0));
	EXPECT_FALSE(m_oEngine.HasSyntaxError(0)) << m_oEngine.GetParseErrorMsg(0);
	EXPECT_EQ(0, m_oEngine.GetParseErrorCount());
	EXPECT_GT(m_oEngine.GetTokenCount(), 0);
}

TEST_P(AllDbTest, MultipleStatements)
{
	if (GetParam() == g_nDynamoDB)
	{
		GTEST_SKIP() << "DynamoDB 는 INSERT ... VALUE {..} 형식만 지원 - DynamoDBTest.MultipleStatements 에서 검증";
	}
	ASSERT_TRUE(m_oEngine.Parse(
		"INSERT INTO t1 (a, b) VALUES (1, 2);\n"
		"UPDATE t1 SET a = 3 WHERE b = 2;\n"
		"DELETE FROM t1 WHERE a = 3;\n", GetParam()));
	ASSERT_EQ(3, m_oEngine.GetStatementCount());
	EXPECT_EQ(SqlStatementType::INSERT_STATEMENT, m_oEngine.GetStatementTypeAt(0)) << m_oEngine.GetParseErrorMsg(0);
	EXPECT_EQ(SqlStatementType::UPDATE_STATEMENT, m_oEngine.GetStatementTypeAt(1)) << m_oEngine.GetParseErrorMsg(1);
	EXPECT_EQ(SqlStatementType::DELETE_STATEMENT, m_oEngine.GetStatementTypeAt(2)) << m_oEngine.GetParseErrorMsg(2);
	EXPECT_EQ(3, m_oEngine.GetParseSuccessCount());
}

TEST_P(AllDbTest, SyntaxErrorDetected)
{
	m_oEngine.Parse("SELECT FROM WHERE ;", GetParam());
	ASSERT_GE(m_oEngine.GetStatementCount(), 1);
	EXPECT_TRUE(m_oEngine.HasSyntaxError(0));
	EXPECT_FALSE(m_oEngine.GetParseErrorMsg(0).empty());
	EXPECT_GE(m_oEngine.GetParseErrorCount(), 1);
}

TEST_P(AllDbTest, ClearResetsState)
{
	m_oEngine.Parse("SELECT a FROM t1", GetParam());
	m_oEngine.Clear();
	EXPECT_FALSE(m_oEngine.IsParse());
	EXPECT_EQ(0, m_oEngine.GetStatementCount());
	EXPECT_EQ(0, m_oEngine.GetTokenCount());
}

TEST_P(AllDbTest, OutOfRangeIndexIsSafe)
{
	m_oEngine.Parse("SELECT a FROM t1", GetParam());
	EXPECT_EQ(SqlStatementType::UNKNOWN, m_oEngine.GetStatementTypeAt(99));
	EXPECT_EQ(SqlStatementType::UNKNOWN, m_oEngine.GetStatementTypeAt(-1));
	EXPECT_TRUE(m_oEngine.GetWhereClauseText(99).empty());
	EXPECT_TRUE(m_oEngine.GetSelectColumns(99).empty());
}

TEST_P(AllDbTest, TableNamesWithSchema)
{
	ASSERT_TRUE(m_oEngine.Parse("SELECT x.a FROM s1.t1 x", GetParam()));
	std::vector<std::string> vecTables = m_oEngine.GetTableNames();
	std::vector<std::string> vecSchemas = m_oEngine.GetSchemaNames();
	ASSERT_EQ(1u, vecTables.size());
	EXPECT_EQ("t1", vecTables[0]);
	ASSERT_EQ(1u, vecSchemas.size());
	EXPECT_EQ("s1", vecSchemas[0]);
}

INSTANTIATE_TEST_SUITE_P(Db, AllDbTest,
	::testing::Values(g_nOracle, g_nMySQL, g_nSQLServer, g_nPostgreSQL, g_nDB2, g_nDynamoDB),
	[](const ::testing::TestParamInfo<int>& stInfo)
	{
		return DbName(stInfo.param);
	});

// ---------------------------------------------------------------
// 여러 문장 스크립트의 문장 수 / 타입별 문장 수
// ---------------------------------------------------------------
TEST(StatementCountTest, OracleScriptCountByType)
{
	const char* pszScript = R"SQL(
alter session set "_ORACLE_SCRIPT"=true;

CREATE USER SCOTT IDENTIFIED BY tiger;

grant create table to scott;
grant select any table to scott;
grant create session to scott;
grant connect to scott;
grant connect, dba, resource to scott; --dba

-- 테이블 스페이스 권한 필요시 ora-01950
alter user scott default tablespace users quota unlimited on users; 

-- revoke dba from privtest; --dba

drop table scott.hanglelengthtest;

CREATE TABLE scott.hanglelengthtest
(
    EMPNO       NUMBER(38),
    ENAME       VARCHAR2(6),
    HIREDATE    DATE
);

INSERT INTO scott.hanglelengthtest (EMPNO, ENAME, HIREDATE) VALUES(1, '현', NULL);
INSERT INTO scott.hanglelengthtest (EMPNO, ENAME, HIREDATE) VALUES(2, '재현', NULL);
INSERT INTO scott.hanglelengthtest (EMPNO, ENAME, HIREDATE) VALUES(3, '이재현', NULL);
INSERT INTO scott.hanglelengthtest (EMPNO, ENAME, HIREDATE) VALUES(4, '이재현이', NULL);

-- 테스트
-- Select * from scott.hanglelengthtest;
)SQL";

	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse(pszScript, g_nOracle));
	EXPECT_EQ(14, oEngine.GetStatementCount());
	EXPECT_EQ(2, oEngine.GetStatementCountByType(SqlStatementType::ALTER_STATEMENT));
	EXPECT_EQ(2, oEngine.GetStatementCountByType(SqlStatementType::CREATE_STATEMENT));
	EXPECT_EQ(5, oEngine.GetStatementCountByType(SqlStatementType::GRANT_STATEMENT));
	EXPECT_EQ(1, oEngine.GetStatementCountByType(SqlStatementType::DROP_STATEMENT));
	EXPECT_EQ(4, oEngine.GetStatementCountByType(SqlStatementType::INSERT_STATEMENT));
	EXPECT_EQ(0, oEngine.GetStatementCountByType(SqlStatementType::SELECT_STATEMENT)); // 주석 처리된 SELECT 는 제외
}

// ---------------------------------------------------------------
// 절(Clause) 추출
// ---------------------------------------------------------------
TEST(ClauseTest, WhereClauseText)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("UPDATE t1 SET a = 1 WHERE id = 1 AND name = 'hong'", g_nMySQL));
	EXPECT_EQ("WHERE id = 1 AND name = 'hong'", oEngine.GetWhereClauseText(0));
}

TEST(ClauseTest, NoWhereClause)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("SELECT a FROM t1", g_nMySQL));
	EXPECT_TRUE(oEngine.GetWhereClauseText(0).empty());
}

TEST(ClauseTest, SetPairs)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("UPDATE t1 SET name = 'hong', age = 30 WHERE id = 1", g_nMySQL));
	std::vector<std::pair<std::string, std::string>> vecPairs = oEngine.GetSetPairs(0);
	ASSERT_EQ(2u, vecPairs.size());
	EXPECT_EQ("name", vecPairs[0].first);
	EXPECT_EQ("'hong'", vecPairs[0].second);
	EXPECT_EQ("age", vecPairs[1].first);
	EXPECT_EQ("30", vecPairs[1].second);
}

TEST(ClauseTest, InsertInfo)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("INSERT INTO t1 (a, b) VALUES (1, 'x')", g_nMySQL));
	InsertInfo stInfo = oEngine.GetInsertInfo(0);
	ASSERT_EQ(2u, stInfo.vecColumns.size());
	EXPECT_EQ("a", stInfo.vecColumns[0]);
	EXPECT_EQ("b", stInfo.vecColumns[1]);
	ASSERT_EQ(2u, stInfo.vecValues.size());
	EXPECT_EQ("1", stInfo.vecValues[0]);
	EXPECT_EQ("'x'", stInfo.vecValues[1]);
	EXPECT_TRUE(stInfo.szSubQuery.empty());
}

TEST(ClauseTest, SelectColumnAliases)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("SELECT t.a AS x, b, COUNT(*) cnt FROM t1 t", g_nMySQL));
	std::vector<SelectColumnInfo> vecCols = oEngine.GetSelectColumns(0);
	ASSERT_EQ(3u, vecCols.size());
	EXPECT_EQ("t", vecCols[0].szPrefixTable);
	EXPECT_EQ("a", vecCols[0].szColumn);
	EXPECT_EQ("x", vecCols[0].szAlias);
	EXPECT_EQ("b", vecCols[1].szColumn);

	std::vector<SelectColumnInfo> vecAliases = oEngine.GetSelectColumnAliases(0);
	ASSERT_EQ(2u, vecAliases.size());
	EXPECT_EQ("x", vecAliases[0].szAlias);
	EXPECT_EQ("cnt", vecAliases[1].szAlias);
}

TEST(SubQueryTest, DetectsSubQuery)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("SELECT a FROM t1 WHERE b IN (SELECT b FROM t2)", g_nMySQL));
	EXPECT_TRUE(oEngine.HasSubQuery(0));
	ASSERT_EQ(1, oEngine.GetSubQueryCount(0));
	EXPECT_EQ(SqlStatementType::SELECT_STATEMENT, oEngine.GetSubQueryAt(0, 0).type);
}

TEST(TableRefTest, AliasAndLinkedColumns)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("SELECT u.name FROM users u JOIN orders o ON u.id = o.uid", g_nMySQL));
	std::vector<TableRefInfo> vecRefs = oEngine.GetTableRefs();
	ASSERT_EQ(2u, vecRefs.size());
	EXPECT_EQ("users", vecRefs[0].szTable);
	EXPECT_EQ("u", vecRefs[0].szAlias);
	EXPECT_EQ("orders", vecRefs[1].szTable);
	EXPECT_EQ("o", vecRefs[1].szAlias);

	bool bFound = false;
	for (const ColumnRefInfo& stCol : oEngine.GetLinkedColumns())
	{
		if (stCol.szQualifier == "u" && stCol.szColumn == "name")
		{
			bFound = true;
			EXPECT_TRUE(SQLEngine::IsTableDetermined(stCol));
			EXPECT_EQ("users", stCol.szResolvedTable);
		}
	}
	EXPECT_TRUE(bFound);
}

// ---------------------------------------------------------------
// DynamoDB (PartiQL)
// - INSERT 가 "VALUE { ... }" 형식이라 AllDbTest(컬럼 목록 INSERT) 대신 별도 검증
// ---------------------------------------------------------------
TEST(DynamoDBTest, MultipleStatements)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse(
		"SELECT * FROM \"Music\" WHERE Artist = 'Acme';\n"
		"INSERT INTO \"Music\" VALUE {'Artist': 'Acme', 'Year': 2020};\n"
		"UPDATE \"Music\" SET Year = 2021 WHERE Artist = 'Acme';\n"
		"DELETE FROM \"Music\" WHERE Artist = 'Acme';\n", g_nDynamoDB));
	ASSERT_EQ(4, oEngine.GetStatementCount());
	EXPECT_EQ(SqlStatementType::SELECT_STATEMENT, oEngine.GetStatementTypeAt(0));
	EXPECT_EQ(SqlStatementType::INSERT_STATEMENT, oEngine.GetStatementTypeAt(1));
	EXPECT_EQ(SqlStatementType::UPDATE_STATEMENT, oEngine.GetStatementTypeAt(2));
	EXPECT_EQ(SqlStatementType::DELETE_STATEMENT, oEngine.GetStatementTypeAt(3));
	EXPECT_EQ(0, oEngine.GetParseErrorCount()) << oEngine.GetParseErrorMsg(0);
	EXPECT_EQ("SELECT * FROM \"Music\" WHERE Artist = 'Acme'", oEngine.GetStatements()[0].sqlText);
}

TEST(DynamoDBTest, SimpleSelectAndTokens)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("SELECT a, b FROM t1 WHERE a = ?", g_nDynamoDB));
	ASSERT_EQ(1, oEngine.GetStatementCount());
	EXPECT_FALSE(oEngine.HasSyntaxError(0)) << oEngine.GetParseErrorMsg(0);
	EXPECT_GT(oEngine.GetTokenCount(), 0);
}

TEST(DynamoDBTest, SyntaxErrorDetected)
{
	SQLEngine oEngine;
	oEngine.Parse("SELECT FROM WHERE ;", g_nDynamoDB);
	ASSERT_GE(oEngine.GetStatementCount(), 1);
	EXPECT_TRUE(oEngine.HasSyntaxError(0));
	EXPECT_FALSE(oEngine.GetParseErrorMsg(0).empty());
}

TEST(DynamoDBTest, SubQueryDetected)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("SELECT a FROM t1 WHERE a IN (SELECT b FROM t2)", g_nDynamoDB));
	EXPECT_TRUE(oEngine.HasSubQuery(0));
	EXPECT_EQ(1, oEngine.GetSubQueryCount(0));
}
