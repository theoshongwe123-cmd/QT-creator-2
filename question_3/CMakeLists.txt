cmake_minimum_required(VERSION 3.19)
project(question_3 LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)
find_package(Qt6 REQUIRED COMPONENTS Xml)

qt_standard_project_setup()

qt_add_executable(question_3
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
    xmlreader.h xmlreader.cpp

    xmlwriter.h xmlwriter.cpp
)

target_link_libraries(question_3
    PRIVATE
        Qt::Core
        Qt::Widgets
        Qt::Xml
)

include(GNUInstallDirs)

install(TARGETS question_3
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET question_3
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
