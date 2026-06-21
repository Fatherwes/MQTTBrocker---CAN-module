cmake_minimum_required(VERSION 3.16)
project(LaboratorMQTT VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)


add_subdirectory(lib/mqtt)
option(BUILD_TESTS "Провести сборку проекта?" ON)
option(BUILD_OPENSSL "SSL поддержка?" OFF)

add_subdirectory(src)

if(BUILD_TESTS)
    enable_testing()
endif()

