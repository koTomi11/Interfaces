cmake_minimum_required(VERSION 3.14)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

project(Interfaces)

add_library(Interfaces INTERFACE)
target_include_directories(Interfaces INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})


add_custom_target(Interfaces2 SOURCES IRender.h IWindow.h)

target_include_directories(Interfaces INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}
)
