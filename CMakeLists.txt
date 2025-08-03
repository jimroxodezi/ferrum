cmake_minimum_required(VERSION 3.14)
project(ferrum LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(ferrum
    src/server/main.cpp
)

# target_link_libraries(ferrum pthread)