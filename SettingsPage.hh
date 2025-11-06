//
// mfc_demo / SettingPage.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include "PageBase.hh"

class SettingsPage : public PageBase
{
public:
  SettingsPage();
  virtual ~SettingsPage();

protected:
  void OnCreateContents() override;
};

