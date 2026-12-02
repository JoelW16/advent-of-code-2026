cmake_minimum_required(VERSION 3.20)
project(AoC2026 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(GTest REQUIRED)

# The reusable greeting code
add_library(day_0 src/day_0.cpp)
target_include_directories(day_0 PUBLIC include)

# The runnable program
add_executable(day_0_app src/main.cpp)
target_link_libraries(day_0_app PRIVATE day_0)

# The unit test
enable_testing()
add_executable(day_0_tests tests/day_0_test.cpp)
target_link_libraries(day_0_tests PRIVATE day_0 GTest::gtest_main)

# Day 1 library, executable, and tests
add_library(day_1 src/day_1.cpp)
target_include_directories(day_1 PUBLIC include)

add_executable(day_1_app src/day_1_main.cpp)
target_link_libraries(day_1_app PRIVATE day_1)

add_executable(day_1_tests tests/day_1_test.cpp)
target_link_libraries(day_1_tests PRIVATE day_1 GTest::gtest_main)
gtest_discover_tests(day_1_tests)

# Day 2 library, executable, and tests
add_library(day_2 src/day_2.cpp)
target_include_directories(day_2 PUBLIC include)

add_executable(day_2_app src/day_2_main.cpp)
target_link_libraries(day_2_app PRIVATE day_2)

add_executable(day_2_tests tests/day_2_test.cpp)
target_link_libraries(day_2_tests PRIVATE day_2 GTest::gtest_main)
gtest_discover_tests(day_2_tests)

include(GoogleTest)
gtest_discover_tests(day_0_tests)