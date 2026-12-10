// SPDX-License-Identifier: MIT

#include "./core/overlay.hh"
#include "./core/renderer.hh"
#include "./platform/display.hh"
#include "./platform/event_handler.hh"

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

auto main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) -> int {
  if (!Platform::Display::Create("Game Template", 800, 600)) {
    SDL_Log("Failed to create display: %s", SDL_GetError());

    Platform::Display::Destroy();
    return 1;
  }

  Core::Overlay::Create(
      SDL_GetDisplayContentScale(SDL_GetPrimaryDisplay()) * 0.8F);

  while (Platform::EventHandler::IsAppRunning()) {
    Platform::EventHandler::HandleEvents();

    Core::Overlay::Update();

    Core::Renderer::Render();
    Core::Overlay::Render();

    Platform::Display::SwapWindow();
  }

  Core::Overlay::Destroy();
  Platform::Display::Destroy();
  return 0;
}
