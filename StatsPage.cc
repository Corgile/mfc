//
// mfc_demo / StatsPage.cc
// Created by corgi on 2025-11-06.
//
#include "StatsPage.hh"

StatsPage::StatsPage() = default;
StatsPage::~StatsPage() = default;

void StatsPage::OnCreateContents()
{
  CRect rc; GetClientRect(&rc);
  CStatic* st = new CStatic();
  st->Create(_T("统计（示例）：运行时间、活跃设备、事件速率。\n后续会在这里绘制图表（GDI+）或嵌入第三方图形库。"), WS_CHILD | WS_VISIBLE, CRect(rc.left+8, rc.top+8, rc.right-8, rc.bottom-8), this);
}
