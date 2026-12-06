#pragma once

#include <string>
#include <vector>
#include "SQLEngine.h"

class CTestMFCDlg : public CDialogEx
{
public:
	CTestMFCDlg(CWnd* pParent = nullptr);

#ifdef AFX_DESIGN_TIME
	enum { IDD = IDD_TestMFC_DIALOG };
#endif
	void AddTraceLog(LPCTSTR lpszFormat, ...);

protected:
	virtual void DoDataExchange(CDataExchange* pDX);

protected:
	HICON m_hIcon;

	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	DECLARE_MESSAGE_MAP()

public:
	// SQLEngine 인스턴스 멤버변수 - Parse() 후 메타정보 조회에 사용
	SQLEngine m_oSQLEngine;

	afx_msg void OnCbnSelchangeComboApi();     // API 선택 변경 → 설명 표시
	afx_msg void OnBnClickedButtonExecute();    // 선택한 DB 로 선택한 API 실행

	// IDC_EDIT_SQL 내용을 m_oSQLEngine 으로 파싱 (false: 입력 없음)
	bool ParseInput(int nDatabaseType);

	void MultiParse(int nDatabaseType);
	void Tokenize(int nDatabaseType);

	// 토큰이 해시 제외 대상 타입인지 확인
	// 대상: RETURN 키워드 / 단일 주석(--)  / 다중행 주석(/**/) / 세미콜론(;) / 공백
	bool TokenEquals(const TokenInfo& stToken) const;

	afx_msg void OnBnClickedButtonOutputClear();
};
