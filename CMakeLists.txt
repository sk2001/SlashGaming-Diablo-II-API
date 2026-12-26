# SlashGaming Diablo II Modding API
# Copyright (C) 2018-2021  Mir Drualga
#
# This program is free software: you can redistribute it and/or modify
# it under the terms of the GNU Affero General Public License as published
# by the Free Software Foundation, either version 3 of the License, or
# (at your option) any later version.
#
# This program is distributed in the hope that it will be useful,
# but WITHOUT ANY WARRANTY; without even the implied warranty of
# MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
# GNU Affero General Public License for more details.
#
# You should have received a copy of the GNU Affero General Public License
# along with this program.  If not, see <http://www.gnu.org/licenses/>.
#
# Additional permissions under GNU Affero General Public License version 3
# section 7
#
# If you modify this Program, or any covered work, by linking or combining
# it with Diablo II (or a modified version of that game and its
# libraries), containing parts covered by the terms of Blizzard End User
# License Agreement, the licensors of this Program grant you additional
# permission to convey the resulting work. This additional permission is
# also extended to any combination of expansions, mods, and remasters of
# the game.
#
# If you modify this Program, or any covered work, by linking or combining
# it with any Graphics Device Interface (GDI), DirectDraw, Direct3D,
# Glide, OpenGL, or Rave wrapper (or modified versions of those
# libraries), containing parts not covered by a compatible license, the
# licensors of this Program grant you additional permission to convey the
# resulting work.
#
# If you modify this Program, or any covered work, by linking or combining
# it with any library (or a modified version of that library) that links
# to Diablo II (or a modified version of that game and its libraries),
# containing parts not covered by a compatible license, the licensors of
# this Program grant you additional permission to convey the resulting
# work.

cmake_minimum_required(VERSION 3.24)

