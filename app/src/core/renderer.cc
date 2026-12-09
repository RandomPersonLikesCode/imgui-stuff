// SPDX-License-Identifier: MIT

#include "./renderer.hh"

#include <SDL3/SDL.h>

namespace Core::Renderer {
  auto Render(SDL_Renderer *const renderer) -> void {
    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
  }
} // namespace Core::Renderer
