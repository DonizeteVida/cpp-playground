set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(cpp11 main.cpp)
target_link_libraries(cpp11 Boost::smart_ptr)