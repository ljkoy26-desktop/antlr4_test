#include "pch.h"
#include "framework.h"
#include "TestMFC.h"
#include "TestMFCDlg.h"
#include "afxdialogex.h"
#include "SQLEngine.h" // 엔진 인터페이스만 포함

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// UTF-8 std::string → CString(UTF-16) 변환 헬퍼
// MFC 유니코드 빌드에서 CString(char*) 생성자는 CP_ACP를 사용하므로
// UTF-8 문자열은 반드시 이 함수를 통해 변환해야 한글이 올바르게 표시됩니다.
static CString Utf8ToCStr(const std::string& szUtf8)
{
	return CString(CA2W(szUtf8.c_str(), CP_UTF8));
}

// -------------------------------------------------------
// DB 콤보박스 항목 (ItemData = DatabaseType)
// -------------------------------------------------------
struct DbEntry
{
	LPCTSTR      pszName;
	DatabaseType eType;
};

static const DbEntry g_arrDb[] =
{
	{ _T("Oracle"),     DatabaseType::DB_ORACLE     },
	{ _T("MySQL"),      DatabaseType::DB_MYSQL      },
	{ _T("SQL Server"), DatabaseType::DB_SQLSERVER  },
	{ _T("PostgreSQL"), DatabaseType::DB_POSTGRESQL },
	{ _T("DB2"),        DatabaseType::DB_DB2        },
	{ _T("DynamoDB"),   DatabaseType::DB_DYNAMODB   },
};

// -------------------------------------------------------
// API 콤보박스 항목 (ItemData = g_arrApi 인덱스)
// pfnRun: 실행 시 호출 (nDatabaseType = DB 콤보 선택값)
// -------------------------------------------------------
struct ApiEntry
{
	LPCTSTR pszName;
	LPCTSTR pszDesc;
	void (*pfnRun)(CTestMFCDlg& dlg, int nDatabaseType);
};

// 파싱된 모든 문장에 대해 fnEach(문장정보) 실행
template <typename Fn>
static void ForEachStatement(CTestMFCDlg& dlg, Fn fnEach)
{
	for (const SqlStatementInfo& stInfo : dlg.m_oSQLEngine.GetStatements())
	{
		dlg.AddTraceLog(_T("[%d] %s"), stInfo.index, Utf8ToCStr(dlg.m_oSQLEngine.SqlTypeToString(stInfo.type)));
		fnEach(stInfo);
	}
}

