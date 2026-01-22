cmake_minimum_required(VERSION 3.16)
project(MyApp LANGUAGES CXX)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

add_executable(MyApp main.cpp)

target_link_libraries(MyApp
    Qt6::Widgets
)

