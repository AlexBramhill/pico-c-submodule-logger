cmake_minimum_required(VERSION 3.13)

add_library(submodule-logger INTERFACE)

target_include_directories(submodule-logger INTERFACE
    ${CMAKE_CURRENT_LIST_DIR}
)

target_link_libraries(submodule-logger INTERFACE
    pico_stdlib)

target_compile_features(submodule-logger INTERFACE cxx_std_11)
