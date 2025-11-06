//
// mfc_demo / page_base.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include <afxwin.h>

// 简单基类：提供 Create(rect, parent) 接口，子类覆盖 OnCreateContents()
class PageBase : public CWnd
{
public:
  PageBase() = default;
  virtual ~PageBase() = default;

  // Create the page as a child within right pane rectangle
  BOOL Create(CRect const& rect, CWnd* parent)
  {
    if (!CWnd::Create(NULL, _T("PageBase"), WS_CHILD | WS_VISIBLE, rect, parent, 0))
      return FALSE;
    // call virtual to fill content
    OnCreateContents();
    return TRUE;
  }

protected:
  virtual void OnCreateContents() {} // override in child pages
};
