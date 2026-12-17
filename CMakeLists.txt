cmake_minimum_required(VERSION 3.22)
project(cloudredirect_steam LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(cloudredirect STATIC
  src/cloud_router.cpp
  src/mirror_index.cpp
  src/drive_bridge.cpp
)
target_include_directories(cloudredirect PUBLIC include)
