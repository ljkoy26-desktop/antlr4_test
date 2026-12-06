// GetSelectColumnAliases (GSP: GetOriginColumnsOfAlias) 테스트
// 구 antlr4_TestCase.sql 의 TC-01 ~ TC-15 를 이식
// 반환값은 원본 SQL 의 대소문자/공백을 그대로 유지한다
#include <gtest/gtest.h>
#include "SQLEngine.h"

namespace
{
	struct ExpectedAlias
	{
		const char* szAlias;
		const char* szExpression;
		const char* szPrefixTable;
	};

	void ExpectAliases(DatabaseType eDb, const std::string& szSql, const std::vector<ExpectedAlias>& vecExpected)
	{
		SQLEngine oEngine;
		ASSERT_TRUE(oEngine.Parse(szSql, (int)eDb));
		ASSERT_GE(oEngine.GetStatementCount(), 1);
		EXPECT_FALSE(oEngine.HasSyntaxError(0)) << oEngine.GetParseErrorMsg(0);

		std::vector<SelectColumnInfo> vecActual = oEngine.GetSelectColumnAliases(0);
		ASSERT_EQ(vecExpected.size(), vecActual.size());
		for (size_t i = 0; i < vecExpected.size(); i++)
		{
			SCOPED_TRACE("index " + std::to_string(i));
			EXPECT_EQ(vecExpected[i].szAlias,       vecActual[i].szAlias);
			EXPECT_EQ(vecExpected[i].szExpression,  vecActual[i].szExpression);
			EXPECT_EQ(vecExpected[i].szPrefixTable, vecActual[i].szPrefixTable);
		}
	}
}

// TC-01 : 단순 컬럼 별칭 (테이블 접두사 포함)
TEST(SelectAliasTest, Oracle_QualifiedColumns)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT e.empno AS eno, e.ename AS nm, e.sal AS salary FROM scott.emp e",
		{
			{ "eno",    "e.empno", "e" },
			{ "nm",     "e.ename", "e" },
			{ "salary", "e.sal",   "e" },
		});
}

// TC-02 : 함수 표현식 별칭
TEST(SelectAliasTest, Oracle_FunctionExpressions)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT SUBSTR(ename, 1, 3) AS short_name, UPPER(job) AS job_upper, NVL(comm, 0) AS comm_val FROM scott.emp",
		{
			{ "short_name", "SUBSTR(ename, 1, 3)", "" },
			{ "job_upper",  "UPPER(job)",          "" },
			{ "comm_val",   "NVL(comm, 0)",        "" },
		});
}

// TC-03 : 별칭 없는 컬럼만 → 0개
TEST(SelectAliasTest, Oracle_NoAlias)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT empno, ename, sal FROM scott.emp WHERE deptno = 10", {});
}

// TC-04 : 별칭 혼합 (일부 컬럼만 별칭)
TEST(SelectAliasTest, Oracle_MixedAlias)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT e.empno, e.ename AS nm, e.sal AS salary, e.deptno FROM scott.emp e",
		{
			{ "nm",     "e.ename", "e" },
			{ "salary", "e.sal",   "e" },
		});
}

// TC-05 : INNER JOIN - 두 테이블 컬럼 별칭
TEST(SelectAliasTest, Oracle_InnerJoin)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT e.empno AS emp_id, e.ename AS emp_name, d.dname AS dept_name "
		"FROM scott.emp e INNER JOIN scott.dept d ON e.deptno = d.deptno",
		{
			{ "emp_id",    "e.empno", "e" },
			{ "emp_name",  "e.ename", "e" },
			{ "dept_name", "d.dname", "d" },
		});
}

// TC-06 : 산술 표현식 별칭
TEST(SelectAliasTest, Oracle_ArithmeticExpressions)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT sal * 12 AS annual_sal, sal + NVL(comm, 0) AS total_income FROM scott.emp",
		{
			{ "annual_sal",   "sal * 12",           "" },
			{ "total_income", "sal + NVL(comm, 0)", "" },
		});
}

// TC-07 : CASE 표현식 별칭
TEST(SelectAliasTest, Oracle_CaseExpression)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT empno, CASE WHEN sal >= 3000 THEN 'HIGH' WHEN sal >= 1500 THEN 'MID' ELSE 'LOW' END AS grade FROM scott.emp",
		{
			{ "grade", "CASE WHEN sal >= 3000 THEN 'HIGH' WHEN sal >= 1500 THEN 'MID' ELSE 'LOW' END", "" },
		});
}

