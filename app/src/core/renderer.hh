// SPDX-License-Identifier: MIT

#pragma once

struct SDL_Renderer;

namespace Core::Renderer {
  auto Render(SDL_Renderer *const renderer) -> void;
} // namespace Core::Renderer
