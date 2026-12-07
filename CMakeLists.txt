cmake_minimum_required(VERSION 3.10)

project(uncertainty_calculator VERSION 1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

set(SOURCES
    src/main.cpp
    src/methods.cpp
)

add_executable(${PROJECT_NAME} ${SOURCES})

#Libraries
target_link_libraries(${PROJECT_NAME} PRIVATE ${CMAKE_DL_LIBS})