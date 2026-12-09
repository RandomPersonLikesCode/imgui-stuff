// SPDX-License-Identifier: MIT

#pragma once

struct SDL_Renderer;
struct SDL_Window;

namespace Platform::Display {
  [[nodiscard]]
  auto Create(const char *title, int width, int height) -> bool;
  auto Destroy() -> void;

  auto SwapWindow() -> void;

  auto GetRenderer() -> SDL_Renderer *;
  auto GetWindow() -> SDL_Window *;
} // namespace Platform::Display
