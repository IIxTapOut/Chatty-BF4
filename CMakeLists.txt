cmake_minimum_required(VERSION 3.24)

project(ChattyBF4
    VERSION 0.1.0
    DESCRIPTION "Chatty-BF4"
    LANGUAGES CXX)

if(NOT MSVC)
    message(WARNING "Zielplattform ist MSVC (VS2022, x64). Andere Compiler werden nur best effort unterstuetzt.")
endif()

if(MSVC AND NOT CMAKE_SIZEOF_VOID_P EQUAL 8)
    message(FATAL_ERROR "Nur x64-Builds werden unterstuetzt (z. B. -A x64).")
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Nur Debug und Release anbieten.
set(CMAKE_CONFIGURATION_TYPES "Debug;Release" CACHE STRING "" FORCE)
if(NOT CMAKE_CONFIGURATION_TYPES AND NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "" FORCE)
endif()

# Gemeinsame Warn-Einstellungen fuer alle Targets.
add_library(chatty_warnings INTERFACE)
if(MSVC)
    target_compile_options(chatty_warnings INTERFACE /W4 /WX /permissive- /utf-8)
else()
    target_compile_options(chatty_warnings INTERFACE -Wall -Wextra -Wpedantic -Werror)
endif()

add_subdirectory(src)

include(CTest)
if(BUILD_TESTING)
    add_subdirectory(tests)
endif()
