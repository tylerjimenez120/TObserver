cmake_minimum_required(VERSION 3.18)

# 1. Descarga y configuración de GoogleTest (Igual a como lo tenías)
include(FetchContent)
FetchContent_Declare(
  googletest
  GIT_REPOSITORY https://github.com/google/googletest.git
  GIT_TAG        v1.14.0
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Desactivar análisis estático para las librerías de terceros (GoogleTest)
foreach(target IN ITEMS gtest gtest_main gmock gmock_main)
    if(TARGET ${target})
        set_target_properties(${target} PROPERTIES 
        CXX_CLANG_TIDY ""
        CXX_INCLUDE_WHAT_YOU_USE "")
    endif()
endforeach()

# 2. Definición del ejecutable de tests
add_executable(test_runner main_test.cpp)

# 3. Vinculación de librerías
target_link_libraries(test_runner 
    PRIVATE 
    observer_lib       # <-- Cambiamos 'sensors' por 'observer_lib'
    GTest::gtest
    GTest::gtest_main
)

# 4. Directorios de inclusión
target_include_directories(test_runner PRIVATE 
    ${CMAKE_SOURCE_DIR}/src  # Esto permite hacer #include "observer/ISensor.h"
)

# Desactivar análisis en el runner para que no te llene de mensajes de GoogleTest
set_target_properties(test_runner PROPERTIES
    CXX_CLANG_TIDY ""
    CXX_INCLUDE_WHAT_YOU_USE ""
)

# 5. Registro del test en CTest
add_test(NAME Observer_Pattern_Tests COMMAND $<TARGET_FILE:test_runner>)