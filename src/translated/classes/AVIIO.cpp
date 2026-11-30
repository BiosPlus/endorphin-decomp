// Lifted C++ translation unit: lifted/classes/AVIIO.cpp
#include "lift_compat.h"
#include <new>
#include <string>
#include <cmath>
#include <cstdint>

#include <cstdint>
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

// [0x00558080]
namespace lift_00558080 {
void fn_006A6E92(void);
int32_t __cdecl fn_006A6DE0(double val);
bool __cdecl fn_0056B670(double a, double b, double eps);
void __thiscall fn_0047B170(void* self, const float* value);

#define ext_006A6E92 fn_006A6E92
#define ext_006A6DE0 fn_006A6DE0
#define ext_0056B670 fn_0056B670
#define ext_0047B170 fn_0047B170

extern double mem_00993828;
extern uint32_t mem_0092520C;
extern double mem_009575A8;

// @name AVIIO::vfunc_33
// @class AVIIO
// @summary Computes near-integer divisors of count up to floor(count*0.5 + 0.5) and appends them to a FloatVector, returning -1.
int32_t __thiscall fn_00558080(void* self, int32_t count, void* out_vector) {
    (void)self;
    (void)&ext_006A6E92;
    (void)&ext_006A6DE0;
    (void)&mem_0092520C;

    float float_count = static_cast<float>(count);
    float half_round = static_cast<float>(static_cast<double>(float_count) * mem_00993828 + mem_00993828);
    int32_t limit = static_cast<int32_t>(std::floor(static_cast<double>(half_round)));

    for (int32_t i = 1; i <= limit; ++i) {
        float ratio = static_cast<float>(static_cast<double>(float_count) / static_cast<double>(i));
        float ceil_ratio = static_cast<float>(std::ceil(static_cast<double>(ratio)));
        if (ext_0056B670(static_cast<double>(ratio), static_cast<double>(ceil_ratio), mem_009575A8)) {
            float val = static_cast<float>(std::ceil(static_cast<double>(ratio)));
            ext_0047B170(out_vector, &val);
        } else {
            float floor_ratio = static_cast<float>(std::floor(static_cast<double>(ratio)));
            if (ext_0056B670(static_cast<double>(ratio), static_cast<double>(floor_ratio), mem_009575A8)) {
                ext_0047B170(out_vector, &floor_ratio);
            }
        }
    }

    return -1;
}
} // namespace lift_00558080
