//
// mfc_demo / MainFrame.cc
// Created by corgi on 2025-11-06.
//
#include "MainFrame.hh"

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
    ON_WM_CREATE()
    ON_WM_SIZE()
END_MESSAGE_MAP()

CMainFrame::CMainFrame()
{
    Create(nullptr, _T("ONVIF Simulator - Prototype"), WS_OVERLAPPEDWINDOW, CRect(100,100,1100,700));
}

CMainFrame::~CMainFrame() = default;

BOOL CMainFrame::LoadFrame(UINT)
{
    // no resource-based frame; call default create already in constructor
    return TRUE;
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
    if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
        return -1;

    // 设置初始划分：左侧固定宽度 180
    CRect rcClient;
    GetClientRect(&rcClient);
    m_leftRect = CRect(rcClient.left, rcClient.top, rcClient.left + 180, rcClient.bottom);
    m_rightRect = CRect(rcClient.left + 180, rcClient.top, rcClient.right, rcClient.bottom);

    // 创建左侧导航
    m_leftNav.Create(this, &m_leftRect);
    m_leftNav.SetOwnerFrame(this);

    // 创建页面（全部作为右侧子窗口；使用 CreateEx 创建空窗口）
    m_devicePage.Create(m_rightRect, this);
    m_configPage.Create(m_rightRect, this);
    m_statsPage.Create(m_rightRect, this);
    m_logPage.Create(m_rightRect, this);
    m_settingsPage.Create(m_rightRect, this);

    // 初始显示设备页
    ShowPage(0);

    return 0;
}

void CMainFrame::OnSize(UINT nType, int cx, int cy)
{
    CFrameWnd::OnSize(nType, cx, cy);
    LayoutChildren();
}

void CMainFrame::LayoutChildren()
{
    CRect rcClient;
    GetClientRect(&rcClient);
    m_leftRect = CRect(rcClient.left, rcClient.top, rcClient.left + 180, rcClient.bottom);
    m_rightRect = CRect(rcClient.left + 180, rcClient.top, rcClient.right, rcClient.bottom);

    if (m_leftNav.GetSafeHwnd())
        m_leftNav.MoveWindow(&m_leftRect);

    // move all pages into right rect
    if (m_devicePage.GetSafeHwnd()) m_devicePage.MoveWindow(&m_rightRect);
    if (m_configPage.GetSafeHwnd()) m_configPage.MoveWindow(&m_rightRect);
    if (m_statsPage.GetSafeHwnd()) m_statsPage.MoveWindow(&m_rightRect);
    if (m_logPage.GetSafeHwnd()) m_logPage.MoveWindow(&m_rightRect);
    if (m_settingsPage.GetSafeHwnd()) m_settingsPage.MoveWindow(&m_rightRect);
}

void CMainFrame::ShowPage(int index)
{
    // 0..4
    CWnd* pages[] = { &m_devicePage, &m_configPage, &m_statsPage, &m_logPage, &m_settingsPage };
    for (int i = 0; i < 5; ++i)
    {
        if (pages[i]->GetSafeHwnd())
            pages[i]->ShowWindow(i == index ? SW_SHOW : SW_HIDE);
    }
}

// Provide function for LeftNav to call (make friend-like)
