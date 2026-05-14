// CEntryDlg.cpp : implementation file
//

#include "pch.h"
#include "NameAddPhone.h"
#include "CEntryDlg.h"
#include "NameAddPhoneDoc.h"
#include "afxdialogex.h"


// CEntryDlg dialog

IMPLEMENT_DYNAMIC(CEntryDlg, CDialog)

CEntryDlg::CEntryDlg(CWnd* pParent /*=nullptr*/)
	: CDialog(IDD_DIALOG_ENTRY, pParent)
	, m_strName(_T(""))
	, m_strAddress(_T(""))
	, m_strPhone(_T(""))
{

}

CEntryDlg::~CEntryDlg()
{
}

void CEntryDlg::DoDataExchange(CDataExchange* pDX)
{
	CDialog::DoDataExchange(pDX);
	DDX_Text(pDX, IDC_EDIT_NAME, m_strName);
	DDX_Text(pDX, IDC_EDIT_NAME2, m_strAddress);
	DDX_Text(pDX, IDC_EDIT_PHONENO, m_strPhone);
}


BEGIN_MESSAGE_MAP(CEntryDlg, CDialog)
	ON_EN_CHANGE(IDC_EDIT_NAME2, &CEntryDlg::OnEnChangeEditName2)
	ON_BN_CLICKED(IDOK, &CEntryDlg::OnBnClickedOk)
END_MESSAGE_MAP()


// CEntryDlg message handlers


void CEntryDlg::OnEnChangeEditName2()
{
	// TODO:  If this is a RICHEDIT control, the control will not
	// send this notification unless you override the CDialog::OnInitDialog()
	// function and call CRichEditCtrl().SetEventMask()
	// with the ENM_CHANGE flag ORed into the mask.

	// TODO:  Add your control notification handler code here
}


void CEntryDlg::OnBnClickedOk()
{

	UpdateData(TRUE);

	// TODO: Add your control notification handler code here
	CFrameWnd* pFrame = (CFrameWnd*)AfxGetMainWnd();
	if (pFrame)
	{
		CNameAddPhoneDoc* pDoc = (CNameAddPhoneDoc*)pFrame->GetActiveDocument();
		if (pDoc)
		{
			pDoc->m_strName = m_strName;
			pDoc->m_strAddress = m_strAddress;
			pDoc->m_strPhone = m_strPhone;

			pDoc->SetModifiedFlag(TRUE);
			pDoc->UpdateAllViews(NULL);
		}
	}
	CDialog::OnOK();
}
