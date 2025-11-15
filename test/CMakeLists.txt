cmake_minimum_required(VERSION 3.10)   # 指定最低 CMake 版本

project(Test VERSION 1.0)          # 定义项目名称和版本

# 设置 C++ 标准为 C++11
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 添加头文件搜索路径
include_directories(${PROJECT_SOURCE_DIR}/inc)

# 添加源文件
# add_executable(MAIN "${PROJECT_SOURCE_DIR}/src/main.c") 
add_executable(MAIN) 
file(GLOB SOURCES "${PROJECT_SOURCE_DIR}/src/*.c")
target_sources(MAIN PUBLIC ${SOURCES})
