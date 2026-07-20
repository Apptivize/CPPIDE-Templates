cmake_minimum_required(VERSION 3.10)
project(${PROJECT_NAME} CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Include directories
include_directories(include)

# Source files
set(SOURCES
    src/Account.cpp
    src/main.cpp
)

add_executable(${PROJECT_NAME} ${SOURCES})
