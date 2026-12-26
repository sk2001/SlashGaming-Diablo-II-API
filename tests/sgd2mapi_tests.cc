/**
 * SlashGaming Diablo II Modding API for C++
 * Copyright (C) 2018-2022  Mir Drualga
 *
 * This file is part of SlashGaming Diablo II Modding API for C++.
 *
 *  This program is free software: you can redistribute it and/or modify
 *  it under the terms of the GNU Affero General Public License as published
 *  by the Free Software Foundation, either version 3 of the License, or
 *  (at your option) any later version.
 *
 *  This program is distributed in the hope that it will be useful,
 *  but WITHOUT ANY WARRANTY; without even the implied warranty of
 *  MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *  GNU Affero General Public License for more details.
 *
 *  You should have received a copy of the GNU Affero General Public License
 *  along with this program.  If not, see <http://www.gnu.org/licenses/>.
 *
 *  Additional permissions under GNU Affero General Public License version 3
 *  section 7
 *
 *  If you modify this Program, or any covered work, by linking or combining
 *  it with Diablo II (or a modified version of that game and its
 *  libraries), containing parts covered by the terms of Blizzard End User
 *  License Agreement, the licensors of this Program grant you additional
 *  permission to convey the resulting work. This additional permission is
 *  also extended to any combination of expansions, mods, and remasters of
 *  the game.
 *
 *  If you modify this Program, or any covered work, by linking or combining
 *  it with any Graphics Device Interface (GDI), DirectDraw, Direct3D,
 *  Glide, OpenGL, or Rave wrapper (or modified versions of those
 *  libraries), containing parts not covered by a compatible license, the
 *  licensors of this Program grant you additional permission to convey the
 *  resulting work.
 *
 *  If you modify this Program, or any covered work, by linking or combining
 *  it with any library (or a modified version of that library) that links
 *  to Diablo II (or a modified version of that game and its libraries),
 *  containing parts not covered by a compatible license, the licensors of
 *  this Program grant you additional permission to convey the resulting
 *  work.
 */

// Tests of the parts of the library that do not need a running game.

#include <windows.h>

#include <cstdio>
#include <cstring>

#include <sgd2mapi.hpp>

namespace {

int failures = 0;

#define CHECK(condition) \
  do { \
    if (!(condition)) { \
      std::printf("%s(%d): failed: %s\n", __FILE__, __LINE__, #condition); \
      ++failures; \
    } \
  } while (false)

void TestColorConversions() {
  const ::mapi::Rgba32BitColor color(0x11, 0x22, 0x33, 0x44);

  CHECK(color.ToRgba() == 0x11223344u);
  CHECK(color.ToBgra() == 0x33221144u);
  CHECK(color.ToArgb() == 0x44112233u);
  CHECK(color.ToAbgr() == 0x44332211u);

  CHECK(::mapi::Rgba32BitColor::FromRgba(0x11223344u).ToRgba() == 0x11223344u);
  CHECK(::mapi::Rgba32BitColor::FromBgra(0x33221144u).ToRgba() == 0x11223344u);
  CHECK(::mapi::Rgba32BitColor::FromArgb(0x44112233u).ToRgba() == 0x11223344u);
  CHECK(::mapi::Rgba32BitColor::FromAbgr(0x44332211u).ToRgba() == 0x11223344u);
}

void TestVideoModeConversions() {
  const ::d2::VideoMode kModes[] = {
      ::d2::VideoMode::kGdi,        ::d2::VideoMode::kSoftware,
      ::d2::VideoMode::kDirectDraw, ::d2::VideoMode::kGlide,
      ::d2::VideoMode::kOpenGl,     ::d2::VideoMode::kDirect3D,
      ::d2::VideoMode::kRave,
  };

  for (::d2::VideoMode mode : kModes) {
    CHECK(::d2::video_mode::ToApiValue(
        ::d2::video_mode::ToGameValue(mode)) == mode);
  }

  CHECK(::d2::video_mode::ToGameValue(::d2::VideoMode::kGlide) == 4);
}

void TestGameVersionNames() {
  using ::d2::GameVersion;
  namespace game_version = ::d2::game_version;

  CHECK(std::strstr(
      game_version::GetName(GameVersion::k1_09D), "1.09D") != nullptr);
  CHECK(std::strstr(
      game_version::GetName(GameVersion::k1_13C), "1.13C") != nullptr);
  CHECK(std::strstr(
      game_version::GetName(GameVersion::kLod1_14D), "1.14D") != nullptr);

  CHECK(!game_version::IsAtLeast1_14(GameVersion::k1_13D));
  CHECK(game_version::IsAtLeast1_14(GameVersion::kLod1_14D));
}

// The game version is recognized from the version of its files.
void TestFileVersionInfo() {
  wchar_t path[MAX_PATH];
  CHECK(GetSystemDirectoryW(path, MAX_PATH) > 0);
  wcscat_s(path, L"\\kernel32.dll");

  const ::mapi::FileVersionInfo info(path);

  CHECK(info.QueryFixedFileInfo().dwSignature == 0xFEEF04BD);
}

} // namespace

int main() {
  TestColorConversions();
  TestVideoModeConversions();
  TestGameVersionNames();
  TestFileVersionInfo();

  std::printf("%d failure(s)\n", failures);

  return failures == 0 ? 0 : 1;
}
