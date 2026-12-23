cmake_minimum_required(VERSION 3.22)

project(VOTV_mods LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(WIN32)
    add_subdirectory(external/UE4SS)

    add_library(VotVCoop SHARED
            src/game/Mod.cpp
    )

    target_link_libraries(VotVCoop PRIVATE UE4SS)
    target_include_directories(VotVCoop PRIVATE include)

    set_target_properties(VotVCoop PROPERTIES
            OUTPUT_NAME "main"
    )
else()
    add_executable(VOTV_mods src/main.cpp)
    target_include_directories(VOTV_mods PRIVATE include)
endif()