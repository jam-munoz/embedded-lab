cmake_minimum_required(VERSION 3.13)

include($ENV{PICO_SDK_PATH}/external/pico_sdk_import.cmake)

project(blinking-led-pico C CXX ASM)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

pico_sdk_init()

add_executable(blinking-led-pico
    main.c
)

target_link_libraries(blinking-led-pico
    pico_stdlib
)

pico_add_extra_outputs(blinking-led-pico)
