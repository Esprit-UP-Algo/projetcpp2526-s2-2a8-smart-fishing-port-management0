# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\projet123_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\projet123_autogen.dir\\ParseCache.txt"
  "projet123_autogen"
  )
endif()
