cmake_minimum_required(VERSION 3.13)

# == DO NOT EDIT THE FOLLOWING LINES for the Raspberry Pi Pico VS Code Extension to work ==
if(WIN32)
    set(USERHOME $ENV{USERPROFILE})
else()
    set(USERHOME $ENV{HOME})
endif()
set(sdkVersion 2.2.0)
set(toolchainVersion 14_2_Rel1)
set(picotoolVersion 2.2.0-a4)
set(picoVscode ${USERHOME}/.pico-sdk/cmake/pico-vscode.cmake)
if (EXISTS ${picoVscode})
    include(${picoVscode})
endif()
# ====================================================================================

if(NOT TARGET pico_stdlib)
    set(PICO_BOARD pico2_w CACHE STRING "Board type")
    include(pico_sdk_import.cmake)
    project(submodule-logger C CXX ASM)
    pico_sdk_init()
endif()

add_library(submodule-logger INTERFACE)

target_include_directories(submodule-logger INTERFACE
    ${CMAKE_CURRENT_LIST_DIR}
)

target_link_libraries(submodule-logger INTERFACE
    pico_stdlib)
