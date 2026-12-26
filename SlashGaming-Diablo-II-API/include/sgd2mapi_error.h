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

#ifndef SGD2MAPI_ERROR_H_
#define SGD2MAPI_ERROR_H_

/*
 * Reports a fatal error in a message box and ends the process. Usable from
 * both C and C++.
 */

#include <stdarg.h>
#include <stdlib.h>
#include <wchar.h>
#include <windows.h>

#define MAPI_ERROR_CAPACITY 1024

__declspec(noreturn) static __inline void Mapi_ExitOnGeneralError(
    const wchar_t* caption_text,
    const wchar_t* message_format,
    const wchar_t* file_path,
    unsigned int line,
    ...
) {
  wchar_t details[MAPI_ERROR_CAPACITY];
  wchar_t message[MAPI_ERROR_CAPACITY];
  va_list args;

  va_start(args, line);
  _vsnwprintf(details, MAPI_ERROR_CAPACITY, message_format, args);
  details[MAPI_ERROR_CAPACITY - 1] = L'\0';
  va_end(args);

  _snwprintf(
      message,
      MAPI_ERROR_CAPACITY,
      L"File: %ls \nLine: %u \n\n%ls",
      file_path,
      line,
      details
  );
  message[MAPI_ERROR_CAPACITY - 1] = L'\0';

  MessageBoxW(NULL, message, caption_text, MB_OK | MB_ICONERROR);
  exit(EXIT_FAILURE);
}

__declspec(noreturn) static __inline void Mapi_ExitOnConstantMappingError(
    const wchar_t* file_path,
    unsigned int line,
    int value
) {
  Mapi_ExitOnGeneralError(
      L"Error",
      L"Constant with value %d could not be mapped.",
      file_path,
      line,
      value
  );
}

__declspec(noreturn) static __inline void Mapi_ExitOnWindowsFunctionError(
    const wchar_t* file_path,
    unsigned int line,
    const wchar_t* function_name,
    DWORD last_error
) {
  Mapi_ExitOnGeneralError(
      L"Error",
      L"Windows function error on %ls with error code 0x%X.",
      file_path,
      line,
      function_name,
      last_error
  );
}

#endif /* SGD2MAPI_ERROR_H_ */
