# Multithreaded File Indexer (C++)

A C++ multithreaded application that indexes words across multiple files using
std::thread and std::mutex.

## Features

- Multithreading
- Thread-safe shared data
- CMake build system

## Build

mkdir build
cd build
cmake .. -G "MinGW Makefiles"
mingw32-make
