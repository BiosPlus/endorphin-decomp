// Translated C++20 unit: src/translated/classes/VideoExporter.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "VideoExporter.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

// [0x00404150]
namespace lift_00404150 {
// @name VideoExporter::vfunc_33
// @class VideoExporter
// @summary Fill the output float vector with candidate divisors of count, then return the index of the first entry whose difference from this->field_0x174 is negative, or size - 1 (or -1 if the vector is empty).
// @field VideoExporter +0x174 float field_0x174
// @field FloatVector +0x04 float* field_0x04
// @field FloatVector +0x08 float* field_0x08

extern void (*mem_00925134)(void); // "P{b"
extern uint32_t mem_00993838;

extern int __thiscall fn_00404150(void* self, int32_t count, void* out) {
    ext_00558080(self, count, out);

    float target = lift_field<float>(self, lifted_layout::VideoExporter_Fields::kOffset_field_0x174);
    int n = ext_0041CD60(out);
    for (int i = 0; i < n; ++i) {
        float* begin = lift_field<float*>(out, 0x04);
        float* end = lift_field<float*>(out, 0x08);
        if (!begin || static_cast<uint32_t>(i) >= static_cast<uint32_t>(end - begin)) {
            mem_00925134();
        }
        begin = lift_field<float*>(out, 0x04);
        float diff = begin[i] - target;
        float zero;
        std::memcpy(&zero, &mem_00993838, sizeof zero);
        if (diff < zero) {
            return i;
        }
        n = ext_0041CD60(out);
    }

    float* begin = lift_field<float*>(out, 0x04);
    if (!begin) {
        return -1;
    }
    float* end = lift_field<float*>(out, 0x08);
    return static_cast<int>(end - begin) - 1;
}
} // namespace lift_00404150

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00404150(void* p0, int32_t p1, void* p2) { return lift_00404150::fn_00404150(p0, p1, p2); }
