cmake_minimum_required(VERSION 3.16)
project(mini_physics_world LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

include_directories(${CMAKE_SOURCE_DIR}/include)

add_executable(mini_physics
    src/main.cpp
    src/PhysicsWorld.cpp
    src/Block.cpp
    src/Vector2D.cpp
)

target_link_libraries(mini_physics PRIVATE sfml-graphics sfml-window sfml-system)