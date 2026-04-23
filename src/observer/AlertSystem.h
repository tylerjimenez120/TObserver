#pragma once
#include "IObserver.h"
#include <iostream>

class AlertSystem final : public IObserver {
public:
  void update(float value) override {
    if (value > 30.0f) {
      std::cout << "[ALERTA] Temp critica: " << value << "C. Ventiladores ON!"
                << std::endl;
    } else {
      std::cout << "[INFO] Temp estable: " << value << "C." << std::endl;
    }
  }
};