cmake_minimum_required(VERSION 3.13)

# Interface library for logger submodule
add_library(submodule-logger INTERFACE)

target_include_directories(submodule-logger INTERFACE
    ${CMAKE_CURRENT_LIST_DIR}
)

target_link_libraries(submodule-logger INTERFACE
    pico_stdlib)

# Set C++ standard
target_compile_features(submodule-logger INTERFACE cxx_std_11)
