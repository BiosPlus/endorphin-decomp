// Translated C++20 unit: src/translated/classes/NMMatrixStackManager.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMMatrixStackManager.h"
#include <cstring>

// [0x0054EA30] NMMatrixStackManager::vfunc_1 (77 bytes)
namespace lift_0054EA30 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (no arguments, returns to caller).
extern void (*mem_00925134)(void); // "P{b"
// IAT slot for OPENGL32!glGetFloatv (WINAPI / stdcall; callee cleans its args).
extern void (*mem_009254B8)(uint32_t pname, float* params); // 9.042405e-39f

// @name NMMatrixStackManager::vfunc_1
// @class NMMatrixStackManager
// @summary Validates the unsigned window [field_0x08, field_0x0C] of this, then calls glGetFloatv(GL_MODELVIEW_MATRIX, end - 0x40) to write the 16-float matrix into the 64-byte block ending at field_0x0C.
// @field NMMatrixStackManager +0x08 uint32_t field_0x08 (window lower bound, unsigned compare)
// @field NMMatrixStackManager +0x0C uint32_t field_0x0C (window end; matrix block is [end-0x40, end))
void fn_0054EA30(void* self) {
    const uint8_t* base = static_cast<const uint8_t*>(self);
    const uint32_t lo = *reinterpret_cast<const uint32_t*>(base + 0x08);
    const uint32_t hi = *reinterpret_cast<const uint32_t*>(base + 0x0C);

    // Sanity checks; the original falls through after each invalid_parameter call.
    if (lo > hi) {
        mem_00925134();
    }
    const uint32_t start = hi - 0x40;
    if (start > hi || start < lo) {
        mem_00925134();
    }
    if (start >= hi) {
        mem_00925134();
    }

    // glGetFloatv(GL_MODELVIEW_MATRIX, start)
    mem_009254B8(0x0BA6, reinterpret_cast<float*>(static_cast<uintptr_t>(start)));
}
} // namespace lift_0054EA30

// [0x0054ECF0]
namespace lift_0054ECF0 {
// @name NMMatrixStackManager::popMatrix
// @class NMMatrixStackManager
// @summary Pops the top 4x4 matrix from the stack and loads the new top matrix via glLoadMatrixf
// @field NMMatrixStackManager +0x08 uint32_t field_0x08
// @field NMMatrixStackManager +0x0C uint32_t field_0x0C


extern void* mem_00925134; // "P{b"
extern void* mem_009254B4; // "|vb"

void __thiscall fn_0054ECF0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t first = *reinterpret_cast<uint32_t*>(obj + 0x08);
    if (first != 0) {
        uint32_t last = *reinterpret_cast<uint32_t*>(obj + 0x0C);
        int32_t count = static_cast<int32_t>(last - first) >> 6;
        if (count != 0) {
            last -= 0x40;
            *reinterpret_cast<uint32_t*>(obj + 0x0C) = last;
        }
    }

    uint32_t edi = *reinterpret_cast<uint32_t*>(obj + 0x0C);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    if (first > edi) {
        invalid_param();
    }

    uint32_t top = edi - 0x40;
    if (top > *reinterpret_cast<uint32_t*>(obj + 0x0C) ||
        top < *reinterpret_cast<uint32_t*>(obj + 0x08)) {
        invalid_param();
    }

    if (top >= *reinterpret_cast<uint32_t*>(obj + 0x0C)) {
        invalid_param();
    }

    auto glLoadMatrixf = reinterpret_cast<void(__stdcall*)(const float*)>(mem_009254B4);
    glLoadMatrixf(reinterpret_cast<const float*>(static_cast<uintptr_t>(top)));
}
} // namespace lift_0054ECF0

// [0x0054EB50]
namespace lift_0054EB50 {
// @name NMMatrixStackManager::vfunc_5
// @class NMMatrixStackManager
// @summary Copies a 4x4 matrix into the top slot of the matrix stack and loads it into OpenGL.
// @field NMMatrixStackManager +0x08 uint32_t field_0x08
// @field NMMatrixStackManager +0x0C uint32_t field_0x0C


extern void (*mem_00925134)(void); // "P{b"
extern void (__stdcall *mem_009254B4)(const float*); // 9.042383e-39f

void __thiscall fn_0054EB50(void* self, const float* matrix) {
    uint32_t begin = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare);
    uint32_t end = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end);

    if (begin > end) {
        mem_00925134();
    }

    uint32_t dst = end - 0x40u;
    if (dst > lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end) || dst < lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare)) {
        mem_00925134();
    }

    if (dst >= lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end)) {
        mem_00925134();
    }

    std::memcpy(reinterpret_cast<void*>(static_cast<uintptr_t>(dst)), matrix, 0x40);
    mem_009254B4(matrix);
}
} // namespace lift_0054EB50

