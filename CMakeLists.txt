cmake_minimum_required(VERSION 3.10)
project(ObserverPattern)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(SOURCES
    main.cpp
    AppMusic.cpp
    AppVideo.cpp
    AudioService.cpp
)

add_executable(ObserverPattern ${SOURCES})
