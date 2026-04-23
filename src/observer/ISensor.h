#pragma once
#include "IObserver.h"
#include <algorithm>
#include <vector>

class ISensor {
protected:
  std::vector<IObserver *> observers;

public:
  ISensor() = default;
  virtual ~ISensor() = default;

  void attach(IObserver *observer) { observers.push_back(observer); }

  void notify(float value) {
    for (auto *obs : observers) {
      obs->update(value);
    }
  }

  virtual void readAndNotify() = 0;
};