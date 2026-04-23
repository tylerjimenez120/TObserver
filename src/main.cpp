#include "observer/AlertSystem.h"
#include "observer/TempSensor.h"
#include <iostream>
#include <memory>

int main() {
  std::cout << "=== LAB: PATRON OBSERVER ===" << std::endl;

  auto sensor = std::make_unique<TempSensor>();
  auto alertLog = std::make_unique<AlertSystem>();

  sensor->attach(alertLog.get());

  for (int i = 0; i < 5; i++) {
    sensor->readAndNotify();
  }

  return 0;
}