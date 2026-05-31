cmake_minimum_required(VERSION 3.13)
include(pico_sdk_import.cmake)

project(pico-wo-sdk-gpio-func C CXX)
pico_sdk_init()

add_executable(pico-wo-sdk-gpio-func
    main.c
)

target_link_libraries(pico-wo-sdk-gpio-func
pico_stdlib
)
pico_add_extra_outputs(pico-wo-sdk-gpio-func)