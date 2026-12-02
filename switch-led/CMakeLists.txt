cmake_minimum_required(VERSION 3.13)

include($ENV{PICO_SDK_PATH}/external/pico_sdk_import.cmake)

project(switch-led C CXX ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

pico_sdk_init()

add_executable(switch-led
    main.c
)

pico_enable_stdio_usb(switch-led 1)
pico_enable_stdio_uart(switch-led 0)

target_link_libraries(switch-led
    pico_stdlib
)

pico_add_extra_outputs(switch-led)