static const ApiEntry g_arrApi[] =
{
	{
		_T("Parse (전체 분석 결과)"),
		_T("bool Parse(const std::string& szSqlQueries, int nDatabaseType)\r\n\r\n")
		_T("여러 SQL 문장을 한꺼번에 파싱해 문장 목록과 토큰 목록을 엔진 내부에 저장합니다.\r\n")
		_T("아래의 조회 API 들은 모두 Parse() 이후에 사용합니다. 여기서는 문장별 유형/오류/테이블/컬럼/서브쿼리 정보를 모두 출력합니다."),
		[](CTestMFCDlg& dlg, int nDb) { dlg.MultiParse(nDb); }
	},
	{
		_T("TokenizeQuery"),
		_T("std::vector<TokenInfo> TokenizeQuery(const std::string& sqlQuery, int nDatabaseType)\r\n\r\n")
		_T("SQL 을 렉서 토큰 단위로 분해해 토큰 텍스트/ANTLR 토큰타입/역할(TokenRole)을 반환합니다. Parse() 없이 단독으로 사용할 수 있습니다."),
		[](CTestMFCDlg& dlg, int nDb) { dlg.Tokenize(nDb); }
	},
	{
		_T("GetStatementCount"),
		_T("int GetStatementCount() const\r\n\r\n")
		_T("Parse() 된 SQL 문장 수를 반환합니다. 주석 처리된 문장은 포함되지 않습니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			dlg.AddTraceLog(_T("SQL 문장 수: %d"), dlg.m_oSQLEngine.GetStatementCount());
		}
	},
	{
		_T("GetStatementCountByType"),
		_T("int GetStatementCountByType(SqlStatementType eType) const\r\n\r\n")
		_T("Parse() 된 문장 중 지정한 타입(SELECT_STATEMENT, INSERT_STATEMENT 등)의 문장 수를 반환합니다.\r\n")
		_T("여기서는 1개 이상 존재하는 모든 타입의 개수를 출력합니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			dlg.AddTraceLog(_T("전체 문장 수: %d"), dlg.m_oSQLEngine.GetStatementCount());
			for (int n = (int)SqlStatementType::UNKNOWN; n <= (int)SqlStatementType::USE_STATEMENT; ++n)
			{
				SqlStatementType eType = (SqlStatementType)n;
				int nCount = dlg.m_oSQLEngine.GetStatementCountByType(eType);
				if (nCount > 0)
					dlg.AddTraceLog(_T("  %-25s : %d"), Utf8ToCStr(dlg.m_oSQLEngine.SqlTypeToString(eType)), nCount);
			}
		}
	},
	{
		_T("GetStatementTypeAt"),
		_T("SqlStatementType GetStatementTypeAt(int nIndex) const\r\n\r\n")
		_T("n번째(0-based) 문장의 유형을 반환합니다. 범위를 벗어나면 UNKNOWN 을 반환합니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			for (int i = 0; i < dlg.m_oSQLEngine.GetStatementCount(); ++i)
				dlg.AddTraceLog(_T("[%d] %s"), i, Utf8ToCStr(dlg.m_oSQLEngine.SqlTypeToString(dlg.m_oSQLEngine.GetStatementTypeAt(i))));
		}
	},
	{
		_T("HasSyntaxError / GetParseErrorMsg"),
		_T("bool HasSyntaxError(int nIndex) const / std::string GetParseErrorMsg(int nIndex) const\r\n")
		_T("int GetParseErrorCount() const / int GetParseSuccessCount() const\r\n\r\n")
		_T("문장별 문법 오류 여부와 오류 메시지, 전체 성공/실패 문장 수를 반환합니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			dlg.AddTraceLog(_T("성공 %d개 / 실패 %d개"), dlg.m_oSQLEngine.GetParseSuccessCount(), dlg.m_oSQLEngine.GetParseErrorCount());
			for (int i = 0; i < dlg.m_oSQLEngine.GetStatementCount(); ++i)
			{
				if (dlg.m_oSQLEngine.HasSyntaxError(i))
					dlg.AddTraceLog(_T("[%d] 오류: %s"), i, Utf8ToCStr(dlg.m_oSQLEngine.GetParseErrorMsg(i)));
				else
					dlg.AddTraceLog(_T("[%d] 오류 없음"), i);
			}
		}
	},
	{
		_T("GetTableRefs"),
		_T("std::vector<TableRefInfo> GetTableRefs() const\r\n\r\n")
		_T("FROM / JOIN / INTO / UPDATE 뒤의 테이블 참조를 DB명/스키마명/테이블명/별칭 형태로 반환합니다. (GetTableNames / GetSchemaNames / GetDatabaseNames 의 원본)"),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			for (const TableRefInfo& stRef : dlg.m_oSQLEngine.GetTableRefs())
				dlg.AddTraceLog(_T("DB=%-10s Schema=%-10s Table=%-15s Alias=%s"),
					Utf8ToCStr(stRef.szDatabase), Utf8ToCStr(stRef.szSchema),
					Utf8ToCStr(stRef.szTable), Utf8ToCStr(stRef.szAlias));
		}
	},
	{
		_T("GetLinkedColumns"),
		_T("std::vector<ColumnRefInfo> GetLinkedColumns() const\r\n\r\n")
		_T("컬럼 참조 목록을 반환합니다. 한정자(별칭/테이블명)를 테이블에 연결할 수 있으면 bTableDetermined=true 와 결정된 테이블명을 채웁니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			for (const ColumnRefInfo& stCol : dlg.m_oSQLEngine.GetLinkedColumns())
				dlg.AddTraceLog(_T("한정자=%-10s 컬럼=%-15s 테이블결정=%s (->%s)"),
					Utf8ToCStr(stCol.szQualifier), Utf8ToCStr(stCol.szColumn),
					SQLEngine::IsTableDetermined(stCol) ? _T("Y") : _T("N"),
					Utf8ToCStr(stCol.szResolvedTable));
		}
	},
	{
		_T("GetWhereClauseText"),
		_T("std::string GetWhereClauseText(int nIndex)\r\n\r\n")
		_T("n번째 문장의 WHERE 절 텍스트를 반환합니다. (SELECT / UPDATE / DELETE 공통, 없으면 빈 문자열)"),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			ForEachStatement(dlg, [&](const SqlStatementInfo& stInfo)
			{
				dlg.AddTraceLog(_T("  %s"), Utf8ToCStr(dlg.m_oSQLEngine.GetWhereClauseText(stInfo.index)));
			});
		}
	},
	{
		_T("GetSetPairs"),
		_T("std::vector<std::pair<std::string, std::string>> GetSetPairs(int nIndex)\r\n\r\n")
		_T("n번째 UPDATE 문장의 SET 절을 (컬럼, 값) 쌍 목록으로 반환합니다. UPDATE 가 아니면 빈 목록입니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			ForEachStatement(dlg, [&](const SqlStatementInfo& stInfo)
			{
				for (const auto& stPair : dlg.m_oSQLEngine.GetSetPairs(stInfo.index))
					dlg.AddTraceLog(_T("  %s = %s"), Utf8ToCStr(stPair.first), Utf8ToCStr(stPair.second));
			});
		}
	},
	{
		_T("GetInsertInfo"),
		_T("InsertInfo GetInsertInfo(int nIndex)\r\n\r\n")
		_T("n번째 INSERT 문장의 컬럼 목록 / VALUES 값 목록 / INSERT ... SELECT 의 서브쿼리 텍스트를 반환합니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			ForEachStatement(dlg, [&](const SqlStatementInfo& stInfo)
			{
				InsertInfo stInsert = dlg.m_oSQLEngine.GetInsertInfo(stInfo.index);
				for (size_t i = 0; i < stInsert.vecColumns.size(); ++i)
					dlg.AddTraceLog(_T("  컬럼: %s"), Utf8ToCStr(stInsert.vecColumns[i]));
				for (size_t i = 0; i < stInsert.vecValues.size(); ++i)
					dlg.AddTraceLog(_T("  값: %s"), Utf8ToCStr(stInsert.vecValues[i]));
				if (!stInsert.szSubQuery.empty())
					dlg.AddTraceLog(_T("  서브쿼리: %s"), Utf8ToCStr(stInsert.szSubQuery));
			});
		}
	},
	{
		_T("GetSelectColumns"),
		_T("std::vector<SelectColumnInfo> GetSelectColumns(int nIndex)\r\n\r\n")
		_T("n번째 SELECT 문장의 결과 컬럼 목록(별칭/표현식/한정자/컬럼명)을 반환합니다. 별칭이 없는 컬럼도 포함됩니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			ForEachStatement(dlg, [&](const SqlStatementInfo& stInfo)
			{
				for (const SelectColumnInfo& stSel : dlg.m_oSQLEngine.GetSelectColumns(stInfo.index))
					dlg.AddTraceLog(_T("  Expr=%-20s Alias=%-15s Prefix=%-10s Column=%s"),
						Utf8ToCStr(stSel.szExpression), Utf8ToCStr(stSel.szAlias),
						Utf8ToCStr(stSel.szPrefixTable), Utf8ToCStr(stSel.szColumn));
			});
		}
	},
	{
		_T("GetSelectColumnAliases"),
		_T("std::vector<SelectColumnInfo> GetSelectColumnAliases(int nIndex)\r\n\r\n")
		_T("n번째 SELECT 문장에서 별칭(AS 명시 또는 묵시적)이 있는 컬럼만 반환합니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			ForEachStatement(dlg, [&](const SqlStatementInfo& stInfo)
			{
				for (const SelectColumnInfo& stSel : dlg.m_oSQLEngine.GetSelectColumnAliases(stInfo.index))
					dlg.AddTraceLog(_T("  Alias=%-15s Expr=%s"), Utf8ToCStr(stSel.szAlias), Utf8ToCStr(stSel.szExpression));
			});
		}
	},
	{
		_T("HasSubQuery / GetSubQueryAt"),
		_T("bool HasSubQuery(int nIndex) const / int GetSubQueryCount(int nIndex) const\r\n")
		_T("SqlStatementInfo GetSubQueryAt(int nIndex, int nSubIndex) const\r\n\r\n")
		_T("n번째 문장의 서브쿼리 존재 여부, 개수, m번째 서브쿼리 정보를 반환합니다."),
		[](CTestMFCDlg& dlg, int nDb)
		{
			if (!dlg.ParseInput(nDb)) return;
			ForEachStatement(dlg, [&](const SqlStatementInfo& stInfo)
			{
				int nSubCount = dlg.m_oSQLEngine.GetSubQueryCount(stInfo.index);
				dlg.AddTraceLog(_T("  서브쿼리 %d개"), nSubCount);
				for (int j = 0; j < nSubCount; ++j)
					dlg.AddTraceLog(_T("    %s"), Utf8ToCStr(dlg.m_oSQLEngine.GetSubQueryAt(stInfo.index, j).sqlText));
			});
		}
	},
};

