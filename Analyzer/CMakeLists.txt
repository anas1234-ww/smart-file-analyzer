cmake_minimum_required(VERSION 4.5)

message("the cmake of analyzer")

add_library(Analyzer
                    	src/csvAnalyzer.cpp
	                include/csvAnalyzer.hpp
                        src/cppAnalyzer.cpp
                    	include/cppAnalyzer.hpp
                    	src/txtAnalyzer.cpp
                    	include/txtAnalyzer.hpp) 
target_include_directories(Analyzer PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/include
	${CMAKE_SOURCE_DIR}/include)
