// SPDX-License-Identifier: MIT

#pragma once

#include "../platform/display.hh"

namespace Core::Renderer {
  auto Create(Platform::Display::SizeInPx window_size) -> void;
  auto Render() -> void;
} // namespace Core::Renderer
