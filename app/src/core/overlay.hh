// SPDX-License-Identifier: MIT

#pragma once

namespace Core::Overlay {
  auto Create(float scaling) -> void;
  auto Destroy() -> void;

  auto Update() -> void;
  auto Render() -> void;
} // namespace Core::Overlay
