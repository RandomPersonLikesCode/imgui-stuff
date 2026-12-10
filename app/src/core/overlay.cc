// SPDX-License-Identifier: MIT

#include "./overlay.hh"

#include "../platform/display.hh"
#include "fonts/inter_regular_compressed.h"
#include "imgui.h"
#include "imgui_impl_sdl3.h"
#include "imgui_impl_sdlrenderer3.h"

namespace Core::Overlay {
  auto Create(float scaling) -> void {
    IMGUI_CHECKVERSION();
    ImGui::CreateContext();

    ImGuiIO &io = ImGui::GetIO();
    ImFont *inter_font = io.Fonts->AddFontFromMemoryCompressedTTF(
        InterRegularCompressed_compressed_data,
        InterRegularCompressed_compressed_size, 18.0F);

    ImGuiStyle &style = ImGui::GetStyle();
    style.ScaleAllSizes(scaling);
    style.FontScaleDpi = scaling;
    ImGui::StyleColorsDark();

    ImGui_ImplSDL3_InitForSDLRenderer(Platform::Display::GetWindow(),
                                      Platform::Display::GetRenderer());
    ImGui_ImplSDLRenderer3_Init(Platform::Display::GetRenderer());
  }

  auto Destroy() -> void {
    ImGui_ImplSDLRenderer3_Shutdown();
    ImGui_ImplSDL3_Shutdown();
    ImGui::DestroyContext();
  }

  auto Update() -> void {
    ImGui_ImplSDLRenderer3_NewFrame();
    ImGui_ImplSDL3_NewFrame();
    ImGui::NewFrame();

    ImGui::Begin("Debug");
    ImGui::Text("Render backend: %s",
                SDL_GetRendererName(Platform::Display::GetRenderer()));
    ImGui::Text("Russian: Привет!");
    ImGui::Text("Polish: Cześć!");
    ImGui::End();
  }

  auto Render() -> void {
    ImGui::Render();
    ImGui_ImplSDLRenderer3_RenderDrawData(
        ImGui::GetDrawData(), Platform::Display::GetRenderer());
  }
} // namespace Core::Overlay
