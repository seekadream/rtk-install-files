# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_localizer_fast_vgicp_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED localizer_fast_vgicp_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(localizer_fast_vgicp_FOUND FALSE)
  elseif(NOT localizer_fast_vgicp_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(localizer_fast_vgicp_FOUND FALSE)
  endif()
  return()
endif()
set(_localizer_fast_vgicp_CONFIG_INCLUDED TRUE)

# output package information
if(NOT localizer_fast_vgicp_FIND_QUIETLY)
  message(STATUS "Found localizer_fast_vgicp: 0.0.0 (${localizer_fast_vgicp_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'localizer_fast_vgicp' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${localizer_fast_vgicp_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(localizer_fast_vgicp_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${localizer_fast_vgicp_DIR}/${_extra}")
endforeach()