// TC-08 : 스칼라 서브쿼리 별칭
TEST(SelectAliasTest, Oracle_ScalarSubQuery)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT e.empno AS eid, e.ename AS ename, "
		"(SELECT d.dname FROM scott.dept d WHERE d.deptno = e.deptno) AS dept_nm FROM scott.emp e",
		{
			{ "eid",     "e.empno", "e" },
			{ "ename",   "e.ename", "e" },
			{ "dept_nm", "(SELECT d.dname FROM scott.dept d WHERE d.deptno = e.deptno)", "" },
		});
}

// TC-09 : AS 없는 묵시적 별칭
TEST(SelectAliasTest, Oracle_ImplicitAlias)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT e.empno eid, e.ename nm, e.sal salary FROM scott.emp e",
		{
			{ "eid",    "e.empno", "e" },
			{ "nm",     "e.ename", "e" },
			{ "salary", "e.sal",   "e" },
		});
}

// TC-10 : MySQL - 집계함수 별칭
TEST(SelectAliasTest, MySQL_AggregateFunctions)
{
	ExpectAliases(DatabaseType::DB_MYSQL,
		"SELECT deptno, COUNT(*) AS cnt, SUM(sal) AS total_sal, AVG(sal) AS avg_sal FROM emp GROUP BY deptno",
		{
			{ "cnt",       "COUNT(*)", "" },
			{ "total_sal", "SUM(sal)", "" },
			{ "avg_sal",   "AVG(sal)", "" },
		});
}

// TC-11 : SQL Server - TOP / ISNULL 별칭
TEST(SelectAliasTest, SQLServer_TopAndIsNull)
{
	ExpectAliases(DatabaseType::DB_SQLSERVER,
		"SELECT TOP 10 e.EmployeeID AS emp_id, e.LastName AS last_nm, ISNULL(e.MiddleName, '') AS mid_nm "
		"FROM HumanResources.Employee e ORDER BY e.EmployeeID",
		{
			{ "emp_id",  "e.EmployeeID",              "e" },
			{ "last_nm", "e.LastName",                "e" },
			{ "mid_nm",  "ISNULL(e.MiddleName, '')",  "" },
		});
}

// TC-12 : PostgreSQL - COALESCE 별칭
TEST(SelectAliasTest, PostgreSQL_Coalesce)
{
	ExpectAliases(DatabaseType::DB_POSTGRESQL,
		"SELECT u.user_id AS uid, u.username AS uname, COALESCE(u.email, 'N/A') AS email_addr "
		"FROM public.users u WHERE u.is_active = true",
		{
			{ "uid",        "u.user_id",               "u" },
			{ "uname",      "u.username",              "u" },
			{ "email_addr", "COALESCE(u.email, 'N/A')", "" },
		});
}

// TC-12b : DynamoDB (PartiQL) - 큰따옴표 테이블명 + 별칭
TEST(SelectAliasTest, DynamoDB_QuotedTable)
{
	ExpectAliases(DatabaseType::DB_DYNAMODB,
		"SELECT m.Artist AS artist_nm, m.SongTitle AS song FROM \"Music\" m WHERE m.Artist = 'Acme'",
		{
			{ "artist_nm", "m.Artist",    "m" },
			{ "song",      "m.SongTitle", "m" },
		});
}

// TC-13 : 인라인 뷰 - 외부 쿼리 별칭만 추출
TEST(SelectAliasTest, Oracle_InlineView)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT v.eid AS emp_id, v.total AS total_sal "
		"FROM (SELECT empno AS eid, sal + NVL(comm, 0) AS total FROM scott.emp) v WHERE v.total > 2000",
		{
			{ "emp_id",    "v.eid",   "v" },
			{ "total_sal", "v.total", "v" },
		});
}

// TC-14 : SELECT * → 0개
TEST(SelectAliasTest, Oracle_SelectStar)
{
	ExpectAliases(DatabaseType::DB_ORACLE,
		"SELECT * FROM scott.emp WHERE sal > 1000", {});
}

// TC-15 : UPDATE 문 (SELECT 아님) → 0개
TEST(SelectAliasTest, Oracle_UpdateStatement)
{
	SQLEngine oEngine;
	ASSERT_TRUE(oEngine.Parse("UPDATE scott.emp SET sal = sal * 1.1 WHERE deptno = 10", (int)DatabaseType::DB_ORACLE));
	EXPECT_EQ(SqlStatementType::UPDATE_STATEMENT, oEngine.GetStatementTypeAt(0));
	EXPECT_TRUE(oEngine.GetSelectColumnAliases(0).empty());
}