// [0x0054EC30] NMMatrixStackManager::vfunc_6 (121 bytes)
namespace lift_0054EC30 {
// Import slots (IAT entries) for the CRT invalid-parameter handler and glLoadIdentity.
extern void (*mem_00925134)(); // "P{b"
extern void (*mem_009253D4)(); // "Nsb"

// @name NMMatrixStackManager::resetTopMatrixToIdentity
// @class NMMatrixStackManager
// @summary Validates the matrix window [lower, end), writes an identity 4x4 float matrix at end-0x40, then calls glLoadIdentity.
// @field NMMatrixStackManager +0x08 uint32_t field_0x08 (window lower bound)
// @field NMMatrixStackManager +0x0C uint32_t field_0x0C (window end; matrix block is [end-0x40, end))
void fn_0054EC30(void* self) {
    const uint32_t lower = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare);
    const uint32_t end = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end);

    // Window checks: each failing check calls the CRT invalid-parameter handler
    // (which does not return in practice); execution then continues as in the original.
    if (lower > end) mem_00925134();

    const uint32_t block = end - 0x40;
    if (block > end || block < lower) mem_00925134();
    if (block >= end) mem_00925134();

    // Identity 4x4 float matrix at the block address (16 floats, offsets 0x00..0x3C).
    float* m = reinterpret_cast<float*>(static_cast<uintptr_t>(block));
    m[0]  = 1.0f; m[1]  = 0.0f; m[2]  = 0.0f; m[3]  = 0.0f;
    m[4]  = 0.0f; m[5]  = 1.0f; m[6]  = 0.0f; m[7]  = 0.0f;
    m[8]  = 0.0f; m[9]  = 0.0f; m[10] = 1.0f; m[11] = 0.0f;
    m[12] = 0.0f; m[13] = 0.0f; m[14] = 0.0f; m[15] = 1.0f;

    // Tail-call equivalent: original ends with jmp [glLoadIdentity].
    mem_009253D4();
}
} // namespace lift_0054EC30

// [0x0054EBB0]
namespace lift_0054EBB0 {
// _invalid_parameter_noinfo import slot (IAT entry at 0x00925134).
extern void (*mem_00925134)(void); // "P{b"
// glTranslatef import slot (IAT entry at 0x009253D0).
extern void (*mem_009253D0)(float x, float y, float z); // 9.04122e-39f

// @name NMMatrixStackManager::vfunc_7
// @class NMMatrixStackManager
// @summary Validates the window bounds (lower at +0x08, end at +0x0C), adds the float3 at src to the translation (+0x30..+0x38) of the 64-byte matrix block ending at end, then calls glTranslatef with src.
// @field NMMatrixStackManager +0x08 uint32_t field_0x08
// @field NMMatrixStackManager +0x0C uint32_t field_0x0C
void fn_0054EBB0(void* self, const float* src) {
    const uint32_t lower = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare);
    const uint32_t end = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end);

    // Bounds assertions (each reports via _invalid_parameter_noinfo on failure).
    if (lower > end) {
        mem_00925134();
    }
    const uint32_t base = end - 0x40u;
    if (base > end || base < lower) {
        mem_00925134();
    }
    if (base >= end) {
        mem_00925134();
    }

    // Matrix block [end-0x40, end); translation lives at +0x30..+0x38.
    uint8_t* mtx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base));

    // Each component is re-read from src at the point of use, matching the
    // original memory ordering in case src aliases the matrix block.
    lift_field<float>(mtx, 0x30) = src[0] + lift_field<float>(mtx, 0x30);
    lift_field<float>(mtx, 0x34) = lift_field<float>(mtx, 0x34) + src[1];
    lift_field<float>(mtx, 0x38) = lift_field<float>(mtx, 0x38) + src[2];

    mem_009253D0(src[0], src[1], src[2]);
}
} // namespace lift_0054EBB0

