#include <windows.h>
#include <stdio.h>
//#include "resource.h"

__declspec( dllexport ) int InitModule(HINSTANCE hInstance, HWND parent, char* config);
__declspec( dllexport ) void QuitModule();
__declspec( dllexport ) DLGPROC DialogConfigProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);
__declspec( dllexport ) char* QueryConfigId();
__declspec( dllexport ) char* QueryName();
__declspec( dllexport ) void ShowModuleWindow(DWORD show);

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam);

HINSTANCE hinst=NULL;
HWND parent=NULL;
char cfgfile[MAX_PATH] = "";
char* szAppName = "WPMenu";

int InitModule(HINSTANCE hInstance, HWND Parent, char* config)
{
	WNDCLASS wc;

	// Save all incoming settings
	hinst = hInstance;
	parent = Parent;
	strcpy(cfgfile, config);
		
	memset(&wc,0,sizeof(wc));
	wc.hInstance = hInstance;
	wc.lpfnWndProc = WndProc;
	wc.lpszClassName = szAppName;
	wc.hCursor = LoadCursor(NULL, IDC_ARROW);
	RegisterClass(&wc);

	return 1;
}

void QuitModule()
{
	// Unregister windows classes etc...
}

char* QueryConfigId() { return NULL; } // MAKEINTRESOURCE(IDD_CONFIG); }
char* QueryName() { return szAppName; }
void ShowModuleWindow(DWORD show) 
{ 
}

LRESULT CALLBACK WndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
	switch (msg)
	{
	}

	return DefWindowProc(hwnd, msg, wParam, lParam);
}