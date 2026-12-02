#pragma once

// Recovered class layout header (include/translated/)
// Class: TIFF

#include "lift_compat.h"

// Recovered field layout for TIFF:
namespace lifted_layout {
struct TIFF_Fields {
    static constexpr ptrdiff_t kOffset_tif_name = 0x0; // char* (evidence: 0x00798150, 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_fd = 0x4; // int32_t (evidence: 0x0079AC80)
    static constexpr ptrdiff_t kOffset_tif_mode = 0x8; // uint32_t (evidence: 0x00798870, 0x007AF360, 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_flags = 0xC; // uint32_t (evidence: 0x00798870, 0x007AF360, 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_curdir = 0x10; // uint32_t (evidence: 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_diroff = 0x14; // uint32_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_image_length = 0x28; // uint32_t (evidence: 0x00798150)
    static constexpr ptrdiff_t kOffset_tif_samplesperpixel_shift = 0x40; // uint8_t (evidence: 0x007BA3E0)
    static constexpr ptrdiff_t kOffset_tif_numberofstrips = 0x44; // uint16_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_td_samplesperpixel = 0x4E; // uint16_t (evidence: 0x007BA270, 0x007BA300)
    static constexpr ptrdiff_t kOffset_rows_per_strip = 0x50; // uint32_t (evidence: 0x00798150)
    static constexpr ptrdiff_t kOffset_strips_per_image = 0xC8; // uint32_t (evidence: 0x00798150)
    static constexpr ptrdiff_t kOffset_num_strips = 0xCC; // uint32_t (evidence: 0x00798150)
    static constexpr ptrdiff_t kOffset_tif_header_magic = 0x150; // uint16_t (evidence: 0x007B9D00, 0x007BA4B0)
    //   alt +0x150: uint8_t[8] tif_header (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_header_version = 0x152; // uint16_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_header_diroff = 0x154; // uint32_t (evidence: 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_typeshift = 0x15C; // uint32_t* (evidence: 0x007B9D00)
    static constexpr ptrdiff_t kOffset_tif_typemask = 0x160; // uint32_t* (evidence: 0x007B9D00)
    static constexpr ptrdiff_t kOffset_tif_currow = 0x164; // uint32_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_curstrip = 0x168; // uint16_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_curtile = 0x16C; // uint32_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_row = 0x170; // uint32_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_dataoff = 0x174; // uint32_t (evidence: 0x007BA3E0)
    static constexpr ptrdiff_t kOffset_field_0x178 = 0x178; // uint16_t (evidence: 0x007BAB60)
    static constexpr ptrdiff_t kOffset_field_0x17c = 0x17C; // uint32_t (evidence: 0x007BAB60)
    static constexpr ptrdiff_t kOffset_decode_strip_fn = 0x1A8; // void* (evidence: 0x00798150)
    static constexpr ptrdiff_t kOffset_tif_cleanup = 0x1C0; // void(*)(void*) (evidence: 0x00798870)
    static constexpr ptrdiff_t kOffset_tif_rawdata = 0x1D8; // uint32_t (evidence: 0x00798870)
    //   alt +0x1D8: uint32_t tif_rawcp (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_rawcc = 0x1DC; // uint32_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_rawdata_0x1E0 = 0x1E0; // uint32_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_rawdatasize = 0x1E4; // uint32_t (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_rawdatasize_0x1E8 = 0x1E8; // uint32_t (evidence: 0x00798870)
    //   alt +0x1E8: uint32_t tif_mapbase (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_mapsize = 0x1EC; // uint32_t (evidence: 0x007B1980)
    //   alt +0x1EC: uint32_t tif_rawcc (evidence: 0x00798870)
    static constexpr ptrdiff_t kOffset_tif_mapproc = 0x1F0; // void* (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_unmapproc = 0x1F4; // void(*)(uint32_t, uint32_t, uint32_t) (evidence: 0x00798870, 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_clientdata = 0x1F8; // void* (evidence: 0x00798870, 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_readproc = 0x1FC; // void* (evidence: 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_writeproc = 0x200; // void* (evidence: 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_seekproc = 0x204; // void* (evidence: 0x007B1980, 0x007BAB60)
    static constexpr ptrdiff_t kOffset_tif_closeproc = 0x208; // void(*)(uint32_t) (evidence: 0x00798870, 0x007B1980)
    static constexpr ptrdiff_t kOffset_tif_sizeproc = 0x20C; // void* (evidence: 0x007B1980)
    static constexpr ptrdiff_t kOffset_post_decode_fn = 0x210; // void* (evidence: 0x00798150)
    static constexpr ptrdiff_t kOffset_tif_base = 0x214; // uint32_t (evidence: 0x00798870)
};
} // namespace lifted_layout
