cmake_minimum_required(VERSION 3.16)
project(GBA_Emulator VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.17.0
)

FetchContent_MakeAvailable(googletest)

# Emulator library
add_library(${PROJECT_NAME}_LIB STATIC
    src/CPU.cpp
    src/GamePak.cpp
    src/GBA.cpp
    src/Memory.cpp
)

target_include_directories(${PROJECT_NAME}_LIB PUBLIC include)

# Main executable
add_executable(${PROJECT_NAME}
    main.cpp
)

target_link_libraries(${PROJECT_NAME} PRIVATE
    ${PROJECT_NAME}_LIB
)

# Tests
enable_testing()

add_executable(${PROJECT_NAME}_TESTS
    tests/ut/memory/MemoryTests.cpp
    tests/src/memory/TestableMemory.cpp
)

target_include_directories(${PROJECT_NAME}_TESTS PRIVATE
    tests/include/memory
)

target_link_libraries(${PROJECT_NAME}_TESTS PRIVATE
    ${PROJECT_NAME}_LIB
    GTest::gtest_main
    GTest::gmock
)

include(GoogleTest)
gtest_discover_tests(${PROJECT_NAME}_TESTS)

# Custom target that builds and runs tests
add_custom_target(run_tests
    COMMAND ${CMAKE_CTEST_COMMAND} --output-on-failure
    DEPENDS ${PROJECT_NAME}_TESTS
    WORKING_DIRECTORY ${CMAKE_BINARY_DIR}
)