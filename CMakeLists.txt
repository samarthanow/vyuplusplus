cmake_minimum_required(VERSION 3.16)

project(vyuplusplus VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_AUTOUIC_SEARCH_PATHS ${CMAKE_CURRENT_SOURCE_DIR}/src/ui)

find_package(Qt6 REQUIRED COMPONENTS Widgets Multimedia MultimediaWidgets)

qt_add_executable(vyuplusplus
    main.cpp
    MainWindow.cpp
    MainWindow.h
    src/ui/mainwindow.ui
    src/timeline/TimelineWidget.cpp
    src/timeline/TimelineWidget.h
    src/video/VideoPlayer.cpp
    src/video/VideoPlayer.h
)

target_link_libraries(vyuplusplus PRIVATE
    Qt6::Widgets
    Qt6::Multimedia
    Qt6::MultimediaWidgets
)