# Name:        CMakeLists.txt
# Description: Ninja Baseball Bat Man's port: the board's runtime (runtime/), the window port on SDL 3 (ports/sdl),
#              its iOS app (ports/ios/ios.cmake, when CMAKE_SYSTEM_NAME is iOS), and the checks (tests/)
#
# Computers:
#   cmake -S . -B build/sdl -DCMAKE_BUILD_TYPE=Release && cmake --build build/sdl
#   build/sdl/bin/BatMan [--rom path/to/nbbatman.zip]
# iOS (a Mac with Xcode): see ports/ios/README.md
cmake_minimum_required(VERSION 3.24)
project(nbbatman VERSION 0.1.0 LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(NBBATMAN_SDL_VERSION 3.4.20)
set(NBBATMAN_SDL_SHA256 f3bb06f55bed9557227a700af2ea62e49497ebdf58037732a731a5fb3ef8581f)
set(NBBATMAN_SDL_URL
	https://github.com/libsdl-org/SDL/releases/download/release-${NBBATMAN_SDL_VERSION}/SDL3-${NBBATMAN_SDL_VERSION}.tar.gz
	CACHE STRING "SDL 3's source archive (a local path works too)")
set(NBBATMAN_BIN_DIR ${CMAKE_BINARY_DIR}/bin CACHE PATH "where the game goes")
option(NBBATMAN_TESTS "the checks of tests/" ON)
option(NBBATMAN_PORT "the window port on SDL 3" ON)

if(MSVC)
	add_compile_options(/W4)
else()
	add_compile_options(-Wall -Wextra)
endif()

# the board's runtime: today its inputs; the M92's video, sound and CPUs' glue will join them
add_library(nbbatman_runtime STATIC runtime/src/inputs.c)
target_include_directories(nbbatman_runtime PUBLIC runtime/include)

# the touch controls' logic and the ROM set's check, without SDL (the tests take them alone)
add_library(nbbatman_controls STATIC ports/sdl/touch.c ports/sdl/romcheck.c)
target_include_directories(nbbatman_controls PUBLIC ports/sdl)
target_link_libraries(nbbatman_controls PUBLIC nbbatman_runtime)
if(NOT MSVC AND NOT APPLE)
	target_link_libraries(nbbatman_controls PUBLIC m)
endif()

if(NBBATMAN_TESTS AND NOT CMAKE_SYSTEM_NAME STREQUAL "iOS")
	enable_testing()
	add_executable(test_controls tests/test_controls.c)
	target_link_libraries(test_controls PRIVATE nbbatman_controls)
	add_test(NAME controls COMMAND test_controls)
endif()

if(NOT NBBATMAN_PORT)
	return()
endif()

# SDL 3 from its source, static
include(FetchContent)
FetchContent_Declare(SDL3 URL ${NBBATMAN_SDL_URL} URL_HASH SHA256=${NBBATMAN_SDL_SHA256})
set(SDL_SHARED OFF CACHE BOOL "" FORCE)
set(SDL_STATIC ON CACHE BOOL "" FORCE)
set(SDL_TEST_LIBRARY OFF CACHE BOOL "" FORCE)
if(CMAKE_SYSTEM_NAME STREQUAL "iOS")
	# iOS's controllers come through Apple's GameController framework; SDL's HIDAPI would ask for Bluetooth
	set(SDL_HIDAPI OFF CACHE BOOL "" FORCE)
endif()
FetchContent_MakeAvailable(SDL3)

# the port's sources, with the touch controls' drawing (TOUCH_WITH_SDL)
set(NBBATMAN_PORT_SOURCES ports/sdl/main.c ports/sdl/touch.c ports/sdl/romcheck.c)

if(CMAKE_SYSTEM_NAME STREQUAL "iOS")
	include(ports/ios/ios.cmake)
else()
	add_executable(nbbatman_sdl ${NBBATMAN_PORT_SOURCES})
	target_compile_definitions(nbbatman_sdl PRIVATE TOUCH_WITH_SDL)
	target_include_directories(nbbatman_sdl PRIVATE ports/sdl)
	target_link_libraries(nbbatman_sdl PRIVATE nbbatman_runtime SDL3::SDL3-static)
	if(NOT MSVC AND NOT APPLE)
		target_link_libraries(nbbatman_sdl PRIVATE m)
	endif()
	set_target_properties(nbbatman_sdl PROPERTIES OUTPUT_NAME BatMan RUNTIME_OUTPUT_DIRECTORY ${NBBATMAN_BIN_DIR})
endif()
