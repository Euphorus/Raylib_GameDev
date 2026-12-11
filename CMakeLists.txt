cmake_minimum_required(VERSION 3.5)
project(Raylib_FPS C)
set(CMAKE_C_STANDARD 99)

#adding raylib
include(FetchContent)
set(FETCHCONTENT_QUIET FALSE)
set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE) #don't build the supplied example
set(BUILD_GAMES OFF CACHE BOOL "" FORCE) #don't build the supplied games

FetchContent_Declare(
	raylib
	GIT_REPOSITORY "https://github.com/raysan5/raylib.git"
    	GIT_TAG "master"
    	GIT_PROGRESS TRUE
)

FetchContent_MakeAvailable(raylib)

#adding our source files
file(GLOB_RECURSE PROJECT_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_LIST_DIR}/src/*.c") #define stuff
set(PROJECT_INCLUDE "${CMAKE_CURRENT_LIST_DIR}/src/") #define project include to be something

#declaring our executable
add_executable(${PROJECT_NAME})
target_sources(${PROJECT_NAME} PRIVATE ${PROJECT_SOURCES})
target_include_directories(${PROJECT_NAME} PRIVATE ${PROJECT_INCLUDE})
target_link_libraries(${PROJECT_NAME} PRIVATE raylib)

#setting ASSETS_PATH
target_compile_definitions(${PROJECT_NAME} PUBLIC RESOURCES_PATH="${CMAKE_CURRENT_SOURCE_DIR}/resouces/") #set the asset path macro

#target_compile_definitions(${PROJECT_NAME} PUBLIC ASSETS_PATH="./assets/") #set the assets path macro in release mode