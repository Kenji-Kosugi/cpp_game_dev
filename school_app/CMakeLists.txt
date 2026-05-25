cmake_minimum_required(VERSION 3.11)
project(store_app)
set(CMAKE_CXX_STANDARD 20)

add_executable(${PROJECT_NAME} src/main.cpp src/store.cpp src/item.cpp src/student.cpp src/school.cpp)

target_include_directories(${PROJECT_NAME} PRIVATE include)