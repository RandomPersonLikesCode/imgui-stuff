// SPDX-License-Identifier: MIT

#include "./display.hh"

#include <SDL3/SDL.h>
#include <SDL3/SDL_assert.h>

namespace {
  SDL_Window *window_g = nullptr;
  SDL_Renderer *renderer_g = nullptr;
} // namespace

namespace Platform::Display {
  [[nodiscard]]
  auto Create(const char *title, int width, int height) -> bool {
    // Avoid double init
    SDL_assert((window_g == nullptr || renderer_g == nullptr) &&
               "display is double-initialized");

    SDL_SetHint(SDL_HINT_ANDROID_TRAP_BACK_BUTTON, "1");
    SDL_SetHint(SDL_HINT_ORIENTATIONS, "LandscapeLeft LandscapeRight");

    if (!SDL_Init(SDL_INIT_VIDEO)) {
      return false;
    }

    if (!SDL_CreateWindowAndRenderer(title, width, height,
                                     SDL_WINDOW_FULLSCREEN, &window_g,
                                     &renderer_g)) {
      return false;
    }

    return true;
  }

  auto Destroy() -> void {
    SDL_DestroyRenderer(renderer_g);
    SDL_DestroyWindow(window_g);
    SDL_Quit();
  }

  auto SwapWindow() -> void { SDL_RenderPresent(renderer_g); }

  auto GetRenderer() -> SDL_Renderer * { return renderer_g; }
  auto GetWindow() -> SDL_Window * { return window_g; }
} // namespace Platform::Display
