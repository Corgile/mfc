//
// mfc_demo / LeftNav.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include <afxwin.h>

class CMainFrame;

class CLeftNav : public CWnd
{
public:
  CLeftNav();
  virtual ~CLeftNav();

  BOOL Create(CWnd* parent, CRect const* rect);
  void SetOwnerFrame(CMainFrame* frame);

protected:
  afx_msg void OnButton(UINT nID);
  afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
  afx_msg void OnSize(UINT nType, int cx, int cy);

  DECLARE_MESSAGE_MAP()

private:
  CMainFrame* m_owner = nullptr;
  CButton m_btns[5];
  enum { ID_BTN_DEVICE = 1000, ID_BTN_CONFIG, ID_BTN_STATS, ID_BTN_LOG, ID_BTN_SETTINGS };
  void ApplyButtonStyle(CButton& b);
};
