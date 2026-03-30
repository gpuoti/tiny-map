cmake_minimum_required(VERSION 3.16)

project("Tiny map"
    VERSION 0.1
    DESCRIPTION "A tiny map implementation in C++"
    LANGUAGES CXX)


message(STATUS "CMAKE_BINARY_DIR: ${CMAKE_BINARY_DIR}")
if (CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
  set(CMAKE_RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/$<CONFIG>/bin")

  set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/$<CONFIG>/lib)
  set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/$<CONFIG>/lib)
endif()

add_library(tiny INTERFACE
    include/tiny/map.hpp
)

target_include_directories(tiny 
  INTERFACE
    include
)

add_subdirectory(test)

