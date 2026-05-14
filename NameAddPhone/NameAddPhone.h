
// NameAddPhone.h : main header file for the NameAddPhone application
//
#pragma once

#ifndef __AFXWIN_H__
	#error "include 'pch.h' before including this file for PCH"
#endif

#include "resource.h"       // main symbols


// CNameAddPhoneApp:
// See NameAddPhone.cpp for the implementation of this class
//

class CNameAddPhoneApp : public CWinApp
{
public:
	CNameAddPhoneApp() noexcept;


// Overrides
public:
	virtual BOOL InitInstance();
	virtual int ExitInstance();

// Implementation
	afx_msg void OnAppAbout();
	DECLARE_MESSAGE_MAP()
};

extern CNameAddPhoneApp theApp;
