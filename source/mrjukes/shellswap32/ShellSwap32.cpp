// ShellSwap32.cpp : Defines the class behaviors for the application.
//

#include "stdafx.h"
#include "ShellSwap32.h"
#include "ShellSwap32Dlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#undef THIS_FILE
static char THIS_FILE[] = __FILE__;
#endif

/////////////////////////////////////////////////////////////////////////////
// CShellSwap32App

BEGIN_MESSAGE_MAP(CShellSwap32App, CWinApp)
	//{{AFX_MSG_MAP(CShellSwap32App)
	//}}AFX_MSG
	ON_COMMAND(ID_HELP, CWinApp::OnHelp)
END_MESSAGE_MAP()

/////////////////////////////////////////////////////////////////////////////
// CShellSwap32App construction

CShellSwap32App::CShellSwap32App()
{
}

/////////////////////////////////////////////////////////////////////////////
// The one and only CShellSwap32App object

CShellSwap32App theApp;

/////////////////////////////////////////////////////////////////////////////
// CShellSwap32App initialization

BOOL CShellSwap32App::InitInstance()
{
	// Standard initialization

#ifdef _AFXDLL
	Enable3dControls();			// Call this when using MFC in a shared DLL
#else
	Enable3dControlsStatic();	// Call this when linking to MFC statically
#endif

	CShellSwap32Dlg dlg;
	m_pMainWnd = &dlg;
	int nResponse = dlg.DoModal();
	if (nResponse == IDOK)
	{
	}
	else if (nResponse == IDCANCEL)
	{
	}

	// Since the dialog has been closed, return FALSE so that we exit the
	//  application, rather than start the application's message pump.
	return FALSE;
}
