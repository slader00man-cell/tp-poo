cmake_minimum_required(VERSION 3.20)
project(Project1 CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Project1 main.cpp Livre.cpp Abonne.cpp Emprunt.cpp Bibliotheque.cpp)
