// SPDX-License-Identifier: MIT

#pragma once

#include <SDL3/SDL.h>

namespace Platform::EventHandler {
  auto HandleEvents() -> void;
  auto IsAppRunning() -> bool;

} // namespace Platform::EventHandler
