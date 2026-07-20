cmake_minimum_required(VERSION 3.10)
project(${PROJECT_NAME} C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Source files
set(SOURCES
    main.c
)

add_executable(${PROJECT_NAME} ${SOURCES})

# Link standard math library
target_link_libraries(${PROJECT_NAME} PRIVATE m)