CTestMFCDlg::CTestMFCDlg(CWnd* pParent /*=nullptr*/)
	: CDialogEx(IDD_TestMFC_DIALOG, pParent)
{
	m_hIcon = AfxGetApp()->LoadIcon(IDR_MAINFRAME);
}

void CTestMFCDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialogEx::DoDataExchange(pDX);
}

BEGIN_MESSAGE_MAP(CTestMFCDlg, CDialogEx)
	ON_WM_SYSCOMMAND()
	ON_WM_PAINT()
	ON_WM_QUERYDRAGICON()

	ON_CBN_SELCHANGE(IDC_COMBO_API, &CTestMFCDlg::OnCbnSelchangeComboApi)
	ON_BN_CLICKED(IDC_BUTTON_EXECUTE, &CTestMFCDlg::OnBnClickedButtonExecute)
	ON_BN_CLICKED(IDC_BUTTON_OUTPUT_CLEAR, &CTestMFCDlg::OnBnClickedButtonOutputClear)
END_MESSAGE_MAP()


BOOL CTestMFCDlg::OnInitDialog()
{
	CDialogEx::OnInitDialog();

	ASSERT((IDM_ABOUTBOX & 0xFFF0) == IDM_ABOUTBOX);
	ASSERT(IDM_ABOUTBOX < 0xF000);

	CMenu* pSysMenu = GetSystemMenu(FALSE);
	if (pSysMenu != nullptr)
	{
		BOOL bNameValid;
		CString strAboutMenu;
		bNameValid = strAboutMenu.LoadString(IDS_ABOUTBOX);
		ASSERT(bNameValid);
		if (!strAboutMenu.IsEmpty())
		{
			pSysMenu->AppendMenu(MF_SEPARATOR);
			pSysMenu->AppendMenu(MF_STRING, IDM_ABOUTBOX, strAboutMenu);
		}
	}
	SetIcon(m_hIcon, TRUE);
	SetIcon(m_hIcon, FALSE);

	CString sSQL;
	// mysql 

	//sSQL = _T("SELECT * FROM emp;\r\nINSERT INTO emp VALUES(1, 'John');\r\nGRANT SELECT ON db.* TO 'user'@'localhost';");
	//SetDlgItemText(IDC_EDIT_SQL, sSQL);

	
	// oracle
	sSQL = _T("SELECT* FROM scott.emp;	\r\nINSERT INTO emp a VALUES(1, 'John');	\r\nSELECT* FROM scott.emp a WHERE a.id IN(SELECT b.id FROM scott.dept b);");
	SetDlgItemText(IDC_EDIT_SQL, sSQL);

	CComboBox* pComboDb = (CComboBox*)GetDlgItem(IDC_COMBO_DB);
	for (const DbEntry& stDb : g_arrDb)
	{
		int nItem = pComboDb->AddString(stDb.pszName);
		pComboDb->SetItemData(nItem, (DWORD_PTR)stDb.eType);
	}
	pComboDb->SetCurSel(0);

	CComboBox* pComboApi = (CComboBox*)GetDlgItem(IDC_COMBO_API);
	for (int i = 0; i < _countof(g_arrApi); ++i)
	{
		int nItem = pComboApi->AddString(g_arrApi[i].pszName);
		pComboApi->SetItemData(nItem, (DWORD_PTR)i);
	}
	pComboApi->SetCurSel(0);
	OnCbnSelchangeComboApi();

	return TRUE;
}

