//
// mfc_demo / Config.cc
// Created by corgi on 2025-11-06.
//
#include "ConfigPage.hh"

ConfigPage::ConfigPage() = default;
ConfigPage::~ConfigPage() = default;

void ConfigPage::OnCreateContents()
{
  CRect rc; GetClientRect(&rc);
  CRect top(rc.left+8, rc.top+8, rc.right-8, rc.top+40);
  m_cfgPath.Create(WS_CHILD | WS_VISIBLE | WS_BORDER | ES_LEFT, CRect(top.left, top.top, top.right-120, top.bottom), this, 3001);
  m_browseBtn.Create(_T("浏览"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(top.right-110, top.top, top.right-60, top.bottom), this, 3002);
  m_saveBtn.Create(_T("保存"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(top.right-50, top.top, top.right, top.bottom), this, 3003);

  // 概览说明
  CStatic* p = new CStatic();
  p->Create(_T("配置项: 设备数量、事件频率、RTSP 模板等（示例）"), WS_CHILD | WS_VISIBLE, CRect(rc.left+8, rc.top+48, rc.right-8, rc.top+120), this);
}
