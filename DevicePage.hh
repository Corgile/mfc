//
// mfc_demo / DevicePage.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include "PageBase.hh"
#include <vector>
#include <string>

class DevicePage : public PageBase
{
public:
  DevicePage();
  virtual ~DevicePage();

protected:
  void OnCreateContents() override;

private:
  CListCtrl m_list;
  CButton m_addBtn;
  CButton m_removeBtn;
  CButton m_startBtn;
  CButton m_stopBtn;

  void InitList();
  afx_msg void OnAdd();
  afx_msg void OnRemove();
  afx_msg void OnStart();
  afx_msg void OnStop();
  DECLARE_MESSAGE_MAP()
};
