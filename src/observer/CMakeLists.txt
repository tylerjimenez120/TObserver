cmake_minimum_required(VERSION 3.16)
add_library(observer_lib INTERFACE)
target_include_directories(observer_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR})