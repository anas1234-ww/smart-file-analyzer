cmake_minimum_required(VERSION 4.5)

project(smart_file_analyzer)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(p $ENV{PATH})
message(STATUS "The value is : ${my_value}")
message(STATUS "path :  $ENV{PATH}")
set(src src/main.cpp
        src/Fileinfo.cpp
        src/FileBuffer.cpp)
add_subdirectory(${CMAKE_SOURCE_DIR}/Analyzer)
add_executable(my_app ${src})
target_include_directories(my_app PUBLIC 
                                  include
                                  Analyzer)
target_link_libraries(my_app PUBLIC Analyzer)   
                               
                      
# WARNING
# STATUS
# FATAL_ERROR
# CMAKE_SOURCE_DIR
#if (EXISTS  ${CMAKE_SOURCE_DIR}/main.cpp)
#	message("file exists")
#else ()
#	message(FATAL_ERROR "file is not exits")
#endif ()

