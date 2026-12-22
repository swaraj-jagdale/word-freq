# CMakeList.txt : CMake project for word-freq, include source and define
# project specific logic here.
#

# Add source to this project's executable.
add_executable (word-freq "word-freq.cpp" "word-freq.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET word-freq PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
option(ASAN "Build with AddressSanitizer" OFF)

if (MSVC)
  target_compile_options(word-freq PRIVATE /W4)
else()
  target_compile_options(word-freq PRIVATE -Wall -Wextra -Wpedantic)
endif()

if (ASAN)
  if (MSVC)
    target_compile_options(word-freq PRIVATE
      /fsanitize=address
      /Zi
    )
  else()
    target_compile_options(word-freq PRIVATE
      -fsanitize=address
      -fno-omit-frame-pointer
    )
    target_link_options(word-freq PRIVATE -fsanitize=address)
  endif()
endif()