cmake_minimum_required(VERSION 3.20)
project(endorphin_decomp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Shared compile flags and include directories for all translated subsystems.
add_library(endorphin_flags INTERFACE)
target_compile_features(endorphin_flags INTERFACE cxx_std_20)
target_compile_options(endorphin_flags INTERFACE
    -Wall
    -Werror
    -Wno-unused
    -Wno-attributes
    # Lifted x86 code type-puns raw buffers/globals and uses 32-bit x86 stack/IAT
    # layouts that trigger optimizer-only aliasing and bounds warnings on 64-bit.
    -fno-strict-aliasing
    -Wno-array-bounds
    -Wno-stringop-overflow
)
target_include_directories(endorphin_flags INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/include/translated
    ${CMAKE_CURRENT_SOURCE_DIR}/include/matched
)

function(endorphin_add_static_lib TARGET_NAME)
    add_library(${TARGET_NAME} STATIC ${ARGN})
    target_link_libraries(${TARGET_NAME} PRIVATE endorphin_flags)
endfunction()

# Core modular static library targets in src/translated/
file(GLOB ENDORPHIN_XML_SOURCES CONFIGURE_DEPENDS
    src/translated/AdvXMLParser/*.cpp
)
endorphin_add_static_lib(endorphin_xml ${ENDORPHIN_XML_SOURCES})

file(GLOB ENDORPHIN_GEOMETRY_SOURCES CONFIGURE_DEPENDS
    src/translated/Geometry/*.cpp
)
endorphin_add_static_lib(endorphin_geometry ${ENDORPHIN_GEOMETRY_SOURCES})

file(GLOB_RECURSE ENDORPHIN_EXPR_SOURCES CONFIGURE_DEPENDS
    src/translated/ExprParser/*.cpp
)
endorphin_add_static_lib(endorphin_expr ${ENDORPHIN_EXPR_SOURCES})

file(GLOB ENDORPHIN_INTERPOLATOR_SOURCES CONFIGURE_DEPENDS
    src/translated/Interpolator/*.cpp
)
endorphin_add_static_lib(endorphin_interpolator ${ENDORPHIN_INTERPOLATOR_SOURCES})

file(GLOB ENDORPHIN_ASF_SOURCES CONFIGURE_DEPENDS
    src/translated/ASFData/*.cpp
)
endorphin_add_static_lib(endorphin_asf ${ENDORPHIN_ASF_SOURCES})

file(GLOB ENDORPHIN_PRIMITIVES_SOURCES CONFIGURE_DEPENDS
    src/translated/Primitives/*.cpp
)
endorphin_add_static_lib(endorphin_primitives ${ENDORPHIN_PRIMITIVES_SOURCES})

file(GLOB ENDORPHIN_NMDATA_SOURCES CONFIGURE_DEPENDS
    src/translated/NMData/*.cpp
)
endorphin_add_static_lib(endorphin_nmdata ${ENDORPHIN_NMDATA_SOURCES})

file(GLOB ENDORPHIN_PHYSICS_SOURCES CONFIGURE_DEPENDS
    src/translated/MdtArthur/*.cpp
    src/translated/RuntimeEngine/*.cpp
    src/translated/Sensors/*.cpp
    src/translated/StateMachine/*.cpp
)
endorphin_add_static_lib(endorphin_physics ${ENDORPHIN_PHYSICS_SOURCES})

file(GLOB ENDORPHIN_CHROMOSOME_SOURCES CONFIGURE_DEPENDS
    src/translated/Chromosome/*.cpp
)
endorphin_add_static_lib(endorphin_chromosome ${ENDORPHIN_CHROMOSOME_SOURCES})

set(ENDORPHIN_IO_SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/src/translated/classes/BVHIO.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/translated/classes/AcclaimIO.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/translated/classes/Acclaim2CharacterIO.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/translated/classes/Acclaim2MotionIO.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/translated/classes/NMFileIO.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/translated/classes/FBXIO.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/translated/classes/AVIIO.cpp
)
endorphin_add_static_lib(endorphin_io ${ENDORPHIN_IO_SOURCES})

file(GLOB_RECURSE ENDORPHIN_UI_SOURCES CONFIGURE_DEPENDS
    src/translated/NMCamera/*.cpp
    src/translated/ToolGraphics/*.cpp
    src/translated/UtilityGraphics/*.cpp
    src/translated/VMCSModes/*.cpp
    src/translated/MultiTrackView/*.cpp
    src/translated/Properties/*.cpp
    src/translated/Commands/*.cpp
    src/translated/TriggeredEventMarkers/*.cpp
    src/translated/SeverEventTypes/*.cpp
    src/translated/SpinButtonStates/*.cpp
)
endorphin_add_static_lib(endorphin_ui ${ENDORPHIN_UI_SOURCES})

option(ENDORPHIN_BUILD_ALL_TUS
    "Build remaining translated TUs (leaf, classes, templates, clones, thunks)"
    OFF
)

if(ENDORPHIN_BUILD_ALL_TUS)
    file(GLOB ENDORPHIN_LEAF_SOURCES CONFIGURE_DEPENDS
        src/translated/leaf/*.cpp
    )
    endorphin_add_static_lib(endorphin_leaf ${ENDORPHIN_LEAF_SOURCES})

    file(GLOB ENDORPHIN_CLASSES_SOURCES CONFIGURE_DEPENDS
        src/translated/classes/*.cpp
    )
    list(REMOVE_ITEM ENDORPHIN_CLASSES_SOURCES ${ENDORPHIN_IO_SOURCES})
    endorphin_add_static_lib(endorphin_classes ${ENDORPHIN_CLASSES_SOURCES})

    file(GLOB ENDORPHIN_TEMPLATES_SOURCES CONFIGURE_DEPENDS
        src/translated/templates/*.cpp
    )
    endorphin_add_static_lib(endorphin_templates ${ENDORPHIN_TEMPLATES_SOURCES})

    file(GLOB ENDORPHIN_CLONES_SOURCES CONFIGURE_DEPENDS
        src/translated/clones/*.cpp
    )
    endorphin_add_static_lib(endorphin_clones ${ENDORPHIN_CLONES_SOURCES})

    file(GLOB ENDORPHIN_THUNKS_SOURCES CONFIGURE_DEPENDS
        src/translated/thunks/*.cpp
    )
    endorphin_add_static_lib(endorphin_thunks ${ENDORPHIN_THUNKS_SOURCES})
endif()

# Multi-TU link & behavioral smoke executable
add_executable(endorphin_link_smoke
    src/translated/classes/BVHIO.cpp
    tests/link_smoke_stubs.cpp
)
target_link_libraries(endorphin_link_smoke PRIVATE
    endorphin_flags
    endorphin_xml
    endorphin_geometry
)

# CTest integration
enable_testing()

add_test(
    NAME static_invariants
    COMMAND python3 ${CMAKE_SOURCE_DIR}/tests/static_invariants_test.py
)

add_test(
    NAME link_and_behavioral_smoke
    COMMAND $<TARGET_FILE:endorphin_link_smoke>
    WORKING_DIRECTORY ${CMAKE_SOURCE_DIR}
)
