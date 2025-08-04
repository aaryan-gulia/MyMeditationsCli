cmake_minimum_required(VERSION 3.30)
project(MyMeditationsCli)

add_executable(${PROJECT_NAME} MyMeditationsCli.cpp)

target_sources(${PROJECT_NAME} PUBLIC FILE_SET all_modules TYPE CXX_MODULES FILES 
	Meditation.cppm
)
