#ifndef EXPORTS_H
#define EXPORTS_H

#include "wharfdata.h"

/* WHARF Functions */
/*
__declspec( dllexport ) int initWharfModule(HWND parent, HINSTANCE dll, wharfDataType *wd);
__declspec( dllexport ) int quitWharfModule(HINSTANCE dll);
__declspec( dllexport ) HRGN GetLSRegion(int offsetx, offsety);
*/

/* LOAD MODULE Functions */
__declspec( dllexport ) int initModule(HWND parent, HINSTANCE dll, wharfDataType* wd);
__declspec( dllexport ) int initModuleEx(HWND parent, HINSTANCE dll, LPCSTR szPath);
__declspec( dllexport ) int quitModule(HINSTANCE dll);

#endif