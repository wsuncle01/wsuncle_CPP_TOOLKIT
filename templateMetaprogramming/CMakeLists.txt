cmake_minimum_required(VERSION 3.10)
project(TemplateMetaProgramming VERSION 1.0)

# 设置 C++ 标准为 C++11
set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 添加头文件搜索路径
include_directories(${PROJECT_SOURCE_DIR}/inc)

# 添加源文件
# add_executable(MAIN "${PROJECT_SOURCE_DIR}/src/main.c") 
add_executable(MAIN) 
file(GLOB SOURCES "${PROJECT_SOURCE_DIR}/src/*.cpp")
target_sources(MAIN PUBLIC ${SOURCES})