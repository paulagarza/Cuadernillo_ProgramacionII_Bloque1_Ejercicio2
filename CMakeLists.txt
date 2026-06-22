cmake_minimum_required(VERSION 3.16)

project(Ejercicio2 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(Ejercicio2 main.cpp
    servidor.h servidor.cpp
    servidorweb.h servidorweb.cpp
    clusterservidores.h clusterservidores.cpp)

include(GNUInstallDirs)
install(TARGETS Ejercicio2
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
