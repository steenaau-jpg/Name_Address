
// NameAddPhoneView.cpp : implementation of the CNameAddPhoneView class
//

#include "pch.h"
#include "framework.h"
// SHARED_HANDLERS can be defined in an ATL project implementing preview, thumbnail
// and search filter handlers and allows sharing of document code with that project.
#ifndef SHARED_HANDLERS
#include "NameAddPhone.h"
#endif

#include "NameAddPhoneDoc.h"
#include "NameAddPhoneView.h"
#include "CEntryDlg.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif


// CNameAddPhoneView

IMPLEMENT_DYNCREATE(CNameAddPhoneView, CView)

BEGIN_MESSAGE_MAP(CNameAddPhoneView, CView)
	// Standard printing commands
	ON_COMMAND(ID_FILE_PRINT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_DIRECT, &CView::OnFilePrint)
	ON_COMMAND(ID_FILE_PRINT_PREVIEW, &CView::OnFilePrintPreview)
	ON_COMMAND(ID_SETUP_NAME, &CNameAddPhoneView::OnSetupName)
END_MESSAGE_MAP()

// CNameAddPhoneView construction/destruction

CNameAddPhoneView::CNameAddPhoneView() noexcept
{
	// TODO: add construction code here

}

CNameAddPhoneView::~CNameAddPhoneView()
{
}

BOOL CNameAddPhoneView::PreCreateWindow(CREATESTRUCT& cs)
{
	// TODO: Modify the Window class or styles here by modifying
	//  the CREATESTRUCT cs

	return CView::PreCreateWindow(cs);
}

// CNameAddPhoneView drawing

void CNameAddPhoneView::OnDraw(CDC* pDC)
{
	CNameAddPhoneDoc* pDoc = GetDocument();
	ASSERT_VALID(pDoc);
	if (!pDoc)
		return;

	pDC->TextOut(100, 100, _T("Name: ") + pDoc->m_strName);
	pDC->TextOut(100, 140, _T("Address: ")+ pDoc->m_strAddress);
	pDC->TextOut(100, 180, _T("Phone no: ") + pDoc->m_strPhone);
	

	// TODO: add draw code for native data here
}


// CNameAddPhoneView printing

BOOL CNameAddPhoneView::OnPreparePrinting(CPrintInfo* pInfo)
{
	// default preparation
	return DoPreparePrinting(pInfo);
}

void CNameAddPhoneView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add extra initialization before printing
}

void CNameAddPhoneView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
	// TODO: add cleanup after printing
}


// CNameAddPhoneView diagnostics

#ifdef _DEBUG
void CNameAddPhoneView::AssertValid() const
{
	CView::AssertValid();
}

void CNameAddPhoneView::Dump(CDumpContext& dc) const
{
	CView::Dump(dc);
}

CNameAddPhoneDoc* CNameAddPhoneView::GetDocument() const // non-debug version is inline
{
	ASSERT(m_pDocument->IsKindOf(RUNTIME_CLASS(CNameAddPhoneDoc)));
	return (CNameAddPhoneDoc*)m_pDocument;
}
#endif //_DEBUG


// CNameAddPhoneView message handlers


void CNameAddPhoneView::OnSetupName()
{
	// TODO: Add your command handler code here
	//AfxMessageBox(_T("NameAddress and Phoneno"));
	CEntryDlg Dlg;
	if(Dlg.DoModal() == IDOK)
	{
		CNameAddPhoneDoc* pDoc = GetDocument();
		pDoc->m_strName = Dlg.m_strName;
		pDoc->m_strAddress = Dlg.m_strAddress;
		pDoc->m_strPhone = Dlg.m_strPhone;
		Invalidate();
	}

}
