//
// mfc_demo / StatsPage.hh
// Created by corgi on 2025-11-06.
//

#pragma once
#include "PageBase.hh"

class StatsPage : public PageBase
{
public:
  StatsPage();
  virtual ~StatsPage();

protected:
  void OnCreateContents() override;
};

