cmake_minimum_required(VERSION 3.20)

project(learning_opengl LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)
find_package(GLUT REQUIRED)

add_executable(01_basic_window
    01_basic_window.cpp
)

target_link_libraries(01_basic_window
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
)

add_executable(02_drawing_dots
    02_drawing_dots.cpp
)

target_link_libraries(02_drawing_dots
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(03_big_dipper
    03_big_dipper.cpp
)

target_link_libraries(03_big_dipper
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(04_sierpinski_gasket
    04_sierpinski_gasket.cpp
)

target_link_libraries(04_sierpinski_gasket
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(05_plotting
    05_plotting.cpp
)

target_link_libraries(05_plotting
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(06_line_graphs
    06_line_graphs.cpp
)

target_link_libraries(06_line_graphs
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(07_dino
    07_dino.cpp
)

target_link_libraries(07_dino
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(08_moveto_and_lineto
    08_moveto_and_lineto.cpp
)

target_link_libraries(08_moveto_and_lineto
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(09_aligned_rectangles
    09_aligned_rectangles.cpp
)

target_link_libraries(09_aligned_rectangles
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

add_executable(11_rubber_rectangles
    11_rubber_rectangles.cpp
)

target_link_libraries(11_rubber_rectangles
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(12_keyboard_and_menus
    12_keyboard_and_menus.cpp
)

target_link_libraries(12_keyboard_and_menus
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(13_pseudorandomness
    13_pseudorandomness.cpp
)

target_link_libraries(13_pseudorandomness
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(14_viewports
    14_viewports.cpp
)

target_link_libraries(14_viewports
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(15_dinos
    15_dinos.cpp
)

target_link_libraries(15_dinos
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)

add_executable(16_hex_swirl
    16_hex_swirl.cpp
)

target_link_libraries(16_hex_swirl
    PRIVATE
    GLUT::GLUT
    OpenGL::GL
    OpenGL::GLU
)