cmake_minimum_required(VERSION 3.16)

project(ToyBrowser VERSION 1.0)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED TRUE)

file(GLOB_RECURSE SOURCES "src/*.cpp")

add_executable(ToyBrowser ${SOURCES})

target_include_directories(ToyBrowser PRIVATE src)