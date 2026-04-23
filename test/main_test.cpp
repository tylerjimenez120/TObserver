#include "observer/AlertSystem.h"
#include "observer/TempSensor.h"
#include <gtest/gtest.h>

// Mock para verificar que el patrón funciona
class TestObserver final : public IObserver {
public:
  float last_val = 0;
  void update(float v) override { last_val = v; }
};

TEST(ObserverLab, NotifyTest) {
  TempSensor sensor;
  TestObserver obs;

  sensor.attach(&obs);
  sensor.notify(28.5f);

  EXPECT_FLOAT_EQ(obs.last_val, 28.5f);
}