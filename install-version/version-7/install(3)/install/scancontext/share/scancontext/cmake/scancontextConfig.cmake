# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_scancontext_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED scancontext_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(scancontext_FOUND FALSE)
  elseif(NOT scancontext_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(scancontext_FOUND FALSE)
  endif()
  return()
endif()
set(_scancontext_CONFIG_INCLUDED TRUE)

# output package information
if(NOT scancontext_FIND_QUIETLY)
  message(STATUS "Found scancontext: 0.0.1 (${scancontext_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'scancontext' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${scancontext_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(scancontext_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${scancontext_DIR}/${_extra}")
endforeach()
