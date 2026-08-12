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

add_executable(2_drawing_dots
    2_drawing_dots.cpp
)

target_link_libraries(2_drawing_dots
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(3_big_dipper
    3_big_dipper.cpp
)

target_link_libraries(3_big_dipper
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(4_sierpinski_gasket
    4_sierpinski_gasket.cpp
)

target_link_libraries(4_sierpinski_gasket
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(5_plotting
    5_plotting.cpp
)

target_link_libraries(5_plotting
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(6_line_graphs
    6_line_graphs.cpp
)

target_link_libraries(6_line_graphs
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(7_dino
    7_dino.cpp
)

target_link_libraries(7_dino
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(8_moveto_and_lineto
    8_moveto_and_lineto.cpp
)

target_link_libraries(8_moveto_and_lineto
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(9_aligned_rectangles
    9_aligned_rectangles.cpp
)

target_link_libraries(9_aligned_rectangles
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(10_mouse_interaction
    10_mouse_interaction.cpp
)

target_link_libraries(10_mouse_interaction
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)