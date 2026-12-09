// SPDX-License-Identifier: MIT

#include "./core/renderer.hh"
#include "./platform/display.hh"
#include "./platform/event_handler.hh"

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

/*
 * TODO: if needed, split it into more proper one:
 *  Platform: Display, Logging, and EventHandler
 *  Core: Renderer, OpenGL stuff, Physics, ECS
 */

auto main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) -> int {
  if (!Platform::Display::Create("Game Template", 800, 600)) {
    SDL_Log("Failed to create display");

    Platform::Display::Destroy();
    return 1;
  }

  Core::Renderer::Create(Platform::Display::GetSizeInPx());

  while (Platform::EventHandler::IsAppRunning()) {
    Platform::EventHandler::HandleEvents();

    Core::Renderer::Render();

    Platform::Display::SwapWindow();
  }

  Platform::Display::Destroy();
  return 0;
}
