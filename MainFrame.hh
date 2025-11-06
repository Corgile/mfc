//
// mfc_demo / MainFrame.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include <afxwin.h>
#include "LeftNav.hh"
#include "DevicePage.hh"
#include "ConfigPage.hh"
#include "StatsPage.hh"
#include "LogPage.hh"
#include "SettingsPage.hh"

class CMainFrame : public CFrameWnd
{
public:
  CMainFrame();
  virtual ~CMainFrame();

  BOOL LoadFrame(UINT nIDResource);

protected:
  afx_msg int OnCreate(LPCREATESTRUCT lpCreateStruct);
  afx_msg void OnSize(UINT nType, int cx, int cy);

  DECLARE_MESSAGE_MAP()

private:
  CRect m_leftRect;
  CRect m_rightRect;
  CLeftNav m_leftNav;

  // 五个页面
  DevicePage m_devicePage;
  ConfigPage m_configPage;
  StatsPage m_statsPage;
  LogPage m_logPage;
  SettingsPage m_settingsPage;

  // helper
  void LayoutChildren();
  void ShowPage(int index); // 0..4
};

