# Lab: Reactive Systems using Observer Design Pattern

This repository implements the **Observer Design Pattern** in C++, focused on creating a decoupled, event-driven architecture for embedded sensor monitoring.

## 🎯 Project Overview

In embedded systems (like ESP32/STM32), constant polling of sensors wastes CPU cycles and power. The **Observer Pattern** allows a sensor (the Subject) to automatically notify multiple modules (the Observers) only when new data is available or a threshold is met.

### Key Features & Modern C++ Implementation:
- **Reactive Architecture:** Eliminates inefficient polling in the `main` loop.
- **Rule of Five:** Explicitly managed copy/move constructors in interfaces to prevent resource duplication in hardware-related classes.
- **Devirtualization Optimization:** Concrete classes are marked as `final`, allowing the compiler to optimize virtual method calls.
- **Memory Safety:** Managed through `std::unique_ptr` (RAII) while using raw pointers for observer registration to avoid circular dependencies.

## 🛠️ System Architecture

1.  **The Subject (`ISensor`):** Maintains a list of subscribers and triggers notifications.
2.  **The Observer Interface (`IObserver`):** Defines the `update()` contract.
3.  **Concrete Subject (`TempSensor`):** Generates temperature data and broadcasts it.
4.  **Concrete Observer (`AlertSystem`):** A reactive module that triggers alarms if temperature exceeds 30°C.

## 🚀 Building and Running

### Prerequisites
- CMake 3.16+
- C++17 compatible compiler
- GoogleTest framework

### Compilation
```bash
mkdir -p build && cd build
cmake ..
make

./src/observer_app
./test/test_runner




tyler-jmz@tyler:~/esp/codigos-tyler/examples/patrones/TObserver/build$ ./src/observer_app 
=== LAB: PATRON OBSERVER ===
[ALERTA] Temp critica: 33.3C. Ventiladores ON!
[ALERTA] Temp critica: 33.6C. Ventiladores ON!
[ALERTA] Temp critica: 32.7C. Ventiladores ON!
[INFO] Temp estable: 26.5C.
[ALERTA] Temp critica: 34.3C. Ventiladores ON!

tyler-jmz@tyler:~/esp/codigos-tyler/examples/patrones/TObserver/build$ ./test/test_runner 
Running main() from /home/tyler-jmz/esp/codigos-tyler/examples/patrones/TObserver/build/_deps/googletest-src/googletest/src/gtest_main.cc
[==========] Running 1 test from 1 test suite.
[----------] Global test environment set-up.
[----------] 1 test from ObserverLab
[ RUN      ] ObserverLab.NotifyTest
[       OK ] ObserverLab.NotifyTest (0 ms)
[----------] 1 test from ObserverLab (0 ms total)

[----------] Global test environment tear-down
[==========] 1 test from 1 test suite ran. (0 ms total)
[  PASSED  ] 1 test.
tyler-jmz@tyler:~/esp/codigos-tyler/examples/patrones/TObserver/build$ 