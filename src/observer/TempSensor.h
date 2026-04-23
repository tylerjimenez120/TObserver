#pragma once
#include "ISensor.h"

class TempSensor final : public ISensor {
public:
  void readAndNotify() override {
    float currentTemp = 25.0f + (static_cast<float>(rand() % 100) / 10.0f);
    notify(currentTemp);
  }
};