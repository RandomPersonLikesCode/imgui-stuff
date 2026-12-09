// SPDX-License-Identifier: MIT

#include "./core/renderer.hh"
#include "./platform/display.hh"
#include "./platform/event_handler.hh"
#include "imgui.h"
#include "imgui_impl_sdl3.h"
#include "imgui_impl_sdlrenderer3.h"

#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>

auto main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) -> int {
  if (!Platform::Display::Create("Game Template", 800, 600)) {
    SDL_Log("Failed to create display: %s", SDL_GetError());

    Platform::Display::Destroy();
    return 1;
  }

  float scaling =
      SDL_GetDisplayContentScale(SDL_GetPrimaryDisplay()) - 0.3F;

  IMGUI_CHECKVERSION();
  ImGui::CreateContext();

  ImGuiStyle &style = ImGui::GetStyle();
  style.ScaleAllSizes(scaling);
  style.FontScaleDpi = scaling;
  ImGui::StyleColorsDark();

  ImGui_ImplSDL3_InitForSDLRenderer(Platform::Display::GetWindow(),
                                    Platform::Display::GetRenderer());
  ImGui_ImplSDLRenderer3_Init(Platform::Display::GetRenderer());

  while (Platform::EventHandler::IsAppRunning()) {
    Platform::EventHandler::HandleEvents();

    ImGui_ImplSDLRenderer3_NewFrame();
    ImGui_ImplSDL3_NewFrame();
    ImGui::NewFrame();

    ImGui::Begin("Debug");
    ImGui::Text("Render backend: %s",
                SDL_GetRendererName(Platform::Display::GetRenderer()));
    ImGui::End();

    ImGui::Render();

    Core::Renderer::Render(Platform::Display::GetRenderer());

    ImGui_ImplSDLRenderer3_RenderDrawData(
        ImGui::GetDrawData(), Platform::Display::GetRenderer());
    Platform::Display::SwapWindow();
  }

  Platform::Display::Destroy();
  return 0;
}
