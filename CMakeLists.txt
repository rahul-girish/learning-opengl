cmake_minimum_required(VERSION 3.20)

project(learning_opengl LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)
find_package(GLUT REQUIRED)

add_executable(1_basic_window
    1_basic_window.cpp
)

target_link_libraries(1_basic_window
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
)