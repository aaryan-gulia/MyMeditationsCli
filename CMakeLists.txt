cmake_minimum_required(VERSION 3.30)
project(MyMeditationsCli)

set(CMAKE_CXX_STANDARD 17)

enable_testing()

include_directories("src")

add_subdirectory(src)
add_subdirectory(unit_tests)
