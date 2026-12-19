# Name:        ios.cmake
# Description: the iOS and iPadOS app (CMake's Xcode generator): the game on SDL 3's UIKit backend, for an iPhone or
#              an iPad (arm64) or the Simulator, and an unsigned .ipa of it
#
# Included by CMakeLists.txt when CMAKE_SYSTEM_NAME is iOS. The app carries nothing of the game: the player puts
# MAME's nbbatman.zip in its Documents folder, which the Files app shows (Info.plist.in: UIFileSharingEnabled,
# LSSupportsOpeningDocumentsInPlace), and the game reads it there. Landscape, the whole screen (the picture edge to
# edge, the controls in the safe area: main.c), the touch controls (touch.c), and the controllers iOS knows (MFi,
# Xbox, PlayStation, Switch Pro, through Apple's GameController). The app is not signed unless NBBATMAN_IOS_TEAM
# names a development team (a Mac building for its own iPhone): the .ipa is unsigned, and the player's sideloading
# tool (AltStore, SideStore, Sideloadly) signs it as it installs it. Never the App Store: the game is Irem's, and
# the player brings the ROM set.
#
#   cmake -S . -B build/ios -G Xcode -DCMAKE_SYSTEM_NAME=iOS -DCMAKE_OSX_ARCHITECTURES=arm64
#       -DCMAKE_OSX_DEPLOYMENT_TARGET=15.0 [-DCMAKE_OSX_SYSROOT=iphonesimulator] [-DNBBATMAN_IOS_TEAM=<team ID>]
#   cmake --build build/ios --config Release --target nbbatman_ios_app -- CODE_SIGNING_ALLOWED=NO
# The app: NBBATMAN_BIN_DIR/ios/BatMan.app (shown as "Bat Man"); for a device, also BatMan.ipa beside it.

if(NOT CMAKE_GENERATOR STREQUAL "Xcode")
	message(FATAL_ERROR "The iOS build is the Xcode generator's (-G Xcode): Xcode compiles the launch screen and puts "
		"the bundle together")
endif()

set(NBBATMAN_IOS_TEAM "" CACHE STRING "The development team that signs the app (none: unsigned)")
set(NBBATMAN_IOS_ID "io.github.nbbatman-port.batman" CACHE STRING "The app's bundle identifier")
set(NBBATMAN_IOS_OUT ${NBBATMAN_BIN_DIR}/ios)
set(NBBATMAN_IOS_NAME "Bat Man")
if(CMAKE_OSX_SYSROOT MATCHES "[Ss]imulator")
	set(NBBATMAN_IOS_SIMULATOR ON)
endif()

# the launch screen and the icon (Assets.xcassets: tools/make_icon.py's), which Xcode compiles into the bundle
set(NBBATMAN_IOS_RESOURCES ports/ios/LaunchScreen.storyboard ports/ios/Assets.xcassets)
set_source_files_properties(${NBBATMAN_IOS_RESOURCES} PROPERTIES MACOSX_PACKAGE_LOCATION Resources)

add_executable(nbbatman_ios MACOSX_BUNDLE ${NBBATMAN_PORT_SOURCES} ${NBBATMAN_IOS_RESOURCES})
target_compile_definitions(nbbatman_ios PRIVATE ${NBBATMAN_PORT_DEFINITIONS})
target_include_directories(nbbatman_ios PRIVATE ports/sdl)
target_link_libraries(nbbatman_ios PRIVATE ${NBBATMAN_PORT_LIBRARIES})
set_target_properties(nbbatman_ios PROPERTIES OUTPUT_NAME BatMan
	MACOSX_BUNDLE_INFO_PLIST ${CMAKE_SOURCE_DIR}/ports/ios/Info.plist.in
	MACOSX_BUNDLE_BUNDLE_NAME ${NBBATMAN_IOS_NAME} MACOSX_BUNDLE_GUI_IDENTIFIER ${NBBATMAN_IOS_ID}
	MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION} MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
	XCODE_ATTRIBUTE_PRODUCT_BUNDLE_IDENTIFIER ${NBBATMAN_IOS_ID}
	XCODE_ATTRIBUTE_TARGETED_DEVICE_FAMILY "1,2"
	XCODE_ATTRIBUTE_ASSETCATALOG_COMPILER_APPICON_NAME AppIcon)
foreach(config IN ITEMS "" _DEBUG _RELEASE _RELWITHDEBINFO _MINSIZEREL)
	set_target_properties(nbbatman_ios PROPERTIES RUNTIME_OUTPUT_DIRECTORY${config} ${NBBATMAN_IOS_OUT})
endforeach()
if(NBBATMAN_IOS_TEAM)
	set_target_properties(nbbatman_ios PROPERTIES XCODE_ATTRIBUTE_DEVELOPMENT_TEAM ${NBBATMAN_IOS_TEAM}
		XCODE_ATTRIBUTE_CODE_SIGN_STYLE Automatic XCODE_ATTRIBUTE_CODE_SIGN_IDENTITY "Apple Development")
else()
	set_target_properties(nbbatman_ios PROPERTIES XCODE_ATTRIBUTE_CODE_SIGNING_ALLOWED NO
		XCODE_ATTRIBUTE_CODE_SIGN_IDENTITY "")
endif()

set(outputs "")
if(NOT NBBATMAN_IOS_SIMULATOR)
	# the .ipa: the app in Payload/, zipped (ditto keeps the bundle's permissions), as a sideloading tool takes it
	set(stage ${CMAKE_BINARY_DIR}/ipa)
	set(ipa ${NBBATMAN_IOS_OUT}/BatMan.ipa)
	add_custom_command(OUTPUT ${ipa}
		COMMAND ${CMAKE_COMMAND} -E rm -rf ${stage} ${ipa}
		COMMAND ${CMAKE_COMMAND} -E make_directory ${stage}/Payload
		COMMAND ditto $<TARGET_BUNDLE_DIR:nbbatman_ios> ${stage}/Payload/BatMan.app
		COMMAND ${CMAKE_COMMAND} -E chdir ${stage} ditto -c -k --keepParent Payload ${ipa}
		DEPENDS nbbatman_ios
		COMMENT "BatMan.ipa (unsigned: the player's sideloading tool signs it)"
		VERBATIM)
	list(APPEND outputs ${ipa})
endif()
add_custom_target(nbbatman_ios_app ALL DEPENDS ${outputs})
add_dependencies(nbbatman_ios_app nbbatman_ios)
