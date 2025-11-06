//
// mfc_demo / LogPage.cc
// Created by corgi on 2025-11-06.
//
#include "LogPage.hh"
#include <afxcmn.h>

LogPage::LogPage() = default;
LogPage::~LogPage() = default;

void LogPage::OnCreateContents()
{
  CRect rc; GetClientRect(&rc);

  CRect filter(rc.left+8, rc.top+8, rc.right-8, rc.top+38);
  // 日志区域
  m_logView.Create(WS_CHILD | WS_VISIBLE | WS_VSCROLL | ES_MULTILINE | ES_AUTOVSCROLL, CRect(rc.left+8, rc.top+48, rc.right-8, rc.bottom-48), this, 4001);
  m_logView.SetWindowText(_T("INFO: Log initialized...\nWARN: example warn\n"));

  m_clearBtn.Create(_T("清空"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(rc.left+8, rc.bottom-36, rc.left+88, rc.bottom-8), this, 4101);
  m_exportBtn.Create(_T("导出"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(rc.left+100, rc.bottom-36, rc.left+188, rc.bottom-8), this, 4102);
}
