cmake_minimum_required(VERSION 3.15)

project(ThePankeyEngine_Meta_Transform)

if(NOT TARGET ThePankeyEngine_Meta_Transform)

    add_library(ThePankeyEngine_Meta_Transform INTERFACE)

    target_include_directories(
        ThePankeyEngine_Meta_Transform
        INTERFACE
            ${CMAKE_CURRENT_SOURCE_DIR}
    )

endif()
