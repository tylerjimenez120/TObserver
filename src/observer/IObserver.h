#pragma once

class IObserver {
public:
  IObserver() = default;
  virtual ~IObserver() = default;

  IObserver(const IObserver &) = delete;
  IObserver &operator=(const IObserver &) = delete;

  virtual void update(float value) = 0;
};