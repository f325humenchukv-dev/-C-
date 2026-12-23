cmake_minimum_required(VERSION 3.14)
project(lab7 CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

add_executable(lab7_test lab7.cpp test.cpp)
target_link_libraries(lab7_test gtest_main)

enable_testing()
include(GoogleTest)
gtest_discover_tests(lab7_test)