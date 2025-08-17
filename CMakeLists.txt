cmake_minimum_required(VERSION 3.22)
project(MyProject LANGUAGES CXX VERSION 0.0.1)

option(BUILD_SHARED_LIBS "Build shared libraries" OFF)

# Set C++ standard
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake_helpers")

include(dep_tracer)
include(target_destination)

append_rpath()

# Add subdirectories
add_subdirectory(sharedlib)
add_subdirectory(app)
