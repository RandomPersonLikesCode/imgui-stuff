// SPDX-License-Identifier: MIT

#include "./renderer.hh"

#include "../platform/display.hh"

#include <SDL3/SDL.h>

namespace Core::Renderer {
  auto Render() -> void {
    SDL_Renderer *renderer = Platform::Display::GetRenderer();

    SDL_SetRenderDrawColor(renderer, 0, 0, 0, 255);
    SDL_RenderClear(renderer);
  }
} // namespace Core::Renderer
