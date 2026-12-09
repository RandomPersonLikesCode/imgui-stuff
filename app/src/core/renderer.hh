// SPDX-License-Identifier: MIT

#pragma once

struct SDL_Renderer;

namespace Core::Renderer {
  auto Render(SDL_Renderer *renderer) -> void;
} // namespace Core::Renderer
