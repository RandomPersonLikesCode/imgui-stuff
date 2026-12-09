// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>

namespace Platform::Display {
  struct SizeInPx {
    int width;
    int height;
  };

  [[nodiscard]]
  auto Create(const char *title, int width, int height) -> bool;
  auto Destroy() -> void;

  auto SwapWindow() -> void;
  auto GetSizeInPx() -> SizeInPx;
} // namespace Platform::Display
