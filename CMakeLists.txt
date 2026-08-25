cmake_minimum_required(VERSION 3.21)
project(mcandes_mech VERSION 0.1.0 LANGUAGES CXX)

include(CTest)

add_library(mcandes_mech src/axial_bar.cpp)
add_library(MCAndes::mech ALIAS mcandes_mech)
target_compile_features(mcandes_mech PUBLIC cxx_std_17)
target_include_directories(
  mcandes_mech
  PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

if(MSVC)
  target_compile_options(mcandes_mech PRIVATE /W4 /permissive-)
else()
  target_compile_options(mcandes_mech PRIVATE -Wall -Wextra -Wpedantic -Wconversion)
endif()

add_executable(uniaxial_bar examples/uniaxial_bar.cpp)
target_link_libraries(uniaxial_bar PRIVATE MCAndes::mech)

if(BUILD_TESTING)
  include(FetchContent)
  FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2.git
    GIT_TAG v3.7.1
  )
  FetchContent_MakeAvailable(Catch2)

  add_executable(mcandes_tests tests/test_axial_bar.cpp)
  target_link_libraries(mcandes_tests PRIVATE MCAndes::mech Catch2::Catch2WithMain)
  list(APPEND CMAKE_MODULE_PATH ${catch2_SOURCE_DIR}/extras)
  include(Catch)
  catch_discover_tests(mcandes_tests)
endif()
