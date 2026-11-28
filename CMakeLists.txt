# ufc3 - ReXGlue Recompiled Project
cmake_minimum_required(VERSION 3.25)
project(ufc3 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(generated/rexglue.cmake)

set(UFC3_SOURCES
    src/main.cpp
)

if(WIN32)
    list(APPEND UFC3_SOURCES src/gpu_preference.cpp)
    add_executable(ufc3 WIN32 ${UFC3_SOURCES})
elseif(IOS)
    add_executable(ufc3 MACOSX_BUNDLE ${UFC3_SOURCES})
    set_target_properties(ufc3 PROPERTIES
        MACOSX_BUNDLE_INFO_PLIST "${CMAKE_CURRENT_SOURCE_DIR}/ios/Info.plist.in"
        MACOSX_BUNDLE_GUI_IDENTIFIER "com.ufc3rex.ios"
        MACOSX_BUNDLE_BUNDLE_NAME "UFC3ReX"
        MACOSX_BUNDLE_SHORT_VERSION_STRING "0.1"
        MACOSX_BUNDLE_BUNDLE_VERSION "1"
    )
else()
    add_executable(ufc3 ${UFC3_SOURCES})
endif()

rexglue_setup_target(ufc3 GPU_PLUGINS xenos)

option(UFC3_NATIVE_RENDERER "Compile in the native (plume D3D12) renderer" OFF)
if(UFC3_NATIVE_RENDERER)
    include(cmake/native_renderer.cmake)
    ufc3_add_native_renderer(ufc3)
endif()
if(IOS)
    target_link_libraries(ufc3 PRIVATE "${CMAKE_BINARY_DIR}/build/rexgraphics.build/$<CONFIG>-iphoneos/librexgraphics.a")
    add_dependencies(ufc3 rexgraphics)
endif()


