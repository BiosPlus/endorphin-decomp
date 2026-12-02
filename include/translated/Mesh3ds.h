#pragma once

// Recovered class layout header (include/translated/)
// Class: Mesh3ds

#include "lift_compat.h"

// Recovered field layout for Mesh3ds:
namespace lifted_layout {
struct Mesh3ds_Fields {
    static constexpr ptrdiff_t kOffset_name = 0x0; // char[11] (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4010 = 0xB; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4011 = 0xC; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4013 = 0xD; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4012 = 0xE; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4014 = 0xF; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4017 = 0x10; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4016 = 0x11; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_num_vertices = 0x12; // uint16_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_vertices = 0x14; // void* (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_num_vertex_flags = 0x18; // uint16_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_pad_1a = 0x1A; // uint16_t (evidence: 0x007A7530)
    static constexpr ptrdiff_t kOffset_vertex_flags = 0x1C; // void* (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_num_texcoords = 0x20; // uint16_t (evidence: 0x007A7530)
    //   alt +0x20: uint16_t num_uvs (evidence: 0x007A7C90)
    static constexpr ptrdiff_t kOffset_texcoords = 0x24; // void* (evidence: 0x007A7530)
    //   alt +0x24: void* uvs (evidence: 0x007A7C90)
    static constexpr ptrdiff_t kOffset_has_mesh_info = 0x28; // uint8_t (evidence: 0x007A7C90)
    //   alt +0x28: uint8_t has_tex_info (evidence: 0x007A7530)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint16_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint32_t[6] (evidence: 0x007A7530)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint32_t[12] (evidence: 0x007A7530)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // uint32_t[3] (evidence: 0x007A7530)
    static constexpr ptrdiff_t kOffset_local_matrix = 0x84; // uint32_t[12] (evidence: 0x007A7530)
    //   alt +0x84: uint8_t local_matrix[48] (evidence: 0x007A7C90)
    static constexpr ptrdiff_t kOffset_num_faces = 0xB4; // uint16_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_faces = 0xB8; // void* (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_smoothing_groups = 0xBC; // void* (evidence: 0x007A7C90)
    //   alt +0xBC: void* smooth_groups (evidence: 0x007A7530)
    static constexpr ptrdiff_t kOffset_has_unk_4190 = 0xC0; // uint8_t (evidence: 0x007A7530)
    //   alt +0xC0: uint8_t has_4190 (evidence: 0x007A7C90)
    static constexpr ptrdiff_t kOffset_unk_4190_strings = 0xC1; // char[6][17] (evidence: 0x007A7530)
    //   alt +0xC1: char field_0xc1[6][17] (evidence: 0x007A7C90)
    static constexpr ptrdiff_t kOffset_field_0x127 = 0x127; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_num_materials = 0x128; // uint16_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_materials = 0x12C; // void* (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_flag_4015 = 0x130; // uint8_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_proc_data_size = 0x134; // uint32_t (evidence: 0x007A7530, 0x007A7C90)
    static constexpr ptrdiff_t kOffset_proc_name = 0x138; // char (evidence: 0x007A7C90)
    //   alt +0x138: char[16] field_0x138 (evidence: 0x007A7530)
    static constexpr ptrdiff_t kOffset_proc_data = 0x148; // void* (evidence: 0x007A7530, 0x007A7C90)
};
} // namespace lifted_layout
