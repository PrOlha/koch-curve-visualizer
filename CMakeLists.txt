cmake_minimum_required(VERSION 3.12)
project(Lab5)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_PREFIX_PATH "${CMAKE_CURRENT_SOURCE_DIR}/SFML")

find_package(SFML 2.6 COMPONENTS graphics window system REQUIRED)

add_executable(main_app main.cpp)
target_link_libraries(main_app sfml-graphics sfml-window sfml-system)

add_executable(snizhinka_app snizhinka.cpp)
target_link_libraries(snizhinka_app sfml-graphics sfml-window sfml-system)