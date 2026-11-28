cmake_minimum_required(VERSION 3.10)
project(billing_system C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

include_directories(include)

add_executable(billing src/main.c src/customer.c src/billing.c src/file_io.c)