void CTestMFCDlg::OnSysCommand(UINT nID, LPARAM lParam)
{
	CDialogEx::OnSysCommand(nID, lParam);
}
void CTestMFCDlg::OnPaint()
{
	if (IsIconic())
	{
		CPaintDC dc(this);

		SendMessage(WM_ICONERASEBKGND, reinterpret_cast<WPARAM>(dc.GetSafeHdc()), 0);

		// 클라이언트 사각형에서 아이콘을 가운데에 맞춥니다.
		int cxIcon = GetSystemMetrics(SM_CXICON);
		int cyIcon = GetSystemMetrics(SM_CYICON);
		CRect rect;
		GetClientRect(&rect);
		int x = (rect.Width() - cxIcon + 1) / 2;
		int y = (rect.Height() - cyIcon + 1) / 2;

		// 아이콘을 그립니다.
		dc.DrawIcon(x, y, m_hIcon);
	}
	else
	{
		CDialogEx::OnPaint();
	}
}

HCURSOR CTestMFCDlg::OnQueryDragIcon()
{
	return static_cast<HCURSOR>(m_hIcon);
}

void CTestMFCDlg::AddTraceLog(LPCTSTR lpszFormat, ...)
{
	// 1. 가변 인자 문자열 구성
	CString strLog;
	va_list args;
	va_start(args, lpszFormat);
	strLog.FormatV(lpszFormat, args);
	va_end(args);

	strLog += _T("\r\n");

	// 2. 컨트롤 포인터 가져오기 및 안전성 검사
	CEdit* pEditTrace = (CEdit*)GetDlgItem(IDC_EDIT_TRACE);
	if (pEditTrace == nullptr) return; // 컨트롤을 찾을 수 없으면 중단

	// 3. 커서를 마지막 위치로 이동
	int nLength = pEditTrace->GetWindowTextLength();
	pEditTrace->SetSel(nLength, nLength);

	// 4. 선택 영역에 텍스트 삽입
	pEditTrace->ReplaceSel(strLog);

	// 5. 스크롤을 마지막으로 이동 (WM_ 추가)
	pEditTrace->SendMessage(WM_VSCROLL, SB_BOTTOM, NULL);
}

