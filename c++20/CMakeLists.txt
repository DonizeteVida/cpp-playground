set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(cpp20_main 000_main.cpp)

add_executable(cpp20_coroutine 001_coroutine.cpp)
target_link_libraries(cpp20_coroutine Boost::asio_core)