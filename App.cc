//
// mfc_demo / app.cc
// Created by corgi on 2025-11-06.
//

#include "App.hh"
#include "MainFrame.hh"

COnvifApp theApp;

BOOL COnvifApp::InitInstance()
{
  // 初始化 MFC 标准项
  CWinApp::InitInstance();

  // 创建主框架窗口
  CMainFrame* pFrame = new CMainFrame();
  m_pMainWnd = pFrame;

  if (!pFrame->LoadFrame(0))
  {
    delete pFrame;
    return FALSE;
  }

  pFrame->ShowWindow(SW_SHOW);
  pFrame->UpdateWindow();

  return TRUE;
}

int COnvifApp::ExitInstance()
{
  return CWinApp::ExitInstance();
}
