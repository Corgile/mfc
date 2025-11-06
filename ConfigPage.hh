//
// mfc_demo / Config.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include "PageBase.hh"

class ConfigPage : public PageBase
{
public:
  ConfigPage();
  virtual ~ConfigPage();

protected:
  void OnCreateContents() override;

private:
  CEdit m_cfgPath;
  CButton m_browseBtn;
  CButton m_saveBtn;
};

