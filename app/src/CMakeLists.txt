project("main")

add_library("main" SHARED
  # Main
  "main.cc"
  "platform/display.cc"
  "platform/event_handler.cc"
  "core/renderer.cc"
  "core/overlay.cc"

  "platform/display.hh"
  "platform/event_handler.hh"
  "core/renderer.hh"
  "core/overlay.hh"

  # Third-party
  "../../vendor/imgui.cpp"
  "../../vendor/imgui_demo.cpp"
  "../../vendor/imgui_draw.cpp"
  "../../vendor/imgui_impl_sdl3.cpp"
  "../../vendor/imgui_impl_sdlrenderer3.cpp"
  "../../vendor/imgui_tables.cpp"
  "../../vendor/imgui_widgets.cpp"

  "../../vendor/imconfig.h"
  "../../vendor/imgui.h"
  "../../vendor/imgui_impl_sdl3.h"
  "../../vendor/imgui_impl_sdlrenderer3.h"
  "../../vendor/imgui_internal.h"
  "../../vendor/imstb_rectpack.h"
  "../../vendor/imstb_textedit.h"
  "../../vendor/imstb_truetype.h"
)

set_target_properties("main" PROPERTIES
  CXX_VISIBILITY_PRESET hidden
  VISIBILITY_INLINES_HIDDEN TRUE
)

target_compile_options("main" PRIVATE
  "-Wall"
  "-Wextra"
  "-Wpedantic"
  "-fno-rtti"
  "-fno-exceptions"
)

target_compile_definitions("main" PRIVATE
  $<$<CONFIG:Debug>:SDL_ASSERT_LEVEL=3>
  $<$<CONFIG:Release>:SDL_ASSERT_LEVEL=0>
)

target_include_directories("main" PRIVATE
  "${CMAKE_SOURCE_DIR}/vendor"
)

target_link_libraries("main" PRIVATE
  "${android}"
  "${egl}"
  "${gles}"
  "${log}"

  SDL3::SDL3
)
