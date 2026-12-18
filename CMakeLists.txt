# Name:        CMakeLists.txt
# Description: Ninja Baseball Bat Man's port: the board's runtime (runtime/), the game (the decompiled C, from the
#              player's ROM set: never in the repository), the window port on SDL 3 (ports/sdl), its iOS app
#              (ports/ios/ios.cmake, when CMAKE_SYSTEM_NAME is iOS), and the checks (tests/)
#
# The game's C: tools/v33/decompile.py writes it from the player's ROM set (README.md: "Building the game"), into
# build/src (the programs) and build/generated (their blocks' timing); NBBATMAN_SOURCE and NBBATMAN_GENERATED name
# other folders. Without it the app is built all the same, and says so instead of running the game.
#
# Computers:
#   cmake -S . -B build/sdl -DCMAKE_BUILD_TYPE=Release && cmake --build build/sdl
#   build/sdl/bin/BatMan [--rom path/to/nbbatman.zip]
# iOS (a Mac with Xcode): see ports/ios/README.md
cmake_minimum_required(VERSION 3.24)
project(nbbatman VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(NBBATMAN_SDL_VERSION 3.4.20)
set(NBBATMAN_SDL_SHA256 f3bb06f55bed9557227a700af2ea62e49497ebdf58037732a731a5fb3ef8581f)
set(NBBATMAN_SDL_URL
	https://github.com/libsdl-org/SDL/releases/download/release-${NBBATMAN_SDL_VERSION}/SDL3-${NBBATMAN_SDL_VERSION}.tar.gz
	CACHE STRING "SDL 3's source archive (a local path works too)")
set(NBBATMAN_BIN_DIR ${CMAKE_BINARY_DIR}/bin CACHE PATH "where the game goes")
option(NBBATMAN_TESTS "the checks of tests/" ON)
option(NBBATMAN_PORT "the window port on SDL 3" ON)
set(NBBATMAN_SOURCE ${CMAKE_SOURCE_DIR}/build/src CACHE PATH "the decompiled programs (game.h, sound/sound.h)")
set(NBBATMAN_GENERATED ${CMAKE_SOURCE_DIR}/build/generated CACHE PATH "their timing (v33_timing.c, v35_timing.c)")

if(MSVC)
	add_compile_options(/W4)
else()
	add_compile_options(-Wall -Wextra)
endif()

# the board's inputs (the controls' tests take them alone)
add_library(nbbatman_runtime STATIC runtime/src/inputs.c)
target_include_directories(nbbatman_runtime PUBLIC runtime/include)

# the game: the board (MAME's scheduler, the M92, its video and its sound chips) and the decompiled programs on it,
# when their C is there
if(EXISTS ${NBBATMAN_SOURCE}/game.h AND EXISTS ${NBBATMAN_SOURCE}/sound/sound.h
		AND EXISTS ${NBBATMAN_GENERATED}/v33_timing.c AND EXISTS ${NBBATMAN_GENERATED}/v35_timing.c)
	set(NBBATMAN_GAME ON)
	file(GLOB main_sources CONFIGURE_DEPENDS ${NBBATMAN_SOURCE}/*.c)
	file(GLOB sound_sources CONFIGURE_DEPENDS ${NBBATMAN_SOURCE}/sound/*.c)
	# the main program (V33), with its runtime; the sound program (V35), with its: each with its own header
	add_library(nbbatman_main OBJECT runtime/src/v33/program.c runtime/src/v33/helpers.c runtime/src/coroutine.c
		${NBBATMAN_GENERATED}/v33_timing.c ${main_sources})
	target_include_directories(nbbatman_main PRIVATE runtime/include ${NBBATMAN_SOURCE})
	add_library(nbbatman_sound OBJECT runtime/src/v35/program.c runtime/src/v35/cpu.c
		${NBBATMAN_GENERATED}/v35_timing.c ${sound_sources})
	target_include_directories(nbbatman_sound PRIVATE runtime/include ${NBBATMAN_SOURCE}/sound)
	foreach(target nbbatman_main nbbatman_sound)
		# the decompiled C is written, not kept by hand: its warnings are the writer's business
		if(MSVC)
			target_compile_options(${target} PRIVATE /w)
		else()
			target_compile_options(${target} PRIVATE -w)
		endif()
	endforeach()
	add_library(nbbatman_board STATIC runtime/src/m92/scheduler.c runtime/src/m92/board.c runtime/src/m92/video.c
		runtime/src/m92/ym2151.cpp runtime/third_party/ymfm/ymfm_opm.cpp
		$<TARGET_OBJECTS:nbbatman_main> $<TARGET_OBJECTS:nbbatman_sound>)
	target_include_directories(nbbatman_board PUBLIC runtime/include PRIVATE runtime/third_party/ymfm)
	target_link_libraries(nbbatman_board PUBLIC nbbatman_runtime)
	# ymfm's headers leave parameters unused
	set_source_files_properties(runtime/third_party/ymfm/ymfm_opm.cpp PROPERTIES COMPILE_OPTIONS
		"$<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-w>")
	set_source_files_properties(runtime/src/m92/ym2151.cpp PROPERTIES COMPILE_OPTIONS
		"$<$<NOT:$<CXX_COMPILER_ID:MSVC>>:-Wno-unused-parameter>")
	message(STATUS "the game's C: ${NBBATMAN_SOURCE}")
else()
	set(NBBATMAN_GAME OFF)
	message(STATUS "the game's C is not in ${NBBATMAN_SOURCE}: the app is built without the game")
endif()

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
set(NBBATMAN_PORT_LIBRARIES nbbatman_runtime SDL3::SDL3-static)
set(NBBATMAN_PORT_DEFINITIONS TOUCH_WITH_SDL)
if(NBBATMAN_GAME)
	# the ROM set's files unpacked with zlib (iOS's and macOS's own)
	list(APPEND NBBATMAN_PORT_SOURCES ports/sdl/romload.c)
	list(APPEND NBBATMAN_PORT_DEFINITIONS NBBATMAN_GAME)
	if(APPLE)
		list(APPEND NBBATMAN_PORT_LIBRARIES nbbatman_board z)
	else()
		find_package(ZLIB REQUIRED)
		list(APPEND NBBATMAN_PORT_LIBRARIES nbbatman_board ZLIB::ZLIB)
	endif()
endif()

if(CMAKE_SYSTEM_NAME STREQUAL "iOS")
	include(ports/ios/ios.cmake)
else()
	add_executable(nbbatman_sdl ${NBBATMAN_PORT_SOURCES})
	target_compile_definitions(nbbatman_sdl PRIVATE ${NBBATMAN_PORT_DEFINITIONS})
	target_include_directories(nbbatman_sdl PRIVATE ports/sdl)
	target_link_libraries(nbbatman_sdl PRIVATE ${NBBATMAN_PORT_LIBRARIES})
	if(NOT MSVC AND NOT APPLE)
		target_link_libraries(nbbatman_sdl PRIVATE m)
	endif()
	set_target_properties(nbbatman_sdl PROPERTIES OUTPUT_NAME BatMan RUNTIME_OUTPUT_DIRECTORY ${NBBATMAN_BIN_DIR})
endif()
