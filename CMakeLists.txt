cmake_minimum_required(VERSION 3.28)

project(3dm_base 
        VERSION 1.0.0.0
        DESCRIPTION "3d math "
        HOMEPAGE_URL "https://github.com/ypygit/3d_math"
        LANGUAGES CXX)

add_executable(${PROJECT_NAME} main.cpp matrix_3d.cpp)
target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_20)