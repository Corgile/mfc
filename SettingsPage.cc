//
// mfc_demo / SettingPage.cc
// Created by corgi on 2025-11-06.
//
#include "SettingsPage.hh"

SettingsPage::SettingsPage() = default;
SettingsPage::~SettingsPage() = default;

void SettingsPage::OnCreateContents()
{
  CRect rc; GetClientRect(&rc);

  // 基本设置项示例（语言、日志路径、性能限制）
  CStatic* p1 = new CStatic();
  p1->Create(_T("语言："), WS_CHILD | WS_VISIBLE, CRect(rc.left+8, rc.top+10, rc.left+80, rc.top+34), this);
  CComboBox* lang = new CComboBox();
  lang->Create(WS_CHILD | WS_VISIBLE | CBS_DROPDOWNLIST, CRect(rc.left+90, rc.top+8, rc.left+210, rc.top+34), this, 5001);
  lang->AddString(_T("简体中文"));
  lang->AddString(_T("English"));
  lang->SetCurSel(0);

  CStatic* p2 = new CStatic();
  p2->Create(_T("最大设备线程数："), WS_CHILD | WS_VISIBLE, CRect(rc.left+8, rc.top+48, rc.left+160, rc.top+72), this);
  CEdit* thr = new CEdit();
  thr->Create(WS_CHILD | WS_VISIBLE | ES_NUMBER | WS_BORDER, CRect(rc.left+170, rc.top+48, rc.left+240, rc.top+72), this, 5002);
  thr->SetWindowText(_T("200"));
}
