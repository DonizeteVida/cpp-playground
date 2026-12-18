cmake_minimum_required(VERSION 3.10.0)
project(cpp VERSION 0.1.0 LANGUAGES C CXX)

include(FetchContent)

FetchContent_Declare(
  boost-ext-di
  GIT_REPOSITORY    https://github.com/boost-ext/di
  GIT_TAG           cpp14
)

FetchContent_Declare(
  boost
  GIT_REPOSITORY    https://github.com/boostorg/boost
)

FetchContent_MakeAvailable(
    boost-ext-di
    boost
)

add_subdirectory(c++11)
add_subdirectory(c++14)
add_subdirectory(c++20)
add_subdirectory(c++23)