bool CTestMFCDlg::ParseInput(int nDatabaseType)
{
	CString strInput;
	GetDlgItemText(IDC_EDIT_SQL, strInput);

	// CString(유니코드) -> std::string(UTF-8) 변환
	std::string sqlQueries = CT2A(strInput, CP_UTF8);

	if (sqlQueries.empty())
	{
		AfxMessageBox(_T("SQL을 입력해주세요."));
		return false;
	}

	m_oSQLEngine.Clear();
	m_oSQLEngine.Parse(sqlQueries, nDatabaseType);
	return true;
}

void CTestMFCDlg::MultiParse(int nDatabaseType)
{
	if (!ParseInput(nDatabaseType))
		return;

	int nSQLCount     = m_oSQLEngine.GetStatementCount();
	int nTokenCount   = m_oSQLEngine.GetTokenCount();
	int nErrorCount   = m_oSQLEngine.GetParseErrorCount();
	int nSuccessCount = m_oSQLEngine.GetParseSuccessCount();
	AddTraceLog(_T("파싱 완료 - SQL 문장: %d개 / 토큰: %d개"), nSQLCount, nTokenCount);
	AddTraceLog(_T("파싱 결과: 성공 %d개 / 실패 %d개"), nSuccessCount, nErrorCount);
	AddTraceLog(_T(""));

	if (nSQLCount == 0)
	{
		AddTraceLog(_T("파싱된 SQL 문이 없습니다."));
		return;
	}

	AddTraceLog(_T("총 %d개의 SQL문 발견"), nSQLCount);
	AddTraceLog(_T(""));

	const std::vector<SqlStatementInfo>& vecStmts = m_oSQLEngine.GetStatements();

	for (const auto& stInfo : vecStmts)
	{
		std::string stdType = m_oSQLEngine.SqlTypeToString(stInfo.type);
		std::string stdSql  = stInfo.sqlText;
		if (stdSql.length() > 50)
			stdSql = stdSql.substr(0, 50) + "...";

		AddTraceLog(_T("===== [%d번째 문장] 유형: %s / 오류: %s ====="),
			stInfo.index,
			Utf8ToCStr(stdType),
			stInfo.bHasError ? _T("있음") : _T("없음"));
		AddTraceLog(_T("  위치: Line %d, Column %d"), (int)stInfo.startLine, (int)stInfo.startColumn);
		AddTraceLog(_T("  SQL: %s"), Utf8ToCStr(stdSql));
		if (stInfo.bHasError && !stInfo.szParseErrorMsg.empty())
			AddTraceLog(_T("  오류 메시지: %s"), Utf8ToCStr(stInfo.szParseErrorMsg));

		// -------------------------------------------------------
		// 문장별 테이블 참조 (stInfo.vecTableRefs)
		// -------------------------------------------------------
		AddTraceLog(_T("  [테이블 참조 %d개]"), (int)stInfo.vecTableRefs.size());
		for (const TableRefInfo& stRef : stInfo.vecTableRefs)
		{
			CString strDB     = Utf8ToCStr(stRef.szDatabase);
			CString strSchema = Utf8ToCStr(stRef.szSchema);
			CString strTable  = Utf8ToCStr(stRef.szTable);
			CString strAlias  = Utf8ToCStr(stRef.szAlias);
			AddTraceLog(_T("    DB=%-10s Schema=%-10s Table=%-15s Alias=%s"),
				strDB.IsEmpty()     ? _T("-") : strDB,
				strSchema.IsEmpty() ? _T("-") : strSchema,
				strTable.IsEmpty()  ? _T("-") : strTable,
				strAlias.IsEmpty()  ? _T("-") : strAlias);
		}

		// -------------------------------------------------------
		// 문장별 컬럼 참조 (stInfo.vecColumnRefs)
		// -------------------------------------------------------
		AddTraceLog(_T("  [컬럼 참조 %d개]"), (int)stInfo.vecColumnRefs.size());
		for (const ColumnRefInfo& stCol : stInfo.vecColumnRefs)
		{
			CString strQual     = Utf8ToCStr(stCol.szQualifier);
			CString strCol      = Utf8ToCStr(stCol.szColumn);
			CString strResolved = Utf8ToCStr(stCol.szResolvedTable);
			BOOL bDetermined = SQLEngine::IsTableDetermined(stCol) ? TRUE : FALSE;
			AddTraceLog(_T("    한정자=%-10s 컬럼=%-15s 테이블결정=%s (->%s)"),
				strQual.IsEmpty()    ? _T("-") : strQual,
				strCol,
				bDetermined          ? _T("Y") : _T("N"),
				strResolved.IsEmpty() ? _T("-") : strResolved);
		}

		// -------------------------------------------------------
		// SELECT 컬럼 별칭 정보 (SELECT 문장에만 해당)
		// [GSP: GetOriginColumnsOfAlias 대응]
		// -------------------------------------------------------
		if (stInfo.type == SqlStatementType::SELECT_STATEMENT)
		{
			std::vector<SelectColumnInfo> vecSelCols =
				m_oSQLEngine.GetSelectColumnAliases(stInfo.index);
			AddTraceLog(_T("  [SELECT 컬럼(별칭 있는 것) %d개]"), (int)vecSelCols.size());
			for (const SelectColumnInfo& stSel : vecSelCols)
			{
				CString strAlias  = Utf8ToCStr(stSel.szAlias);
				CString strExpr   = Utf8ToCStr(stSel.szExpression);
				CString strPrefix = Utf8ToCStr(stSel.szPrefixTable);
				AddTraceLog(_T("    Alias=%-15s Expr=%-20s PrefixTable=%s"),
					strAlias,
					strExpr,
					strPrefix.IsEmpty() ? _T("-") : strPrefix);
			}
		}

		// -------------------------------------------------------
		// INSERT 분해 정보 (INSERT 문장에만 해당)
		// -------------------------------------------------------
		if (stInfo.type == SqlStatementType::INSERT_STATEMENT)
		{
			InsertInfo stInsert = m_oSQLEngine.GetInsertInfo(stInfo.index);
			AddTraceLog(_T("  [INSERT 정보]"));
			if (!stInsert.vecColumns.empty())
			{
				AddTraceLog(_T("    컬럼 (%d개):"), (int)stInsert.vecColumns.size());
				for (const std::string& szCol : stInsert.vecColumns)
					AddTraceLog(_T("      %s"), Utf8ToCStr(szCol));
			}
			if (!stInsert.vecValues.empty())
			{
				AddTraceLog(_T("    값 (%d개):"), (int)stInsert.vecValues.size());
				for (const std::string& szVal : stInsert.vecValues)
					AddTraceLog(_T("      %s"), Utf8ToCStr(szVal));
			}
			if (!stInsert.szSubQuery.empty())
				AddTraceLog(_T("    서브쿼리: %s"), Utf8ToCStr(stInsert.szSubQuery));
		}

		// -------------------------------------------------------
		// 문장별 서브쿼리 (stInfo.vecSubQueries)
		// -------------------------------------------------------
		AddTraceLog(_T("  [서브쿼리 %d개]"), (int)stInfo.vecSubQueries.size());
		for (const SqlStatementInfo& stSub : stInfo.vecSubQueries)
		{
			std::string subSql = stSub.sqlText;
			if (subSql.length() > 40)
				subSql = subSql.substr(0, 40) + "...";
			AddTraceLog(_T("    Line %d, Col %d: %s"),
				(int)stSub.startLine,
				(int)stSub.startColumn,
				Utf8ToCStr(subSql));
		}

		AddTraceLog(_T(""));
	}

	// m_oSQLEngine.GetSetPairs(0);
	//m_oSQLEngine.GetInsertInfo(0);
}

