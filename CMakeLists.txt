cmake_minimum_required(VERSION 3.10)
project(LibraryBookManagementSystem)

# Use C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Source files
set(SOURCES
    book.cpp
    fictionbook.cpp
    sciencebook.cpp
    historybook.cpp
    library.cpp
    main.cpp
)

# Header files
set(HEADERS
    book.h
    fictionbook.h
    sciencebook.h
    historybook.h
    library.h
)

# Create executable
add_executable(LibraryBookManagementSystem ${SOURCES} ${HEADERS})

# Warnings (optional but recommended)
target_compile_options(LibraryBookManagementSystem PRIVATE -Wall -Wextra -pedantic)
