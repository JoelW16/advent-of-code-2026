cmake_minimum_required(VERSION 3.20)
project(AoC2026 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(GTest REQUIRED)
include(GoogleTest)
enable_testing()

function(add_day day_num app_source)
  # Library
  add_library(day_${day_num} src/day_${day_num}.cpp)
  target_include_directories(day_${day_num} PUBLIC include)

  # Executable
  add_executable(day_${day_num}_app ${app_source})
  target_link_libraries(day_${day_num}_app PRIVATE day_${day_num})

  # Tests
  add_executable(day_${day_num}_tests tests/day_${day_num}_test.cpp)
  target_link_libraries(day_${day_num}_tests PRIVATE day_${day_num} GTest::gtest_main)
  gtest_discover_tests(day_${day_num}_tests)
endfunction()

add_day(0 src/main.cpp)
add_day(1 src/day_1_main.cpp)
add_day(2 src/day_2_main.cpp)
add_day(3 src/day_3_main.cpp)