void CTestMFCDlg::OnCbnSelchangeComboApi()
{
	CComboBox* pComboApi = (CComboBox*)GetDlgItem(IDC_COMBO_API);
	int nSel = pComboApi->GetCurSel();
	if (nSel == CB_ERR)
		return;

	SetDlgItemText(IDC_EDIT_API_DESC, g_arrApi[pComboApi->GetItemData(nSel)].pszDesc);
}

void CTestMFCDlg::OnBnClickedButtonExecute()
{
	CComboBox* pComboDb  = (CComboBox*)GetDlgItem(IDC_COMBO_DB);
	CComboBox* pComboApi = (CComboBox*)GetDlgItem(IDC_COMBO_API);
	int nDbSel  = pComboDb->GetCurSel();
	int nApiSel = pComboApi->GetCurSel();
	if (nDbSel == CB_ERR || nApiSel == CB_ERR)
		return;

	CString strDb;
	pComboDb->GetLBText(nDbSel, strDb);
	const ApiEntry& stApi = g_arrApi[pComboApi->GetItemData(nApiSel)];

	AddTraceLog(_T("===== [%s] %s ====="), strDb, stApi.pszName);
	stApi.pfnRun(*this, (int)pComboDb->GetItemData(nDbSel));
	AddTraceLog(_T(""));
}

