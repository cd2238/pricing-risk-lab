cmake_minimum_required(VERSION 3.20)
project(pricing-risk-lab LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Catch2 3 REQUIRED)


# library
add_library(core-pricing-risk src/curve.cpp src/vector.cpp)
target_include_directories(core-pricing-risk PUBLIC include)
target_compile_options(core-pricing-risk PRIVATE -Wall -Wextra -Wpedantic)

# test
add_executable(tests tests/test_curve.cpp tests/test_vector.cpp)
target_link_libraries(tests PRIVATE core-pricing-risk Catch2::Catch2WithMain)

# execute tests
# list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)
include(CTest) # cmake tests
include(Catch)
catch_discover_tests(tests)
