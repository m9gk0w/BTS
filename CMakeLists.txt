cmake_minimum_required(VERSION 3.16)

project(BTS LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(BTS main.cpp
    bts.h bts.cpp)

include(GNUInstallDirs)
install(TARGETS BTS
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
