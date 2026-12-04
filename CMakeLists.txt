cmake_minimum_required(VERSION 3.18)
project(KomplexKanban VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


# Library: factorial
add_library(fac STATIC src/fac.cpp)
target_include_directories(fac PUBLIC src)

# Library: Complex
add_library(Complex STATIC include/Complex.cpp)
target_include_directories(Complex PUBLIC src)

# Program: hello
add_executable(complasa_runner src/complasa_runner.cpp)
target_include_directories(complasa_runner PRIVATE include/)
target_link_libraries(complasa_runner PRIVATE fac)
target_link_libraries(complasa_runner PRIVATE Complex)
