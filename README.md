# embedded-lab

Embedded C experiments on ESP32-S3, ESP32-C3 SuperMini, and Raspberry Pi Pico (RP2040). One directory per target, built with each platform's native SDK.

![ESP32-S3](docs/esp32-s3.jpg)

## Targets

| Board                  | SDK        |
|------------------------|------------|
| ESP32-S3 DevKitC-1     | ESP-IDF    |
| ESP32-C3 SuperMini     | ESP-IDF    |
| Raspberry Pi Pico      | Pico SDK   |

## Build

Each target is a standalone project with its own `CMakeLists.txt`. Enter the target directory and follow the SDK's normal build flow:

- ESP32 targets: `idf.py set-target <chip> && idf.py build flash monitor`
- RP2040: `cmake -B build && cmake --build build`, then flash the `.uf2`.

No shared root build. The SDKs use incompatible toolchains and CMake conventions; keeping them independent is intentional.
