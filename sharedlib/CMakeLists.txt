cmake_minimum_required(VERSION 3.22)

set(TARGET_NAME SampleLib)

file(GLOB_RECURSE SAMPLE_HDRS RELATIVE ${CMAKE_CURRENT_SOURCE_DIR} "src/*.hpp")
file(GLOB_RECURSE SAMPLE_SRCS RELATIVE ${CMAKE_CURRENT_SOURCE_DIR} "src/*.cpp")

add_library(${TARGET_NAME} ${SAMPLE_HDRS} ${SAMPLE_SRCS})
target_include_directories(${TARGET_NAME} PUBLIC
	$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/src>
	$<INSTALL_INTERFACE:./>
)

if(BUILD_SHARED_LIBS)
    if(WIN32)
        target_compile_definitions(${TARGET_NAME} PRIVATE SAMPLELIB_EXPORTS)
        target_compile_definitions(${TARGET_NAME} INTERFACE SAMPLELIB_IMPORTS)
    endif()
endif()

set_cxx_project_standards(${TARGET_NAME} 20 FALSE)

target_installation_behaviour(
	CONFIG_FILE ${CMAKE_CURRENT_SOURCE_DIR}/cmake/config.cmake.in
	TARGET_NAME ${TARGET_NAME}
	VERSION ${PROJECT_VERSION}
	PROJECT_NAME ${PROJECT_NAME}
	NAMESPACE "SampleLib"
	HEADER_INPUT ${CMAKE_CURRENT_SOURCE_DIR}/src/
	HEADER_OUTPUT ./include/SampleLib)