cmake_minimum_required(VERSION 3.19)
project(question_2 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(question_2
    WIN32 MACOSX_BUNDLE
    main.cpp


    shape.h shape.cpp
    shape1property.h shape1property.cpp
    circle.h circle.cpp
    shape2property.h shape2property.cpp
    square.h square.cpp
    ellipse.h ellipse.cpp
    rectangle.h rectangle.cpp
    mainwindow.h mainwindow.cpp
    shaperender.h shaperender.cpp
    shapelist.h shapelist.cpp
    shapefactory.h shapefactory.cpp
)

target_link_libraries(question_2
    PRIVATE
        Qt::Core
        Qt::Widgets
)

include(GNUInstallDirs)

install(TARGETS question_2
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET question_2
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
