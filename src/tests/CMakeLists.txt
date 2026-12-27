cmake_minimum_required(VERSION 3.16)
project(rp2350_unity_tests C CXX)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
        unity
        GIT_REPOSITORY https://github.com/ThrowTheSwitch/Unity.git
        GIT_TAG v2.6.1
)
FetchContent_MakeAvailable(unity)

enable_testing()

# Build the portable library using the host compiler
add_subdirectory(
        ${CMAKE_CURRENT_SOURCE_DIR}/../lib
        ${CMAKE_CURRENT_BINARY_DIR}/lib
)

add_executable(test_parser
        test_lib.cpp
)

target_link_libraries(test_parser PRIVATE
        wifiheatmapdl-pico-freertos-lib
        unity
)

add_test(NAME ParserTests COMMAND test_parser)
