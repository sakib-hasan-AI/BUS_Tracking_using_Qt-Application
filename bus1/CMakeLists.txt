cmake_minimum_required(VERSION 3.16)

project(busssss VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# REQUIRED FOR UI (AUTOUIC), MOC, RCC
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(QT NAMES Qt6 REQUIRED COMPONENTS Widgets)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_add_executable(busssss
    main.cpp

    mainwindow.cpp
    mainwindow.h    `
    mainwindow.ui

    loginwindow.cpp
    loginwindow.h
    loginwindow.ui

    registerwindow.cpp
    registerwindow.h
    registerwindow.ui

    dashboardwindow.cpp
    dashboardwindow.h
    dashboardwindow.ui

    feedbackwindow.cpp
    feedbackwindow.h
    feedbackwindow.ui

    usersystem.cpp
    usersystem.h
)

target_link_libraries(busssss PRIVATE Qt6::Widgets)

# VERY IMPORTANT: include build directory so ui_*.h are visible
target_include_directories(busssss PRIVATE ${CMAKE_CURRENT_BINARY_DIR})