# Name of the project, also is the name of the library
project(SGD2MAPI LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(PROJECT_DIR "${CMAKE_CURRENT_SOURCE_DIR}/SlashGaming-Diablo-II-API")

set(SOURCE_FILES
    "${PROJECT_DIR}/src/cxx/backend/game_address_table/game_address_locator/game_offset_locator.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_address_table/game_address_locator/game_ordinal_locator.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_function/esi_function.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_function/fastcall_function.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_function/stdcall_function.cc"
    "${PROJECT_DIR}/src/cxx/backend/architecture_opcode.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_address_table.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_library.cc"
    "${PROJECT_DIR}/src/cxx/game_constant/d2_client_game_type.cc"
    "${PROJECT_DIR}/src/cxx/game_constant/d2_draw_effect.cc"
    "${PROJECT_DIR}/src/cxx/game_constant/d2_screen_open_mode.cc"
    "${PROJECT_DIR}/src/cxx/game_constant/d2_text_color.cc"
    "${PROJECT_DIR}/src/cxx/game_constant/d2_text_font.cc"
    "${PROJECT_DIR}/src/cxx/game_constant/d2_video_mode.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2cmp/d2cmp_get_cel_from_cel_context.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2common/d2common_get_global_belt_slot_position.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2gfx/d2gfx_draw_cel_context.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2gfx/d2gfx_draw_rectangle.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2lang/d2lang_get_string_by_index.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2lang/d2lang_unicode_unicode_to_utf8.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2lang/d2lang_unicode_utf8_to_unicode.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_draw_unicode_text.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_get_unicode_text_n_draw_width.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_load_cel_file.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_load_mpq.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_set_pop_up_unicode_text.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_set_unicode_text_font.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_unload_cel_file.cc"
    "${PROJECT_DIR}/src/cxx/game_function/d2win/d2win_unload_mpq.cc"
    "${PROJECT_DIR}/src/cxx/game_patch/game_branch_patch.cc"
    "${PROJECT_DIR}/src/cxx/game_patch/game_buffer_patch.cc"
    "${PROJECT_DIR}/src/cxx/game_patch/game_nop_patch.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_belt_record/d2_belt_record_view.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_belt_record/d2_belt_record_wrapper.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_cel/d2_cel_view.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_cel/d2_cel_wrapper.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_cel_context/d2_cel_context_api.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_cel_context/d2_cel_context_wrapper.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_cel_file/d2_cel_file_api.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_cel_file/d2_cel_file_view.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_cel_file/d2_cel_file_wrapper.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_equipment_layout/d2_equipment_layout_view.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_equipment_layout/d2_equipment_layout_wrapper.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_grid_layout/d2_grid_layout_wrapper.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_inventory_record/d2_inventory_record_view.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_mpq_archive_handle/d2_mpq_archive_handle_api.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_positional_rectangle/d2_positional_rectangle_api.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_positional_rectangle/d2_positional_rectangle_wrapper.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_unicode_char/d2_unicode_string_api.cc"
    "${PROJECT_DIR}/src/cxx/game_struct/d2_unicode_char/d2_unicode_string_view_api.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/bnclient/bnclient_gateway_ip_v4_address.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_game_type.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_general_display_height.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_general_display_width.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_ingame_mouse_position_x.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_ingame_mouse_position_y.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_inventory_arrange_mode.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_screen_open_mode.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_screen_shift_x.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2client/d2client_screen_shift_y.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2common/d2common_global_belts_txt.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2common/d2common_global_inventory_txt.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2ddraw/d2ddraw_display_height.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2ddraw/d2ddraw_display_width.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2direct3d/d2direct3d_display_height.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2direct3d/d2direct3d_display_width.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2gdi/d2gdi_bit_block_height.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2gdi/d2gdi_bit_block_width.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2gfx/d2gfx_resolution_mode.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2gfx/d2gfx_video_mode.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2gfx/d2gfx_window_handle.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2glide/d2glide_display_height.cc"
    "${PROJECT_DIR}/src/cxx/game_variable/d2glide/d2glide_display_width.cc"
    "${PROJECT_DIR}/src/cxx/helper/d2_determine_video_mode.cc"
    "${PROJECT_DIR}/src/cxx/helper/rgba_32bit_color.cc"
    "${PROJECT_DIR}/src/cxx/default_game_library.cc"
    "${PROJECT_DIR}/src/cxx/game_address.cc"
    "${PROJECT_DIR}/src/cxx/game_executable.cc"
    "${PROJECT_DIR}/src/cxx/game_patch.cc"
    "${PROJECT_DIR}/src/cxx/game_version.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_address_table/game_address_table_impl.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_address_table/game_address_locator/game_address_locator.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_address_table/game_address_locator/game_exported_name_locator.cc"
    "${PROJECT_DIR}/src/cxx/backend/d2se/d2se_ini.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_version/game_version_file_signature.cc"
    "${PROJECT_DIR}/src/cxx/backend/d2se/d2se_file_signature.cc"
    "${PROJECT_DIR}/src/cxx/backend/d2se/d2se_game_version.cc"
    "${PROJECT_DIR}/src/cxx/file/file_version_info.cc"
    "${PROJECT_DIR}/src/cxx/backend/game_version/game_version_file_version.cc"
)

add_library(lib${PROJECT_NAME} STATIC ${SOURCE_FILES})
target_precompile_headers(lib${PROJECT_NAME} PRIVATE "${PROJECT_DIR}/src/cxx/backend/pch.hpp")
target_include_directories(lib${PROJECT_NAME} PUBLIC "${PROJECT_DIR}/include")
target_link_libraries(lib${PROJECT_NAME} PUBLIC shlwapi version)

if (MSVC)
    target_compile_definitions(lib${PROJECT_NAME} PRIVATE _CRT_SECURE_NO_WARNINGS)
endif (MSVC)

source_group(TREE ${CMAKE_CURRENT_SOURCE_DIR} FILES ${SOURCE_FILES})

# The tests are built when the library is not a dependency of another project.
if (PROJECT_IS_TOP_LEVEL)
    enable_testing()
    add_subdirectory(tests)
endif (PROJECT_IS_TOP_LEVEL)