// [0x0054EEF0] NMMatrixStackManager::vfunc_2 (88 bytes)
namespace lift_0054EEF0 {
// Known callee 0x00484E90: Vector::PushBack64Block_00484E90 (Appends one 64-byte block to a Vector of 64-byte elements: if capacity allows, calls the slot helper at the end pointer and advances end by 0x40; otherwise validates the range and calls the grow/insert helper.)
// IAT slot for MSVCR80!_invalid_parameter_noinfo (value read at runtime).
extern int mem_00925134; // "P{b"

// @name NMMatrixStackManager::vfunc_2
// @class NMMatrixStackManager
// @summary Copies the 64-byte matrix block at the window end (end-0x40) into a local and appends it to the embedded Vector at this+4, calling _invalid_parameter_noinfo on bad window bounds.
// @field NMMatrixStackManager +0x08 uint32_t field_0x08
// @field NMMatrixStackManager +0x0C uint32_t field_0x0C
void fn_0054EEF0(void* self) {
    auto invalid_parameter = reinterpret_cast<void (*)()>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)));

    const uint32_t lower = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare);
    const uint32_t end = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end);

    if (lower > end) {
        invalid_parameter();
    }

    const uint32_t start = end - 0x40u;
    if (start > end || start < lower) {
        invalid_parameter();
    }
    if (start >= end) {
        invalid_parameter();
    }

    uint32_t block[16];
    std::memcpy(block,
                reinterpret_cast<const void*>(static_cast<uintptr_t>(start)),
                sizeof(block));

    void* vec = static_cast<uint8_t*>(self) + 4;
    ext_00484E90(vec, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block)));
}
} // namespace lift_0054EEF0

// [0x0054EA80]
namespace lift_0054EA80 {
extern uintptr_t mem_00925134; // "P{b"
extern uintptr_t mem_009254B4; // "|vb"

// @name NMMatrixStackManager::vfunc_4
// @class NMMatrixStackManager
// @summary Multiplies the top matrix on the stack by the given matrix and loads it into OpenGL
// @field NMMatrixStackManager +0x08 uint32_t field_0x08
// @field NMMatrixStackManager +0x0C uint32_t field_0x0C
void __thiscall fn_0054EA80(void* self, void* mat) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto glLoadMatrixf_fn = reinterpret_cast<void(__stdcall*)(const float*)>(mem_009254B4);

    uint32_t low = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare);
    uint32_t end = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end);
    if (low > end) {
        invalid_param();
    }

    uint32_t top = end - 0x40;
    if (top > lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end) || top < lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare)) {
        invalid_param();
    }

    if (top >= lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end)) {
        invalid_param();
    }

    uint32_t end2 = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end);
    if (lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare) > end2) {
        invalid_param();
    }

    uint32_t top2 = end2 - 0x40;
    if (top2 > lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end) || top2 < lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare)) {
        invalid_param();
    }

    if (top2 >= lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end)) {
        invalid_param();
    }

    uint32_t temp_buf[16];
    void* res = ext_004875A0(reinterpret_cast<const float*>(mat), reinterpret_cast<float*>(temp_buf), reinterpret_cast<const float*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(top))));
    std::memcpy(reinterpret_cast<void*>(static_cast<uintptr_t>(top2)), res, 0x40);

    uint32_t end3 = lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end);
    if (lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare) > end3) {
        invalid_param();
    }

    uint32_t top3 = end3 - 0x40;
    if (top3 > lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end) || top3 < lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_compare)) {
        invalid_param();
    }

    if (top3 >= lift_field<uint32_t>(self, lifted_layout::NMMatrixStackManager_Fields::kOffset_end)) {
        invalid_param();
    }

    glLoadMatrixf_fn(reinterpret_cast<const float*>(static_cast<uintptr_t>(top3)));
}
} // namespace lift_0054EA80

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0054EA30(void* p0) { lift_0054EA30::fn_0054EA30(p0); }
void ext_0054ECF0(void* p0) { lift_0054ECF0::fn_0054ECF0(p0); }
void ext_0054EB50(void* p0, const float* p1) { lift_0054EB50::fn_0054EB50(p0, p1); }
void ext_0054EC30(void* p0) { lift_0054EC30::fn_0054EC30(p0); }
void ext_0054EBB0(void* p0, const float* p1) { lift_0054EBB0::fn_0054EBB0(p0, p1); }
void ext_0054EEF0(void* p0) { lift_0054EEF0::fn_0054EEF0(p0); }
void ext_0054EA80(void* p0, void* p1) { lift_0054EA80::fn_0054EA80(p0, p1); }
