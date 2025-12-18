cmake_minimum_required(VERSION 3.16)

project(DIC_Backend_Architecture LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# --------------------
# Main application
# --------------------
add_executable(DIC_Backend_Architecture
    main.cpp
.gitignore

)

target_include_directories(DIC_Backend_Architecture
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
)

# --------------------
# Google Test
# --------------------
include(FetchContent)

FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/heads/main.zip
)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(DIC_Tests
    tests/test_di.cpp
)

target_link_libraries(DIC_Tests
    gtest_main
)

target_include_directories(DIC_Tests
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}
)

include(GoogleTest)
gtest_discover_tests(DIC_Tests)
