cmake_minimum_required(VERSION 3.20)
project(sigscan LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Добавляем исполняемый файл. Исходный код main.cpp должен лежать в папке src/
add_executable(sigscan src/main.cpp)
