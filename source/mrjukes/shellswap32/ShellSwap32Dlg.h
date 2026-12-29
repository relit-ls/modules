// ShellSwap32Dlg.h : header file
//

#if !defined(AFX_SHELLSWAP32DLG_H__AA264C05_02AD_11D2_9A42_00207810D8C3__INCLUDED_)
#define AFX_SHELLSWAP32DLG_H__AA264C05_02AD_11D2_9A42_00207810D8C3__INCLUDED_

#if _MSC_VER >= 1000
#pragma once
#endif // _MSC_VER >= 1000

/////////////////////////////////////////////////////////////////////////////
// CShellSwap32Dlg dialog

class CShellSwap32Dlg : public CDialog
{
// Construction
public:
	CShellSwap32Dlg(CWnd* pParent = NULL);	// standard constructor

// Dialog Data
	//{{AFX_DATA(CShellSwap32Dlg)
	enum { IDD = IDD_SHELLSWAP32_DIALOG };
		// NOTE: the ClassWizard will add data members here
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CShellSwap32Dlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CShellSwap32Dlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnSysCommand(UINT nID, LPARAM lParam);
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnYes();
	afx_msg void OnNo();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Developer Studio will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_SHELLSWAP32DLG_H__AA264C05_02AD_11D2_9A42_00207810D8C3__INCLUDED_)