void CTestMFCDlg::Tokenize(int nDatabaseType)
{	// 1. UI에서 SQL 가져오기
	CString strInput;
	GetDlgItemText(IDC_EDIT_SQL, strInput);

	// MFC CString -> 표준 std::string 변환
	std::string sqlQuery = CT2A(strInput, CP_UTF8);

	if (sqlQuery.empty()) {
		AfxMessageBox(_T("SQL을 입력해주세요."));
		return;
	}

	// 2. 엔진 호출 (청정 구역에서 토큰화 수행)
	std::vector<TokenInfo> tokens = m_oSQLEngine.TokenizeQuery(sqlQuery, nDatabaseType);

	if (tokens.empty()) {
		AddTraceLog(_T("토큰이 없습니다."));
		return;
	}

	// 3. 결과 출력 시작
	AddTraceLog(_T("입력: %s"), strInput);
	AddTraceLog(_T(""));
	AddTraceLog(_T("총 %d개의 토큰 발견"), (int)tokens.size());
	AddTraceLog(_T(""));

	// 테이블 헤더 출력
	AddTraceLog(_T("%-4s %-20s %-25s %s"), _T("순번"), _T("토큰"), _T("토큰타입"), _T("역할"));
	AddTraceLog(_T("--------------------------------------------------------------"));

	int i(0);
	for (const auto& tok : tokens) {
		// [변경점] 엔진에서 넘어온 std::string 데이터들을 CString으로 변환
		CString strText = Utf8ToCStr(tok.text);
		CString strType(tok.tokenType.c_str());

		// m_oSQLEngine.TokenRoleToString은 이제 std::string을 반환합니다.
		std::string stdRole = m_oSQLEngine.TokenRoleToString(tok.role);
		CString strRole(stdRole.c_str());

		// UI 출력을 위한 길이 제한 처리
		if (strText.GetLength() > 18) {
			strText = strText.Left(15) + _T("...");
		}
		if (strType.GetLength() > 23) {
			strType = strType.Left(20) + _T("...");
		}

		// 포맷에 맞춰 로그 출력
		AddTraceLog(_T("%-4d %-20s %-25s %s"),
			tok.index,
			strText,
			strType,
			strRole);

		if (tok.role == TokenRole::SEPARATOR_SEMICOLON)
		{
			AddTraceLog(_T("문장 마무리 ; ( PL/SQL 블록이 아닌경우 ) "));
			AddTraceLog(_T(""));
		}
	}

	// -------------------------------------------------------
	// [GetRoleFromLexerToken] 통합 함수 사용 예시 (첫 3개 토큰)
	// 위의 함수와 너무 중복됨 ( 아직까지는 뭐에 사용하는지 모름 ) 
	// -------------------------------------------------------

	//AddTraceLog(_T(""));
	//AddTraceLog(_T("===== [GetRoleFromLexerToken] 역할 조회 예시 ====="));

	//for (int i = 0; i < tokens.size(); i++)
	//{
	//	TokenRole eStaticRole = m_oSQLEngine.GetRoleFromLexerToken(tokens[i].tokenTypeId, tokens[i].text, nDatabaseType);

	//	CString strText(tokens[i].text.c_str());
	//	CString strInst(m_oSQLEngine.TokenRoleToString(eStaticRole).c_str());
	//	AddTraceLog(_T("[%3d] %20s -> %25s"), i + 1, strText, strInst);
	//}
}

bool CTestMFCDlg::TokenEquals(const TokenInfo& stToken) const
{
	// 1. RETURN 키워드
	if (stToken.role == TokenRole::KEYWORD_RETURN)
		return true;

	// 2. 단일 행 주석 (--)
	// 3. 다중 행 주석 (/* ... */)
	//    - 두 타입 모두 ANTLR TokenRole::COMMENT 로 매핑됨
	if (stToken.role == TokenRole::COMMENT)
		return true;

	// 4. 세미콜론 (;)
	if (stToken.role == TokenRole::SEPARATOR_SEMICOLON)
		return true;

	// 5. 공백 (스페이스, 탭 \t, 줄바꿈 \n \r)
	if (stToken.role == TokenRole::WHITESPACE)
		return true;

	return false;
}

void CTestMFCDlg::OnBnClickedButtonOutputClear()
{
	CEdit* pEditTrace = (CEdit*)GetDlgItem(IDC_EDIT_TRACE);
	if (pEditTrace == nullptr)
		return; 

	pEditTrace->SetWindowText(_T(""));

	// 컨트롤을 찾을 수 없으면 중단


}
