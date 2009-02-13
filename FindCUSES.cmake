# - Find CUSES
# Find the CellML Units Simplification and Expansion Service includes and 
# library.
# This module defines
#  CUSES_INCLUDE_DIR, where to find CUSES header files.
#  CUSES_LIBRARIES, the libraries needed to use the CUSES.
#  CUSES_FOUND, If false, do not try to use the CUSES.
# also defined, but not for general use are
#  CUSES_LIBRARY, where to find the CUSES library.

FIND_PATH(CUSES_INCLUDE_DIR IfaceCUSES.hxx 
  /usr/include/
  /usr/local/include/
  )

FIND_LIBRARY(CUSES_LIBRARY cuses
  /usr/lib 
  /usr/local/lib
  )

# CUSES depends on anno tools
FIND_LIBRARY(ANNO_TOOLS_LIBRARY annotools
  /usr/lib 
  /usr/local/lib
)

IF (CUSES_LIBRARY AND ANNO_TOOLS_LIBRARY)
  SET(CUSES_LIBRARIES ${CUSES_LIBRARY} ${ANNO_TOOLS_LIBRARY})
  SET(CUSES_FOUND TRUE)
ENDIF (CUSES_LIBRARY AND ANNO_TOOLS_LIBRARY)


IF (CUSES_FOUND)
  IF (NOT CUSES_FIND_QUIETLY)
    MESSAGE(STATUS "Found CUSES: ${CUSES_LIBRARIES}")
  ENDIF (NOT CUSES_FIND_QUIETLY)
ELSE (CUSES_FOUND)
  IF (CUSES_FIND_REQUIRED)
    MESSAGE(FATAL_ERROR "Could not find CUSES")
  ELSE (CUSES_FIND_REQUIRED)
    MESSAGE(STATUS "CUSES not found")
  ENDIF (CUSES_FIND_REQUIRED)
ENDIF (CUSES_FOUND)
