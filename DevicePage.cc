//
// mfc_demo / DevicePage.cc
// Created by corgi on 2025-11-06.
//
#include "DevicePage.hh"

BEGIN_MESSAGE_MAP(DevicePage, PageBase)
    ON_BN_CLICKED(2001, OnAdd)
    ON_BN_CLICKED(2002, OnRemove)
    ON_BN_CLICKED(2003, OnStart)
    ON_BN_CLICKED(2004, OnStop)
END_MESSAGE_MAP()

DevicePage::DevicePage() = default;
DevicePage::~DevicePage() = default;

void DevicePage::OnCreateContents()
{
    CRect rc; GetClientRect(&rc);
    // control positions relative to page rect
    CRect topBar(rc.left+8, rc.top+8, rc.right-8, rc.top+48);
    CRect listRect(rc.left+8, rc.top+56, rc.right-8, rc.bottom-80);
    CRect btnArea(rc.left+8, rc.bottom-68, rc.right-8, rc.bottom-8);

    m_addBtn.Create(_T("添加设备"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(topBar.left, topBar.top, topBar.left+90, topBar.bottom), this, 2001);
    m_removeBtn.Create(_T("删除设备"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(topBar.left+100, topBar.top, topBar.left+200, topBar.bottom), this, 2002);
    m_startBtn.Create(_T("启动模拟"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(topBar.left+210, topBar.top, topBar.left+310, topBar.bottom), this, 2003);
    m_stopBtn.Create(_T("停止模拟"), WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON, CRect(topBar.left+320, topBar.top, topBar.left+420, topBar.bottom), this, 2004);

    // list control
    m_list.Create(WS_CHILD | WS_VISIBLE | LVS_REPORT | LVS_SINGLESEL, listRect, this, 2010);
    InitList();
}

void DevicePage::InitList()
{
    m_list.DeleteAllItems();
    m_list.InsertColumn(0, _T("设备ID"), LVCFMT_LEFT, 100);
    m_list.InsertColumn(1, _T("名称"), LVCFMT_LEFT, 160);
    m_list.InsertColumn(2, _T("IP"), LVCFMT_LEFT, 120);
    m_list.InsertColumn(3, _T("Port"), LVCFMT_LEFT, 70);
    m_list.InsertColumn(4, _T("状态"), LVCFMT_LEFT, 90);
    m_list.InsertColumn(5, _T("事件数"), LVCFMT_RIGHT, 80);
    // demo rows
    for (int i=0;i<8;++i)
    {
        CString id; id.Format(_T("%d"), i+1);
        m_list.InsertItem(i, id);
        m_list.SetItemText(i,1, _T("DemoDevice"));
        m_list.SetItemText(i,2, _T("192.168.1.100"));
        m_list.SetItemText(i,3, _T("8000"));
        m_list.SetItemText(i,4, _T("Stopped"));
        m_list.SetItemText(i,5, _T("0"));
    }
}

void DevicePage::OnAdd() { AfxMessageBox(_T("添加设备（占位）")); }
void DevicePage::OnRemove() { AfxMessageBox(_T("删除设备（占位）")); }
void DevicePage::OnStart() { AfxMessageBox(_T("启动模拟（占位）")); }
void DevicePage::OnStop()  { AfxMessageBox(_T("停止模拟（占位）")); }
