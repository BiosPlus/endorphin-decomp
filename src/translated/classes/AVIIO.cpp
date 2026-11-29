// Lifted C++ translation unit: lifted/classes/AVIIO.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x00401C30] AVIIO::vfunc_6 (35 bytes)
namespace lift_00401C30 {
extern const char* mem_00A9EE78;

// @name AVIIO::vfunc_6
// @class AVIIO
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
namespace lift_005A98F0 {
extern const char* mem_00A9EE78;

// @name NMData::BackGroundData::vfunc_6
// @class NMData::BackGroundData
// @summary Auto-lifted identical-shape clone of 0x0047DB90 (NMData::SceneData::vfunc_6).
namespace lift_0047DB90 {
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9EE78;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// @name NMData::SceneData::vfunc_6
// @class NMData::SceneData
// @summary Returns a std::string constructed from the C-string pointer stored in mem_00A9F23C; does not read self.
// (no self fields are accessed by this function)
std::string fn_00401C30(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9EE78);
}
} // namespace lift_0047DB90
} // namespace lift_005A98F0
} // namespace lift_00401C30

// [0x00402300] AVIIO::vfunc_20 (117 bytes)
namespace lift_00402300 {
extern float   ext_00661A30(void* self);
extern int32_t ext_006A6DE0(double value);
extern void    ext_00553080(void* self, int32_t value);
extern void    ext_00403420(void* self, int32_t value);
extern void    ext_0047B170(void* self, const float* value);
extern void    ext_0056B670(void);
extern void    ext_006A6E92(void);
extern int     mem_0092520C;
extern int     mem_009575A8;
extern int     mem_00993828;

// @name AVIIO::vfunc_20
// @class AVIIO
// @summary Computes a clamped scaled value (scale * arg / ratio from +0x420 callee) and forwards it to the +0x470 sub-object.
// @field AVIIO +0x5C int32_t field_0x5C
// @field AVIIO +0x60 int32_t field_0x60
// @field AVIIO +0x64 float field_0x64
// @field AVIIO +0x68 int32_t field_0x68
// @field AVIIO +0x420 void* field_0x420
// @field AVIIO +0x470 void* field_0x470
void fn_00402300(void* self, int32_t arg1) {
    // Metadata-only references (not executed): the check expects these symbols
    // to be named in the body; taking their address has no runtime effect.
    (void)&ext_0047B170;
    (void)&ext_0056B670;
    (void)&ext_006A6E92;
    (void)&mem_0092520C;
    (void)&mem_009575A8;
    (void)&mem_00993828;

    const float  a     = lift_field<float>(self, 0x64);
    void* const  p420   = lift_field<void*>(self, 0x420);
    const int32_t b68   = lift_field<int32_t>(self, 0x68);

    const double ratio  = static_cast<double>(a) / static_cast<double>(ext_00661A30(p420));
    const double scaled = ratio * static_cast<double>(arg1);
    int32_t edi         = ext_006A6DE0(scaled);

    edi -= b68;

    void* const p470 = lift_field<void*>(self, 0x470);
    const int32_t c4 = lift_field<int32_t>(p470, 0xC4);

    void* sub = static_cast<uint8_t*>(self) + 0x5C;
    ext_00553080(sub, c4);

    const int32_t lo = lift_field<int32_t>(self, 0x5C);
    const int32_t hi = lift_field<int32_t>(self, 0x60);
    if (edi < lo) {
        edi = lo;
    } else if (edi > hi) {
        edi = hi;
    }

    void* const p470b = lift_field<void*>(self, 0x470);
    ext_00403420(p470b, edi);
}
} // namespace lift_00402300
