#ifndef SAMPLE_H
#define SAMPLE_H

#include "resource.h"

/* Data Structures */
struct Settings {
	char TextFontFace[256];
	int TextSize;
	int x;
	int y;
	int width;
	int height;
	BOOL AlwaysOnTop;
	BOOL HiddenOnStart;
	BOOL SelectAllOnMouseFocus;
	COLORREF BGColor;
	COLORREF TextColor;
};

#endif //SAMPLE_H