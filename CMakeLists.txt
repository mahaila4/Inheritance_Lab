cmake_minimum_required(VERSION 4.0)
project(Inheritance)

set(CMAKE_CXX_STANDARD 17)

add_executable(Inheritance main.cpp
        BankAccount.cpp
        BankAccount.h)
