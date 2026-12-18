cmake_minimum_required(VERSION 3.16)
project(Lab_2_Melnyk)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_definitions(-DCMAKE_BINARY_DIR="${CMAKE_BINARY_DIR}")
add_library(calculator STATIC
    src/algorithm.cpp
    src/interface.cpp
)
target_include_directories(calculator PUBLIC src)

add_executable(Lab_2_Melnyk src/main.cpp)
target_link_libraries(Lab_2_Melnyk PRIVATE calculator)

include(CTest)
if(BUILD_TESTING)
    add_subdirectory(tests)
endif()
