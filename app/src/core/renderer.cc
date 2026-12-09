// SPDX-License-Identifier: MIT

#include "./renderer.hh"

#include "../platform/display.hh"

#include <GLES3/gl32.h>

namespace Core::Renderer {
  auto Create(Platform::Display::SizeInPx window_size) -> void {
    glViewport(0, 0, window_size.width, window_size.height);
    glClearColor(0.0F, 0.0F, 1.0F, 1.0F);
  }

  auto Render() -> void { glClear(GL_COLOR_BUFFER_BIT); }
} // namespace Core::Renderer
