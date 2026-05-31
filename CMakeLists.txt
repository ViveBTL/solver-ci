cmake_minimum_required(VERSION 3.10)
project(solver VERSION 1.0.0)

set(CMAKE_CXX_STANDARD 11)

add_executable(solver solver.cpp)

# Подключаем CPack для создания пакетов
include(CPack)

# Дополнительные настройки CPack будут в отдельном файле
