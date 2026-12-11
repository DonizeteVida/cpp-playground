set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(cpp11_main 000_main.cpp)

add_executable(cpp11_make_unique 001_make_unique.cpp)
target_link_libraries(cpp11_make_unique Boost::smart_ptr)