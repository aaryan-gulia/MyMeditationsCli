cmake_minimum_required(VERSION 3.30)
project(unit_tests)

add_executable(meditation_test meditation_test.cpp)
target_link_libraries(meditation_test MyMeditationsCliLib)
add_test(NAME meditation_test COMMAND meditation_test)

