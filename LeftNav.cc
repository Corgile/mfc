//
// mfc_demo / LeftNav.cc
// Created by corgi on 2025-11-06.
//
#include "LeftNav.hh"
#include "MainFrame.hh"

BEGIN_MESSAGE_MAP(CLeftNav, CWnd)
    ON_COMMAND_RANGE(1000, 1004, OnButton)
    ON_WM_CREATE()
    ON_WM_SIZE()
END_MESSAGE_MAP()

CLeftNav::CLeftNav() = default;
CLeftNav::~CLeftNav() = default;

BOOL CLeftNav::Create(CWnd* parent, CRect const* rect)
{
    CRect rc = rect ? *rect : CRect(0,0,180,600);
    return CWnd::Create(nullptr, _T("LeftNav"), WS_CHILD | WS_VISIBLE, rc, parent, 0);
}

void CLeftNav::SetOwnerFrame(CMainFrame* frame)
{
    m_owner = frame;
}

int CLeftNav::OnCreate(LPCREATESTRUCT)
{
    // create five buttons stacked vertically
    CString texts[5] = { _T("设备"), _T("配置"), _T("统计"), _T("日志"), _T("设置") };
    int ids[5] = { ID_BTN_DEVICE, ID_BTN_CONFIG, ID_BTN_STATS, ID_BTN_LOG, ID_BTN_SETTINGS };

    CRect rc;
    GetClientRect(&rc);
    int btnH = 40;
    int marginTop = 20;
    for (int i = 0; i < 5; ++i)
    {
        CRect brect(10, marginTop + i * (btnH + 8), rc.Width() - 10, marginTop + i * (btnH + 8) + btnH);
        m_btns[i].Create(texts[i], WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, brect, this, ids[i]);
        ApplyButtonStyle(m_btns[i]);
    }
    return 0;
}

void CLeftNav::ApplyButtonStyle(CButton& b)
{
    // 可扩展的样式设置
    b.ModifyStyle(0, BS_OWNERDRAW, 0); // 保留接口，后续可绘制
}

void CLeftNav::OnButton(UINT nID)
{
    if (!m_owner) return;
    // Map id to page index
    int idx = 0;
    switch (nID)
    {
    case ID_BTN_DEVICE: idx = 0; break;
    case ID_BTN_CONFIG: idx = 1; break;
    case ID_BTN_STATS:  idx = 2; break;
    case ID_BTN_LOG:    idx = 3; break;
    case ID_BTN_SETTINGS: idx = 4; break;
    default: idx = 0;
    }
    // call private ShowPage on frame via message or direct cast
    // we know CMainFrame defines ShowPage; downcast
    m_owner->ShowPage(idx);
}

void CLeftNav::OnSize(UINT, int, int)
{
    // keep button layout responsive
    if (!GetSafeHwnd()) return;
    CRect rc; GetClientRect(&rc);
    int btnH = 40;
    int marginTop = 20;
    for (int i = 0; i < 5; ++i)
    {
        CRect brect(10, marginTop + i * (btnH + 8), rc.Width() - 10, marginTop + i * (btnH + 8) + btnH);
        m_btns[i].MoveWindow(&brect);
    }
}
