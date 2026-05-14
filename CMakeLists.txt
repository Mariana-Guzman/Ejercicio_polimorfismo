cmake_minimum_required(VERSION 3.10)
project(Empleados_actividad)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)


add_executable(Empleados_actividad
    src/main.cpp
    src/Empleado.cpp
    src/Nomina.cpp
    src/Desarrollador_junior.cpp
    src/Desarrollador_senior.cpp
    src/Lider_tecnico.cpp
    src/Tester.cpp
)
