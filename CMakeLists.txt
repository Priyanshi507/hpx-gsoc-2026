cmake_minimum_required(VERSION 3.18)
project(hpx_matmul CXX)

set(CMAKE_CXX_STANDARD 20)

find_package(HPX REQUIRED)

add_executable(matmul main.cpp)
target_link_libraries(matmul HPX::hpx HPX::wrap_main)