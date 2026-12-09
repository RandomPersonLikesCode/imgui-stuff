// SPDX-License-Identifier: MIT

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

  while (Platform::EventHandler::IsAppRunning()) {
    Platform::EventHandler::HandleEvents();

    Core::Renderer::Render(Platform::Display::GetRenderer());

    Platform::Display::SwapWindow();
  }

  Platform::Display::Destroy();
  return 0;
}
