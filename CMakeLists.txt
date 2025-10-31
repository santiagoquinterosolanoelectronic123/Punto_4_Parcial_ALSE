cmake_minimum_required(VERSION 3.10)
project(DispositivosInteligentes LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Incluir carpetas
include_directories(include)

# Bibliotecas
add_library(Dispositivo src/Dispositivo.cpp)
add_library(DispositivoInteligente src/DispositivoInteligente.cpp)

# Enlazar
target_link_libraries(DispositivoInteligente Dispositivo)

# Ejecutable
add_executable(hogar_inteligente src/main.cpp)
target_link_libraries(hogar_inteligente DispositivoInteligente Dispositivo)