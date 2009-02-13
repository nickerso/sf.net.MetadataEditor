PROJECT(MetadataEditor)
cmake_minimum_required(VERSION 2.6)

# run with:
#   cmake -DCMAKE_BUILD_TYPE=Debug -DCMAKE_INCLUDE_PATH=$HOME/std-libs/CellML_DOM_API-1.5/include/ -DCMAKE_LIBRARY_PATH=$HOME/std-libs/CellML_DOM_API-1.5/lib/ ../..

# Add in the directory with the FindCellML module
SET(CMAKE_MODULE_PATH ${CMAKE_MODULE_PATH} ${MetadataEditor_SOURCE_DIR})

FIND_PACKAGE(wxWidgets COMPONENTS base core REQUIRED)
INCLUDE(${wxWidgets_USE_FILE})

FIND_PACKAGE(CellML REQUIRED QUIET)
FIND_PACKAGE(CUSES REQUIRED QUIET)
FIND_PACKAGE(LibXml2 REQUIRED QUIET)
FIND_PACKAGE(ZLIB REQUIRED QUIET)

ADD_DEFINITIONS(-Wall -Werror
  ${LIBXML2_DEFINITIONS}
)

# Global includes?
INCLUDE_DIRECTORIES(
  ${CELLML_INCLUDE_DIR}
  ${CUSES_INCLUDE_DIR}
  ${LIBXML2_INCLUDE_DIR}
  ${ZLIB_INCLUDE_DIR}
)

SET(MetadataEditor_SRCS
  src/MetadataEditorApp.cpp
  src/MetadataEditor.cpp
  src/UI/MetadataEditorUI.cpp
)

ADD_EXECUTABLE(MetadataEditor ${MetadataEditor_SRCS})
TARGET_LINK_LIBRARIES(MetadataEditor
  ${CELLML_LIBRARIES}
  ${CUSES_LIBRARIES}
  ${wxWidgets_LIBRARIES}
  ${LIBXML2_LIBRARIES}
  ${ZLIB_LIBRARIES}
  -lcurl
)
