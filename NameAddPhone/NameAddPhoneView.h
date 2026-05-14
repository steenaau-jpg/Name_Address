
// NameAddPhoneView.h : interface of the CNameAddPhoneView class
//

#pragma once


class CNameAddPhoneView : public CView
{
	

protected: // create from serialization only
	CNameAddPhoneView() noexcept;
	DECLARE_DYNCREATE(CNameAddPhoneView)

// Attributes
public:
	CNameAddPhoneDoc* GetDocument() const;

// Operations
public:

// Overrides
public:
	virtual void OnDraw(CDC* pDC);  // overridden to draw this view
	virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
protected:
	virtual BOOL OnPreparePrinting(CPrintInfo* pInfo);
	virtual void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
	virtual void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);

// Implementation
public:
	virtual ~CNameAddPhoneView();
#ifdef _DEBUG
	virtual void AssertValid() const;
	virtual void Dump(CDumpContext& dc) const;
#endif

protected:

// Generated message map functions
protected:
	DECLARE_MESSAGE_MAP()
public:
	afx_msg void OnSetupName();
};

#ifndef _DEBUG  // debug version in NameAddPhoneView.cpp
inline CNameAddPhoneDoc* CNameAddPhoneView::GetDocument() const
   { return reinterpret_cast<CNameAddPhoneDoc*>(m_pDocument); }
#endif

