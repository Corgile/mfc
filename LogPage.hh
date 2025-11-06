//
// mfc_demo / LogPage.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include "PageBase.hh"

class LogPage : public PageBase
{
public:
  LogPage();
  virtual ~LogPage();

protected:
  void OnCreateContents() override;

private:
  CRichEditCtrl m_logView;
  CButton m_clearBtn;
  CButton m_exportBtn;
};

