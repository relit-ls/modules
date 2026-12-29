#include <windows.h>
#include <stdio.h>
#include "resource.h"

__declspec( dllexport ) int InitModule(HINSTANCE hInstance, HWND parent, char* config);
__declspec( dllexport ) void QuitModule();
__declspec( dllexport ) DLGPROC DialogConfigProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
__declspec( dllexport ) char* QueryConfigId();
__declspec( dllexport ) char* QueryName();
__declspec( dllexport ) void ShowModuleWindow(DWORD show);

HINSTANCE hinst=NULL;
HWND parent=NULL;
char cfgfile[MAX_PATH] = "";
char* szAppName = "WPTasks";

int InitModule(HINSTANCE hInstance, HWND Parent, char* config)
{
	// Save all incoming settings
	hinst = hInstance;
	parent = Parent;
	strcpy(cfgfile, config);

	return 1;
}

void QuitModule()
{
	// Unregister windows classes etc...
}

char* QueryConfigId() { return; } // MAKEINTRESOURCE(IDD_CONFIG); }
char* QueryName() { return szAppName; }
void ShowModuleWindow(DWORD show) 
{ 
}
