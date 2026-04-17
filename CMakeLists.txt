cmake_minimum_required(VERSION 3.15)
project(leetcode LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(leetcode 
  main.cpp
  prob01_water.cpp
  prob02_parentheses.cpp
  prob03_kth_largest.cpp
  prob04_islands.cpp
  prob05_knight_moves.cpp
  prob06_longest_substr_no_repeat.cpp
  prob07_histogram_rectangle.cpp
  prob08_knapsack.cpp
  prob09_longest_common_sub.cpp
  prob10_edit_distance.cpp
)

if(MSVC)
  target_compile_options(leetcode PRIVATE /W4 /permissive-)
else()
  target_compile_options(leetcode PRIVATE -Wall -Wextra -Wpedantic -Wconversion)
endif()
