cmake_minimum_required(VERSION 3.21)
project(lasersim LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

if(NOT CMAKE_BUILD_TYPE)
  set(CMAKE_BUILD_TYPE Debug)
endif()

add_library(project_warnings INTERFACE)
target_compile_options(project_warnings INTERFACE
  -Wall -Wextra -Wpedantic -Wshadow -Wconversion
)

add_library(instrument src/instrument.cpp)
target_include_directories(instrument PUBLIC include)
target_link_libraries(instrument PRIVATE project_warnings)

add_executable(lasersim app/main.cpp)
target_link_libraries(lasersim PRIVATE instrument project_warnings)
