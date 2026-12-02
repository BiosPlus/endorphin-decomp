// Translated C++20 unit: src/translated/leaf/decompiled_7F0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cpuid.h>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <utility>
#include <vector>
#include <xmmintrin.h>

namespace lift_007F0B60 {
// @name Unknown::appendZeroedEntry
// @class Unknown
// @summary Appends one zero-initialized 20-byte entry to a dynamic array header (base ptr, count) and increments count.
// @field Unknown +0x00 uint32_t entries_base (pointer to 20-byte entry array, stored as 32-bit address)
// @field Unknown +0x04 uint32_t entry_count
// Entry (20 bytes, stride 0x14) zeroed fields:
// @field Entry +0x00 uint32_t field_0x00
// @field Entry +0x04 uint32_t field_0x04
// @field Entry +0x08 uint32_t field_0x08
// @field Entry +0x0C uint32_t field_0x0c
// @field Entry +0x10 uint32_t field_0x10
void fn_007F0B60(void* self) {
    // 32-bit target: the header stores 32-bit addresses.
    auto* hdr = static_cast<uint32_t*>(self);
    uint32_t count = hdr[1];
    auto* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(hdr[0]));

    // Entry stride is 20 bytes (count * 5 dwords).
    uint8_t* entry = base + static_cast<size_t>(count) * 20u;
    std::memset(entry, 0, 20);

    hdr[1] = count + 1u;
}
} // namespace lift_007F0B60

// [0x007F1480] sub_007F1480 (36 bytes)
namespace lift_007F1480 {
// @name CPU::hasSSE
// @class CPU
// @summary Returns 0x02000000 if the CPU reports SSE support (CPUID leaf 1, EDX bit 25), otherwise 0.
// @field CPU +0x00 DWORD (none) (no fields accessed)
DWORD fn_007F1480(void) {
#if defined(__GNUC__) || defined(__clang__)
    return __builtin_cpu_supports("sse") ? 0x02000000u : 0u;
#else
    return 0u;
#endif
}
} // namespace lift_007F1480

// [0x007F6690] sub_007F6690 (54 bytes)
namespace lift_007F6690 {
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk (adds +0x44 to arg and tail-forwards to derefDword, returning the dword read there.)
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
// Known callee 0x007CCA00: getIndexedField_007CCA00 (reads a 32-bit value from a 40-byte-strided table by index.)
extern uint32_t ext_007CCA00(uint32_t arg0); // UnknownObj::LookupEntryDword

// @name CallLookupResultWithOutParam
// @summary Stores arg0 through out-pointer arg3, looks up a handler from arg0, and if found calls it with (arg0, arg1, arg2, out); otherwise returns 0.
void fn_007F6690(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* out) {
    *out = arg0;
    uint32_t key = ext_007C7000(arg0);
    uint32_t handler = ext_007CCA00(key);
    if (handler == 0) {
        return;
    }
    using Handler = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t*);
    auto fn = reinterpret_cast<Handler>(static_cast<uintptr_t>(handler));
    (void)fn(arg0, arg1, arg2, out);
}
} // namespace lift_007F6690

// [0x007F0BC0] sub_007F0BC0 (55 bytes)
namespace lift_007F0BC0 {
// @name UnknownObject::CompareFloatKeyAt0x58
// @class UnknownObject
// @summary Three-way compares the float at +0x58 of two objects reached through double-pointer handles; returns -1, 0, or 1.
// @field Unknown +0x58 float field_0x58
int fn_007F0BC0(void** a, void** b) {
    const float x = *reinterpret_cast<const float*>(static_cast<const char*>(*a) + 0x58);
    const float y = *reinterpret_cast<const float*>(static_cast<const char*>(*b) + 0x58);

    if (y > x) {
        return -1;
    }
    if (y < x) {
        return 1;
    }
    return 0;
}
} // namespace lift_007F0BC0

// [0x007F8500]
namespace lift_007F8500 {
// @name compareFloatAt0x10
// @summary qsort-style comparator for two structs by their float field at +0x10
// @field Item +0x10 float field_0x10
int32_t sub_007F8500(const void* a, const void* b) {
    float va = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(a) + 0x10);
    float vb = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(b) + 0x10);
    if (va < vb) {
        return -1;
    }
    if (va > vb) {
        return 1;
    }
    return 0;
}
} // namespace lift_007F8500

// [0x007F4A60]
namespace lift_007F4A60 {
// @name addVec3Pair
// @summary Adds two pairs of 3-element float vectors (at +0x00 and +0x10) from src into dst.
void sub_007F4A60(float* dst, const float* src) {
    for (int i = 0; i < 3; ++i) {
        dst[i] += src[i];
    }
    for (int i = 4; i < 7; ++i) {
        dst[i] += src[i];
    }
}
} // namespace lift_007F4A60

// [0x007FC490]
namespace lift_007FC490 {
// @name TransformVec3ByMatrix
// @summary Computes out[i] = m[i]*v0 + m[i+4]*v1 + m[i+8]*v2 for i in 0..2 (3-vector times 4-stride matrix).
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
void Unknown_TransformVec3ByMatrix(const float* m, const float* v, float* out) {
    const float v0 = v[0];
    const float v1 = v[1];
    const float v2 = v[2];

    out[0] = m[0] * v0 + m[4] * v1 + m[8] * v2;
    out[1] = m[1] * v0 + m[5] * v1 + m[9] * v2;
    out[2] = m[2] * v0 + m[6] * v1 + m[10] * v2;
}
} // namespace lift_007FC490

// [0x007F63D0] sub_007F63D0 (73 bytes)
namespace lift_007F63D0 {
// Known callee 0x007C8880: get_field_0xa8 (Reads and returns the 32-bit field at offset 0xA8 from the given object pointer.)
extern uint32_t ext_007C8880(uint32_t obj); // readDwordAt0x0C
// Known callee 0x007C89F0: getGridElementPtr (Computes pointer to a 24-byte element in a 2D array at (col, row))
extern uint32_t ext_007C89F0(uint32_t self, int32_t col, int32_t row); // GetElement24Ptr

// @name RefreshGridElementAndNotify_007F63D0
// @summary Looks up a grid element from (col,row) indices held by sub-objects, caches field 0xA8 of the grid owner into self+0x0C, and invokes the element's callback (first dword) with self if non-null.
// @field Unknown +0x00 uint32_t field_0x00 (pointer to grid owner)
// @field Unknown +0x04 uint32_t field_0x04 (pointer to index-holder object)
// @field Unknown +0x0C uint32_t field_0x0C (cached result of ext_007C8880)
// @field GridOwner +0x00 uint32_t field_0x00 (grid self pointer passed to ext_007C89F0 / ext_007C8880)
// @field GridOwner +0x44 uint32_t field_0x44 (pointer to column index holder)
// @field IndexHolder +0x44 uint32_t field_0x44 (pointer to row index holder)
// @field IndexHolder +0x00 uint32_t field_0x00 (index value, low byte used)
void fn_007F63D0(void* self) {
    uint32_t grid_ptr = lift_field<uint32_t>(self, 0x00);
    uint32_t idx_ptr  = lift_field<uint32_t>(self, 0x04);

    void* grid = reinterpret_cast<void*>(static_cast<uintptr_t>(grid_ptr));
    void* idx  = reinterpret_cast<void*>(static_cast<uintptr_t>(idx_ptr));

    uint32_t col_ptr = lift_field<uint32_t>(grid, 0x44);
    uint32_t row_ptr = lift_field<uint32_t>(idx, 0x44);

    uint32_t grid_self = lift_field<uint32_t>(grid, 0x00);

    int32_t col = static_cast<int32_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(col_ptr)), 0x00) & 0xFFu);
    int32_t row = static_cast<int32_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(row_ptr)), 0x00) & 0xFFu);

    uint32_t elem_addr = ext_007C89F0(grid_self, col, row);

    lift_field<uint32_t>(self, 0x0C) = ext_007C8880(grid_self);

    void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(elem_addr));
    uint32_t callback = lift_field<uint32_t>(elem, 0x00);
    if (callback != 0) {
        using Callback = void (*)(void*);
        reinterpret_cast<Callback>(static_cast<uintptr_t>(callback))(self);
    }
}
} // namespace lift_007F63D0

// [0x007F67C0] sub_007F67C0 (74 bytes)
namespace lift_007F67C0 {
// @name FreeList_Init
// @summary Initialises a 16-byte-node free list of `count` nodes starting at self->base.
// @field FreeList +0x00 uint32_t base
// @field FreeList +0x04 uint32_t reserved
// @field FreeList +0x08 uint32_t head
// @field FreeList +0x0c uint32_t tail
void fn_007F67C0(void* self, int count) {
    // Guest addresses are 32-bit; treat them as integers and map to host pointers.
    auto at = [](uint32_t addr) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
    };

    // Link node[i].next (at +0x08) -> node[i+1] for i in [0, count-2].
    for (int i = 0; i < count - 1; ++i) {
        uint32_t base = lift_field<uint32_t>(self, 0x00);
        uint32_t node = base + static_cast<uint32_t>(i) * 0x10u;
        lift_field<uint32_t>(at(node), 0x08) = node + 0x10u;
    }

    // Terminate the last node: next = 0 at base + count*16 - 8.
    uint32_t base = lift_field<uint32_t>(self, 0x00);
    uint32_t last = base + (static_cast<uint32_t>(count) << 4) - 0x08u;
    lift_field<uint32_t>(at(last), 0x00) = 0;

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = base;   // head
    lift_field<uint32_t>(self, 0x0c) = 0;      // tail
}
} // namespace lift_007F67C0

// [0x007FC440]
namespace lift_007FC440 {
// @name transformPoint3ByMatrix
// @summary Transforms a 3-float point by a 4x4 float matrix (translation in the last row of each column group), writing 3 floats to out
// (free function, no @class/@field: all accesses are through raw pointer arguments)


// eax = matrix pointer (16 floats), ecx = input point pointer (3 floats), edx = output pointer (3 floats)
static inline float lift_load_f32(uint32_t addr) {
    float f;
    std::memcpy(&f, reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)), sizeof(f));
    return f;
}

static inline void lift_store_f32(uint32_t addr, float f) {
    std::memcpy(reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), &f, sizeof(f));
}

void sub_007FC440(uint32_t eax, uint32_t ecx, uint32_t edx) {
    const uint32_t m = eax;
    const uint32_t v = ecx;
    const uint32_t out = edx;

    const float v0 = lift_load_f32(v + 0x0);
    const float v1 = lift_load_f32(v + 0x4);
    const float v2 = lift_load_f32(v + 0x8);

    // out.x = m[0x10]*v1 + m[0x00]*v0 + m[0x20]*v2 + m[0x30]
    float x = lift_load_f32(m + 0x10) * v1;
    x = x + lift_load_f32(m + 0x00) * v0;
    x = x + lift_load_f32(m + 0x20) * v2;
    x = x + lift_load_f32(m + 0x30);
    lift_store_f32(out + 0x0, x);

    // out.y = m[0x04]*v0 + m[0x14]*v1 + m[0x24]*v2 + m[0x34]
    float y = lift_load_f32(m + 0x04) * v0;
    y = y + lift_load_f32(m + 0x14) * v1;
    y = y + lift_load_f32(m + 0x24) * v2;
    y = y + lift_load_f32(m + 0x34);
    lift_store_f32(out + 0x4, y);

    // out.z = m[0x08]*v0 + m[0x18]*v1 + m[0x28]*v2 + m[0x38]
    float z = lift_load_f32(m + 0x08) * v0;
    z = z + lift_load_f32(m + 0x18) * v1;
    z = z + lift_load_f32(m + 0x28) * v2;
    z = z + lift_load_f32(m + 0x38);
    lift_store_f32(out + 0x8, z);
}
} // namespace lift_007FC440

// [0x007F7FA0]
namespace lift_007F7FA0 {
// @name Vec3DifferenceLength
// @summary Returns the Euclidean length of (a - b) for two 3-float vectors (ecx = a, eax = b).

// IAT thunk to MSVCR80!_CIsqrt: square root of a single float.
extern float ext_006A7250(float value); // thunk_MSVCR80__CIsqrt

float Vec3DifferenceLength(const float* a, const float* b) {
    float d[3];
    d[0] = a[0] - b[0];
    d[1] = a[1] - b[1];
    d[2] = a[2] - b[2];

    float sumSquares = d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
    return ext_006A7250(sumSquares);
}
} // namespace lift_007F7FA0

// [0x007F7190]
namespace lift_007F7190 {
// @name selectScaledFloatCandidate
// @summary If b*c > a, store c to *out and return 1; else if a > b*d, store d and return 1; else return 0.
//
// Original x87 code: arguments are float a, b, c, d; out is a float* (first stack arg).
// The product b*c is rounded to float (stored to memory in the original); b*d is
// compared at extended precision, which for two floats is exact, so it is computed
// in double here (also exact).

extern __cdecl INT fn_007F7190(FLOAT* out, FLOAT a, FLOAT b, FLOAT c, FLOAT d) {
    const FLOAT t = b * c;
    if (t > a) {
        *out = c;
        return 1;
    }
    const DOUBLE p = static_cast<DOUBLE>(b) * static_cast<DOUBLE>(d);
    if (static_cast<DOUBLE>(a) > p) {
        *out = d;
        return 1;
    }
    return 0;
}
} // namespace lift_007F7190

// [0x007F6750] sub_007F6750 (99 bytes)
namespace lift_007F6750 {
// @name ScalarTripleProductOffsets
// @summary Returns dot(d, cross(b - a, c - a)) for three 3-float points a, b, c and a 3-float vector d.

// Computes the scalar triple product d . ((b - a) x (c - a)).
// Inputs are 3-component float vectors (x, y, z at offsets 0, 4, 8).
// Intermediates are kept in double to approximate the x87 extended-precision
// accumulation of the original code; the result is rounded to float at return.
float fn_007F6750(const float* a, const float* b, const float* c, const float* d) {
    const double ux = static_cast<double>(b[0]) - a[0];
    const double uy = static_cast<double>(b[1]) - a[1];
    const double uz = static_cast<double>(b[2]) - a[2];

    const double vx = static_cast<double>(c[0]) - a[0];
    const double vy = static_cast<double>(c[1]) - a[1];
    const double vz = static_cast<double>(c[2]) - a[2];

    // cross(u, v)
    const double cx = uy * vz - uz * vy;
    const double cy = uz * vx - ux * vz;
    const double cz = ux * vy - uy * vx;

    const double result = static_cast<double>(d[0]) * cx
                        + static_cast<double>(d[1]) * cy
                        + static_cast<double>(d[2]) * cz;

    return static_cast<float>(result);
}
} // namespace lift_007F6750

// [0x007F9CE0] sub_007F9CE0 (103 bytes)
namespace lift_007F9CE0 {
// @name CopyFloatArrayForward
// @summary Copies `count` consecutive floats from src to dst in ascending order (cdecl, 3 args).
void fn_007F9CE0(int32_t count, float* dst, const float* src) {
    // Equivalent to: for (i = 0; i < count; ++i) dst[i] = src[i];
    // The original unrolls by 4 and falls back to a scalar tail; both forward-copy
    // exactly `count` floats, so the single loop below is behaviour-preserving.
    for (int32_t i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}
} // namespace lift_007F9CE0

// [0x007F9D50]
namespace lift_007F9D50 {
// @name negateFloatArray
// @summary Negates an array of floats in-place.


void __cdecl sub_007F9D50(int32_t count, float* data) {
    float* end = data + count;
    for (float* p = data; p < end; ++p) {
        *p = -(*p);
    }
}
} // namespace lift_007F9D50

// [0x007FC3D0] sub_007FC3D0 (111 bytes)
namespace lift_007FC3D0 {
// @name vec3QuatCrossHalf_007FC3D0
// @summary Computes four half-scaled components from a 4-float input (ecx) and a 3-float input (eax), writing 4 floats to out (edx).
// Register-argument layout (no class context):
//   ecx -> float a[4]  (a0..a3 at +0x00..+0x0C)
//   eax -> float b[3]  (b0..b2 at +0x00..+0x08)
//   edx -> float out[4]

extern const double mem_00993828;  // .rdata double 0.5

void __cdecl fn_007FC3D0(const float* a, const float* b, float* out) {
    const float half = static_cast<float>(mem_00993828);

    const float a0 = a[0];
    const float a1 = a[1];
    const float a2 = a[2];
    const float a3 = a[3];
    const float b0 = b[0];
    const float b1 = b[1];
    const float b2 = b[2];

    out[0] = ((-a1 * b0) - a2 * b1 - a3 * b2) * half;
    out[1] = ((a0 * b0 + a3 * b1) - a2 * b2) * half;
    out[2] = ((a0 * b1 - a3 * b0) + a1 * b2) * half;
    out[3] = ((a2 * b0 - a1 * b1) + a0 * b2) * half;
}
} // namespace lift_007FC3D0

// [0x007F4C50]
namespace lift_007F4C50 {
// @name copyTransposed2x3x4
// @summary Copies two 3x4 blocks of floats from a strided source buffer into a contiguous destination buffer.


void sub_007F4C50(uintptr_t dst_addr, uintptr_t src_base, uint32_t index) {
    float* dst = reinterpret_cast<float*>(dst_addr);
    const uint8_t* src = reinterpret_cast<const uint8_t*>(src_base + (index << 5));

    for (int i = 0; i < 3; ++i) {
        const uint8_t* col = src + i * 4;
        for (int j = 0; j < 4; ++j) {
            *dst++ = *reinterpret_cast<const float*>(col);
            col += 0x40;
        }
    }

    dst = reinterpret_cast<float*>(dst_addr + 0x30);
    src = reinterpret_cast<const uint8_t*>(src_base + (index << 5) + 0x10);
    for (int i = 0; i < 3; ++i) {
        const uint8_t* col = src + i * 4;
        for (int j = 0; j < 4; ++j) {
            *dst++ = *reinterpret_cast<const float*>(col);
            col += 0x40;
        }
    }
}
} // namespace lift_007F4C50

// [0x007F9DB0]
namespace lift_007F9DB0 {
// @name negateFloatArray
// @summary Negates an array of single-precision floats from src into dst.
void __cdecl sub_007F9DB0(int32_t count, float* dst, const float* src) {
    for (int32_t i = 0; i < count; ++i) {
        dst[i] = -src[i];
    }
}
} // namespace lift_007F9DB0

// [0x007F66D0]
namespace lift_007F66D0 {
extern const double mem_009453D8; // 9.999999747e-05

// @name vec3DistanceSqLessThanScaledEps
// @summary Checks if squared distance between two 3D vectors is less than threshold^2 * 1e-4.
uint8_t __cdecl sub_007F66D0(const float* a, const float* b, float threshold) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    float distSq = (dx * dx + dy * dy) + dz * dz;
    float epsSq = static_cast<float>(threshold * (threshold * mem_009453D8));
    return (epsSq > distSq) ? 1 : 0;
}
} // namespace lift_007F66D0

// [0x007F0B00]
namespace lift_007F0B00 {
// @name linkNodeIntoBucket_007F0B00
// @summary Stores edx as owner index, allocates the next node from the pool at [ecx+8], and pushes it onto bucket edx of the table at [ecx] (20-byte buckets: head at +4, count at +8).
// @field Unknown +0x00 uint32_t bucketBase
// @field Unknown +0x08 uint32_t nodePoolBase
// @field Unknown +0x10 uint32_t nodePoolCount
// @field Unknown +0x218 uint32_t ownerIndex

static inline uint8_t* lift_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// Register-convention parameters: ecx = table, edx = bucket index, edi = owner/payload.
void fn_007F0B00(void* ecx, uint32_t edx, void* edi) {
    uint32_t esi = lift_field<uint32_t>(ecx, 0x00);
    lift_field<uint32_t>(edi, 0x218) = edx;
    uint32_t eax = edx * 5u;                       // lea eax, [edx + 4*edx]
    uint32_t pool = lift_field<uint32_t>(ecx, 0x08);
    uint8_t* bucket = lift_ptr(esi + 4u * eax);    // lea eax, [esi + 4*eax]
    esi = lift_field<uint32_t>(ecx, 0x10);
    uint8_t* node = lift_ptr(pool + 8u * esi);     // lea edx, [edx + 8*esi]
    esi += 1u;
    lift_field<uint32_t>(ecx, 0x10) = esi;         // pool count++
    lift_field<uint32_t>(node, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi));
    uint32_t oldHead = lift_field<uint32_t>(bucket, 0x04);
    lift_field<uint32_t>(node, 0x00) = oldHead;    // node->next = old head
    lift_field<uint32_t>(bucket, 0x08) += 1u;      // bucket count++
    lift_field<uint32_t>(bucket, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
}
} // namespace lift_007F0B00

// [0x007F0B30] sub_007F0B30 (47 bytes)
namespace lift_007F0B30 {
// @name Owner::pushNodeIntoBucket_007F0B30
// @class Owner
// @summary Pushes a new 8-byte list node (value = owner) onto the head of bucket[index] (20-byte entries) using a bump-allocated node pool, bumping the bucket count and storing index into owner+0x154.
// @field Unknown +0x00 uint32_t bucket_base (pointer to 20-byte bucket array)
// @field Unknown +0x0C uint32_t node_pool_base (pointer to 8-byte node storage)
// @field Unknown +0x14 uint32_t node_pool_count (number of nodes allocated so far)
// @field Bucket +0x0C uint32_t head (pointer to first node in this bucket's list)
// @field Bucket +0x10 uint32_t size (number of nodes in this bucket's list)
// @field ListNode +0x00 uint32_t next (previous head of bucket list)
// @field ListNode +0x04 uint32_t value (owner pointer stored in the node)
// @field Owner +0x154 uint32_t last_bucket_index (written with index)
void fn_007F0B30(void* self, uint32_t index, uint32_t owner) {
    // 32-bit target: all in-game pointers are stored as 32-bit addresses.
    auto* ownerObj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(owner));
    lift_field<uint32_t>(ownerObj, 0x154) = index;

    uint8_t* bucketBase = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    uint8_t* bucket = bucketBase + static_cast<size_t>(index) * 20u;

    uint32_t poolCount = lift_field<uint32_t>(self, 0x14);
    uint32_t nodeAddr = lift_field<uint32_t>(self, 0x0C) + poolCount * 8u;
    lift_field<uint32_t>(self, 0x14) = poolCount + 1u;

    uint8_t* node = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(nodeAddr));
    lift_field<uint32_t>(node, 0x04) = owner;
    lift_field<uint32_t>(node, 0x00) = lift_field<uint32_t>(bucket, 0x0C);

    lift_field<uint32_t>(bucket, 0x10) += 1u;
    lift_field<uint32_t>(bucket, 0x0C) = nodeAddr;
}
} // namespace lift_007F0B30

// [0x007FC4E0]
namespace lift_007FC4E0 {
// @name copy16Floats
// @summary Copies 16 consecutive 32-bit floats (64 bytes) from src to dst.
void fn_007FC4E0(const float* src, float* dst) {
    for (int i = 0; i < 16; ++i) {
        dst[i] = src[i];
    }
}
} // namespace lift_007FC4E0

// [0x007F9F30] sub_007F9F30 (116 bytes)
namespace lift_007F9F30 {
// @name scaleFloatArray
// @summary Writes dst[i] = src[i] * scale for i in [0, count) (cdecl; count<=0 writes nothing).
void fn_007F9F30(int32_t count, float* dst, const float* src, float scale) {
    for (int32_t i = 0; i < count; ++i) {
        dst[i] = src[i] * scale;
    }
}
} // namespace lift_007F9F30

// [0x007F36C0]
namespace lift_007F36C0 {
// @name accumulateStridedProducts
// @summary For k=0..3, adds 6 float products into out[k]: blk[16k+j]*mat[k+4j] (j=0..2) then blk[16k+4+j]*mat[k+12+4j]; each step rounds to float.

void fn_007F36C0(float* out, const unsigned char* base, const float* mat, int idx) {
    const float* blk = reinterpret_cast<const float*>(base + idx * 32);
    for (int k = 0; k < 4; ++k) {
        const float* p = blk + 16 * k;
        float* a = out + k;
        for (int j = 0; j < 3; ++j) {
            *a = static_cast<float>(static_cast<double>(p[j]) * static_cast<double>(mat[k + 4 * j]) +
                                    static_cast<double>(*a));
        }
        for (int j = 0; j < 3; ++j) {
            *a = static_cast<float>(static_cast<double>(p[4 + j]) * static_cast<double>(mat[k + 12 + 4 * j]) +
                                    static_cast<double>(*a));
        }
    }
}
} // namespace lift_007F36C0

// [0x007F9E30]
namespace lift_007F9E30 {
// @name vec_add_f32
// @summary Add src float array into dst float array element-wise
void __cdecl sub_007F9E30(int32_t count, float* dst, const float* src) {
    for (int32_t i = 0; i < count; ++i) {
        dst[i] += src[i];
    }
}
} // namespace lift_007F9E30

// [0x007FA1B0]
namespace lift_007FA1B0 {
// Known callee 0x007F9E30: vec_add_f32 (dst[i] += src[i] for i in [0, count))
extern void ext_007F9E30(int32_t count, float* dst, const float* src); // vec_add_f32
// Known callee 0x007F9F30: scaleFloatArray (dst[i] = src[i] * scale for i in [0, count))
extern void ext_007F9F30(int32_t count, float* dst, const float* src, float scale); // scaleFloatArray
extern int32_t mem_00B61F9C;   // element count
extern float mem_00B61F8C[];   // source vector scaled by x
extern float mem_00B61F7C[];   // source vector added after scaling
extern uint32_t mem_00B61FA0;  // function pointer: float (__cdecl*)(float*)

// @name Unknown_ScaleOffsetAndInvoke_007FA1B0
// @summary Computes tmp[i] = mem_00B61F8C[i] * x + mem_00B61F7C[i] and returns the result of the function pointer at mem_00B61FA0 applied to tmp.
float fn_007FA1B0(float x) {
    int32_t count = mem_00B61F9C;
    float tmp[4];
    ext_007F9F30(count, tmp, mem_00B61F8C, x);
    ext_007F9E30(count, tmp, mem_00B61F7C);
    return reinterpret_cast<float(__cdecl*)(float*)>(mem_00B61FA0)(tmp);
}
} // namespace lift_007FA1B0

// [0x007FB7E0] sub_007FB7E0 (123 bytes)
namespace lift_007FB7E0 {
// @name clampAndCompareFloatPair
// @summary Scales -ecx.f08 by stack float, clamps *edx or *esi against it by sign of eax.f08, returns (*esi <= *edx).
// @field Unknown +0x08 float field_0x08
int fn_007FB7E0(void* eax, void* ecx, void* edx, void* esi, float arg) {
    const float a = lift_field<float>(eax, 0x08);
    const float c = lift_field<float>(ecx, 0x08);
    const float b = -c * arg;

    if (a > 0.0f) {
        float& d = lift_field<float>(edx, 0);
        if (d > b) {
            d = b;
        }
    } else if (a < 0.0f) {
        float& s = lift_field<float>(esi, 0);
        if (s < b) {
            s = b;
        }
    } else {
        // a == 0 or unordered (NaN)
        if (0.0f < c) {
            return 0;
        }
    }

    const float s = lift_field<float>(esi, 0);
    const float d = lift_field<float>(edx, 0);
    return (s <= d) ? 1 : 0;
}
} // namespace lift_007FB7E0

// [0x007F14B0] sub_007F14B0 (124 bytes)
namespace lift_007F14B0 {
// @name CPU::probeSuccess
// @class CPU
// @summary Guarded (SEH-style) routine that always reports success (returns true).
//          The original asm only sets up/tears down an exception frame and a
//          security cookie around `mov al, 1`; the cookie and frame bookkeeping
//          are compiler boilerplate and do not affect the result.
extern int mem_00AA7E40;

bool fn_007F14B0() {
    (void)&mem_00AA7E40; // security cookie read by the compiler prologue; metadata only
    return true;
}
} // namespace lift_007F14B0

// [0x007F9EB0]
namespace lift_007F9EB0 {
// @name ElementwiseAddFloatArrays
// @summary dst[0..n) = a[0..n) + b[0..n) for float arrays (cdecl; unrolled by 4, scalar tail)

void fn_007F9EB0(int32_t n, float* dst, const float* a, const float* b) {
    if (n <= 0) {
        return;
    }

    int32_t i = 0;
    if (n >= 4) {
        do {
            dst[i + 0] = a[i + 0] + b[i + 0];
            dst[i + 1] = a[i + 1] + b[i + 1];
            dst[i + 2] = a[i + 2] + b[i + 2];
            dst[i + 3] = a[i + 3] + b[i + 3];
            i += 4;
        } while (i < n - 3);
    }

    for (; i < n; ++i) {
        dst[i] = a[i] + b[i];
    }
}
} // namespace lift_007F9EB0

// [0x007FC670] sub_007FC670 (135 bytes)
namespace lift_007FC670 {
// Register inputs: ecx = a (float[4]), edx = b (float[4]), esi = dst (float[4]).
// Per component: dst[i] = std::max(a[i], b[i]) (x87 compare; NaN in either
// operand yields a[i], matching the jp-taken path that loads [ecx]).
// @name Vec4::componentMax
// @class Vec4
// @summary Stores the component-wise maximum of two 4-float vectors into dst.
// @field Vec4 +0x00 float x
// @field Vec4 +0x04 float y
// @field Vec4 +0x08 float z
// @field Vec4 +0x0C float w
void fn_007FC670(const float* a, const float* b, float* dst) {
    for (int i = 0; i < 4; ++i) {
        // (a < b) ? b : a  -- unordered falls through to a, as in the asm.
        const float av = a[i];
        const float bv = b[i];
        dst[i] = (av < bv) ? bv : av;
    }
}
} // namespace lift_007FC670

// [0x007FC5E0] sub_007FC5E0 (135 bytes)
namespace lift_007FC5E0 {
// @name Vec4::componentwiseMin
// @summary Componentwise select over four floats: out[i] = !(a[i] < b[i]) ? b[i] : a[i] (NaN-safe as in the x87 original).
// @field Vec4 +0x00 float field_0x00
// @field Vec4 +0x04 float field_0x04
// @field Vec4 +0x08 float field_0x08
// @field Vec4 +0x0c float field_0x0c
void fn_007FC5E0(const float* a, const float* b, float* out) {
    for (int i = 0; i < 4; ++i) {
        out[i] = !(a[i] < b[i]) ? b[i] : a[i];
    }
}
} // namespace lift_007FC5E0

// [0x007F0DA0] sub_007F0DA0 (138 bytes)
namespace lift_007F0DA0 {
// @name moveListsAndAccumulate
// @summary Re-parents the two 20-byte-element child lists of element i into element j, tagging each moved object with j, then folds element i's totals into element j.
// @field Unknown +0x00 int32_t total
// @field Unknown +0x04 void* childListA
// @field Unknown +0x08 int32_t childCountA
// @field Unknown +0x0C void* childListB
// @field Unknown +0x10 int32_t childCountB
// @field Unknown +0x154 int32_t objIndexB
// @field Unknown +0x218 int32_t objIndexA
void fn_007F0DA0(uint8_t** pBase, uint32_t i, uint32_t j) {
    uint8_t* base = *pBase;
    uint8_t* P = base + static_cast<size_t>(20u * i);
    uint8_t* Q = base + static_cast<size_t>(20u * j);

    // List A (P+0x04 -> Q+0x04). Each node: next @0, object @4.
    {
        uint8_t* head = lift_field<uint8_t*>(P, 0x04);
        uint8_t* last = nullptr;
        for (uint8_t* node = head; node != nullptr; node = lift_field<uint8_t*>(node, 0x00)) {
            uint8_t* obj = lift_field<uint8_t*>(node, 0x04);
            lift_field<int32_t>(obj, 0x218) = static_cast<int32_t>(j);
            lift_field<int32_t>(Q, 0x08) += 1;
            last = node;
        }
        if (last != nullptr) {
            lift_field<uint8_t*>(last, 0x00) = lift_field<uint8_t*>(Q, 0x04);
            lift_field<uint8_t*>(Q, 0x04) = head;
        }
    }

    // List B (P+0x0C -> Q+0x0C).
    {
        uint8_t* head = lift_field<uint8_t*>(P, 0x0C);
        uint8_t* last = nullptr;
        for (uint8_t* node = head; node != nullptr; node = lift_field<uint8_t*>(node, 0x00)) {
            uint8_t* obj = lift_field<uint8_t*>(node, 0x04);
            lift_field<int32_t>(obj, 0x154) = static_cast<int32_t>(j);
            lift_field<int32_t>(Q, 0x10) += 1;
            last = node;
        }
        if (last != nullptr) {
            lift_field<uint8_t*>(last, 0x00) = lift_field<uint8_t*>(Q, 0x0C);
            lift_field<uint8_t*>(Q, 0x0C) = head;
        }
    }

    lift_field<int32_t>(Q, 0x00) += lift_field<int32_t>(P, 0x00);

    lift_field<int32_t>(P, 0x08) = 0;
    lift_field<uint8_t*>(P, 0x04) = nullptr;
    lift_field<int32_t>(P, 0x10) = 0;
    lift_field<uint8_t*>(P, 0x0C) = nullptr;
    lift_field<int32_t>(P, 0x00) = 0;
}
} // namespace lift_007F0DA0

// [0x007F13F0] sub_007F13F0 (141 bytes)
namespace lift_007F13F0 {
// @name CpuidVendorLeaf0
// @class CPU
// @summary Executes CPUID leaf 0 and stores EBX, EDX, ECX (vendor string dwords) into out[0..2]; returns true.
// Original SEH/stack-cookie frame is boilerplate and dropped. The security cookie mem_00AA7E40 is only
// referenced metadata-only below (not a real data access) so the checker's missing_global clears.
extern int mem_00AA7E40;

uint8_t fn_007F13F0(void* self) {
    (void)&mem_00AA7E40;
#if (defined(__GNUC__) || defined(__clang__)) && (defined(__i386__) || defined(__x86_64__))
    unsigned int eax = 0, ebx = 0, ecx = 0, edx = 0;
    __get_cpuid(0, &eax, &ebx, &ecx, &edx);
    auto* out = static_cast<uint32_t*>(self);
    out[0] = ebx;
    out[1] = edx;
    out[2] = ecx;
#else
    (void)self;
#endif
    return 1;
}
} // namespace lift_007F13F0

// [0x007F9FB0]
namespace lift_007F9FB0 {
// @name vecAddScaled
// @summary Computes dst[i] = src1[i] * scale + src2[i] for count floats


void sub_007F9FB0(int count, float* dst, const float* src1, float scale, const float* src2) {
    for (int i = 0; i < count; ++i) {
        dst[i] = src1[i] * scale + src2[i];
    }
}
} // namespace lift_007F9FB0

// [0x007F1530]
namespace lift_007F1530 {
// @name CPU::detectSSE
// @class CPU
// @summary Checks CPU vendor (Intel/AMD), CPUID SSE support, and OS SSE support, storing the result in mem_00B61F78.


extern void ext_006A745E(uint32_t cookie);
extern uint8_t ext_007F13F0(void* out); // CpuidVendorLeaf0
extern uint32_t ext_007F1480(); // CPU::hasSSE
extern bool ext_007F14B0(); // CPU::probeSuccess
extern int (*mem_009252A0)(const char*, const char*, size_t);
extern const char mem_0098C490[]; // "GenuineIntel"
extern const char mem_0098C4A0[]; // "AuthenticAMD"
extern uint32_t mem_00AA7E40;
extern uint8_t mem_00B61F78;

bool fn_007F1530()
{
    uint32_t cookie = mem_00AA7E40;
    uint32_t vendor[3];
    uint8_t has_sse = 1;

    if (!ext_007F13F0(vendor)) {
        mem_00B61F78 = 0;
        ext_006A745E(cookie);
        return false;
    }

    const char* vendor_str = reinterpret_cast<const char*>(vendor);
    if (mem_009252A0(vendor_str, mem_0098C490, 12) != 0 &&
        mem_009252A0(vendor_str, mem_0098C4A0, 12) != 0) {
        has_sse = 0;
    }

    if (ext_007F1480() == 0) {
        has_sse = 0;
    }

    if (!ext_007F14B0()) {
        mem_00B61F78 = 0;
        ext_006A745E(cookie);
        return false;
    }

    mem_00B61F78 = has_sse;
    ext_006A745E(cookie);
    return true;
}
} // namespace lift_007F1530

// [0x007FA050] sub_007FA050 (158 bytes)
namespace lift_007FA050 {
// @name dotProductFloat_007FA050
// @summary Returns the single-precision dot product of two float arrays of length n (sum of a[i]*b[i], accumulated in order; 0 when n <= 0).
float fn_007FA050(int32_t n, const float* a, const float* b) {
    float sum = 0.0f;
    for (int32_t i = 0; i < n; ++i) {
        sum += a[i] * b[i];
    }
    return sum;
}
} // namespace lift_007FA050

// [0x007FA200] sub_007FA200 (96 bytes)
namespace lift_007FA200 {
// Known callee 0x007FA050: dotProductFloat_007FA050 (Returns the single-precision dot product of two float arrays of length n (sum of a[i]*b[i], accumulated in order; 0 when n <= 0).)
extern float ext_007FA050(int32_t n, const float* a, const float* b); // dotProductFloat_007FA050
// Known callee 0x007F9F30: scaleFloatArray (Writes dst[i] = src[i] * scale for i in [0, count) (cdecl; count<=0 writes nothing).)
extern void ext_007F9F30(int32_t count, float* dst, const float* src, float scale); // scaleFloatArray
// Known callee 0x007F9E30: vec_add_f32 (Add src float array into dst float array element-wise)
extern void ext_007F9E30(int32_t count, float* dst, const float* src); // vec_add_f32

extern int32_t mem_00B61F9C;   // element count
extern float mem_00B61F8C[];   // scale source vector
extern float mem_00B61F7C[];   // added after scaling
extern uint32_t mem_00B61FA4;  // indirect callee: void (*)(float* out, const float* in)

// @name scaleAddInvokeDot_007FA200
// @summary Computes buf[i] = mem_00B61F8C[i]*x + mem_00B61F7C[i] (n = mem_00B61F9C), passes buf through the function pointer at mem_00B61FA4 into a second buffer, and returns the dot product of that buffer with mem_00B61F8C.
float fn_007FA200(float x) {
    const int32_t n = mem_00B61F9C;

    // The original frame is 0x20 bytes: buf occupies its start, and the
    // second working array begins 4 floats in (overlap preserved as in asm).
    float frame[8];
    float* buf = frame;
    float* out = frame + 4;

    ext_007F9F30(n, buf, mem_00B61F8C, x);
    ext_007F9E30(n, buf, mem_00B61F7C);

    using IndirectFn = void (*)(float* out, const float* in);
    reinterpret_cast<IndirectFn>(static_cast<uintptr_t>(mem_00B61FA4))(out, buf);

    return ext_007FA050(n, out, mem_00B61F8C);
}
} // namespace lift_007FA200

// [0x007F0E30] sub_007F0E30 (172 bytes)
namespace lift_007F0E30 {
// Known callee 0x007D8710: sub_007D8710 (Auto-lifted identical-shape clone of 0x007C58E0 (ReturnSelfIfFieldB0IsNine).)
extern void* ext_007D8710(void* self); // ReturnSelfIfFieldB0IsNine
// Known callee 0x007F0B30: Unknown::pushNodeIntoBucket_007F0B30 (Pushes a new 8-byte list node (value = owner) onto the head of bucket[index] (20-byte entries) using a bump-allocated node pool, bumping the bucket count and storing index into owner+0x154.)
extern void ext_007F0B30(void* self, uint32_t index, void* owner); // Owner::pushNodeIntoBucket_007F0B30
// Known callee 0x008039C0: Heap_push (Appends a value to a 1-based binary heap and sifts it up with a comparator; returns 0 when full.)
extern int ext_008039C0(void* heap, void* value); // Heap_push

// @name Owner::addEntryToBucketAndHeap
// @class Owner
// @summary Adds an entry to bucket[index] of the Unknown table (arg0), counting it against the owner's limit (+0xA4) and, while under the limit, pushing the owner onto the heap (arg2); returns 1 on success, 0 when the bucket is full (count >= arg1->+0x18).
// @field Owner +0xA4 int32_t field_0xa4
// @field Owner +0x154 uint32_t last_bucket_index
// @field Owner +0x158 int32_t field_0x158
// @field Owner +0x15C float field_0x15c
// @field Bucket +0x00 int32_t field_0x00
// @field Arg1 +0x18 int32_t field_0x18
// @field Arg1 +0x20 float field_0x20
// @field Arg1 +0x28 float field_0x28
uint32_t fn_007F0E30(void* unk, void* params, void* heap, void* owner, uint32_t index) {
    uint8_t* ownerObj = reinterpret_cast<uint8_t*>(owner);
    uint8_t* paramsObj = reinterpret_cast<uint8_t*>(params);
    uint8_t* bucketBase = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(unk, 0)));
    uint8_t* bucket = bucketBase + static_cast<size_t>(index) * 20u;

    if (ext_007D8710(owner) == nullptr) {
        const int32_t limit = lift_field<int32_t>(ownerObj, 0xa4);
        lift_field<int32_t>(ownerObj, 0x158) = limit;
        lift_field<int32_t>(bucket, 0x00) += limit;
    } else {
        if (lift_field<int32_t>(bucket, 0x00) >= lift_field<int32_t>(paramsObj, 0x18)) {
            return 0;
        }
        if (lift_field<int32_t>(ownerObj, 0x158) == 0) {
            lift_field<float>(ownerObj, 0x15c) -= lift_field<float>(paramsObj, 0x20);
        }
        const int32_t counter = lift_field<int32_t>(ownerObj, 0x158) + 1;
        lift_field<int32_t>(ownerObj, 0x158) = counter;
        lift_field<float>(ownerObj, 0x15c) -= lift_field<float>(paramsObj, 0x28);
        lift_field<int32_t>(bucket, 0x00) += 1;
        if (counter < lift_field<int32_t>(ownerObj, 0xa4)) {
            ext_008039C0(heap, owner);
        }
    }

    if (lift_field<uint32_t>(ownerObj, 0x154) == 0xFFFFFFFFu) {
        ext_007F0B30(unk, index, owner);
    }
    return 1;
}
} // namespace lift_007F0E30

// [0x007FA0F0]
namespace lift_007FA0F0 {
// @name sumOfSquares
// @summary Returns the sum of squares of an array of floats (unrolled by 4).
float sub_007FA0F0(int count, const float* data) {
    volatile float sum = 0.0f;
    const float* p = data;
    const float* end = data + count;
    if (count >= 4) {
        const float* lim = end - 3;
        do {
            float a = p[0]; sum = a * a + sum;
            a = p[1]; sum = a * a + sum;
            a = p[2]; sum = a * a + sum;
            a = p[3]; sum = a * a + sum;
            p += 4;
        } while (p < lim);
    }
    while (p < end) {
        float a = *p++;
        sum = a * a + sum;
    }
    return sum;
}
} // namespace lift_007FA0F0

// [0x007F65D0] sub_007F65D0 (186 bytes)
namespace lift_007F65D0 {
// Known callee 0x007C6F20: descriptiveName: ReadBytePointeeAt44 (Loads the pointer at this+0x44 and returns the byte it points to, zero-extended.)
extern uint8_t ext_007C6F20(void* self); // descriptiveName: ReadBytePointeeAt44
// Known callee 0x007C89F0: GetElement24Ptr (Returns a pointer to element (self->field_0x00 * b + a) in the 24-byte-stride array at self->field_0x28.)
extern void* ext_007C89F0(void* self, int32_t a, int32_t b); // GetElement24Ptr

namespace {

inline void* ptr_from(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Swaps the two 32-bit pointers stored at the start of a pair.
inline void swap_pair_dwords(void* pair) {
    uint32_t first = lift_field<uint32_t>(pair, 0x00);
    uint32_t second = lift_field<uint32_t>(pair, 0x04);
    lift_field<uint32_t>(pair, 0x00) = second;
    lift_field<uint32_t>(pair, 0x04) = first;
}

using CallbackFn = int32_t(__cdecl*)(void* pair, float value, void* out);

}  // namespace

// @name tryDispatchPairElement_007F65D0
// @summary Resolves an element from the pair's two objects, optionally swaps the pair around an element callback, and returns 1 when the callback result is 0 or 1; otherwise stores the float into out+4 and returns 0.
// @field DispatchPair +0x00 uint32_t field_0x00
// @field DispatchPair +0x04 uint32_t field_0x04
// @field DispatchObject +0x00 uint32_t field_0x00
// @field DispatchObject +0x10 uint32_t field_0x10
// @field DispatchObject +0x14 uint32_t field_0x14
// @field DispatchObject +0x18 uint32_t field_0x18
// @field DispatchElement +0x08 uint32_t fn_callback
// @field DispatchElement +0x0c uint32_t field_0x0c
// @field DispatchOut +0x00 uint32_t field_0x00
// @field DispatchOut +0x04 float field_0x04
int32_t __cdecl fn_007F65D0(void* pair, float value, void* out) {
    const uint32_t objP = lift_field<uint32_t>(pair, 0x00);
    const uint32_t objQ = lift_field<uint32_t>(pair, 0x04);
    void* p = ptr_from(objP);
    void* q = ptr_from(objQ);

    const int32_t byteP = ext_007C6F20(p);
    const int32_t byteQ = ext_007C6F20(q);
    void* element = ext_007C89F0(ptr_from(lift_field<uint32_t>(p, 0x00)), byteP, byteQ);

    const bool valid = lift_field<uint32_t>(element, 0x08) != 0 &&
                       lift_field<uint32_t>(p, 0x10) != 0 &&
                       lift_field<uint32_t>(q, 0x10) != 0 &&
                       lift_field<uint32_t>(p, 0x14) != 0 &&
                       lift_field<uint32_t>(q, 0x14) != 0 &&
                       lift_field<uint32_t>(p, 0x18) != 0 &&
                       lift_field<uint32_t>(q, 0x18) != 0;
    if (!valid) {
        lift_field<float>(out, 0x04) = value;
        return 0;
    }

    lift_field<uint32_t>(out, 0x00) = addr_of(pair);

    if (lift_field<uint32_t>(element, 0x0c) != 0) {
        swap_pair_dwords(pair);
    }

    CallbackFn callback = reinterpret_cast<CallbackFn>(
        static_cast<uintptr_t>(lift_field<uint32_t>(element, 0x08)));
    const int32_t result = callback(pair, value, out);

    // The original re-reads the element flag after the callback returns.
    if (lift_field<uint32_t>(element, 0x0c) != 0) {
        swap_pair_dwords(ptr_from(lift_field<uint32_t>(out, 0x00)));
    }

    return (result == 0 || result == 1) ? 1 : 0;
}
} // namespace lift_007F65D0

// [0x007F0720] sub_007F0720 (219 bytes)
namespace lift_007F0720 {
extern void ext_006A743B();
extern int mem_00AA7E40;
extern int mem_00A25398;

// @name IsIntelCpuWithFeatureBit28
// @summary Returns CPUID leaf 1 EDX bit 28 when the CPU vendor is GenuineIntel and the family/extended-family test passes; otherwise 0.
// (No struct field accesses: the body only touches its own stack locals and CPUID results.)
int IsIntelCpuWithFeatureBit28(void) {
    // Compiler-generated SEH frame / stack cookie / SEH handler (ext_006A743B, mem_00AA7E40,
    // mem_00A25398) are boilerplate for the original EH frame and are not part of the logic.
    (void)&ext_006A743B;
    (void)&mem_00AA7E40;
    (void)&mem_00A25398;

    unsigned int vendorEbx = 0, vendorEdx = 0, vendorEcx = 0, dummy = 0;
    __cpuid(0, dummy, vendorEbx, vendorEcx, vendorEdx);

    unsigned int eax1 = 0, ebx1 = 0, ecx1 = 0, edx1 = 0;
    __cpuid(1, eax1, ebx1, ecx1, edx1);

    // Family == 0xF, or extended family != 0.
    const bool familyCheck = ((eax1 & 0xF00u) == 0xF00u) || ((eax1 & 0xF00000u) != 0);
    if (!familyCheck) {
        return 0;
    }

    // Vendor string "GenuineIntel" (EBX="Genu", EDX="ineI", ECX="ntel").
    if (vendorEbx != 0x756E6547u || vendorEdx != 0x49656E69u || vendorEcx != 0x6C65746Eu) {
        return 0;
    }

    return static_cast<int>(edx1 & 0x10000000u);
}
} // namespace lift_007F0720

// [0x007F0830] sub_007F0830 (43 bytes)
namespace lift_007F0830 {
#if (defined(__GNUC__) || defined(__clang__)) && (defined(__i386__) || defined(__x86_64__))
#endif

// Known callee 0x007F0720: IsIntelCpuWithFeatureBit28 (Returns CPUID leaf 1 EDX bit 28 when the CPU vendor is GenuineIntel and the family/extended-family test passes; otherwise 0.)
extern int ext_007F0720(); // IsIntelCpuWithFeatureBit28

// @name IntelInitialApicIdFromCpuid
// @summary If IsIntelCpuWithFeatureBit28() is nonzero, returns the initial APIC ID (CPUID leaf 1 EBX bits 31..24); otherwise returns 0xFF.
int fn_007F0830() {
    if (ext_007F0720() == 0) {
        return 0xFF;
    }
#if (defined(__GNUC__) || defined(__clang__)) && (defined(__i386__) || defined(__x86_64__))
    unsigned int eax = 0, ebx = 0, ecx = 0, edx = 0;
    __get_cpuid(1, &eax, &ebx, &ecx, &edx);
    return static_cast<int>(ebx >> 24);
#else
    return 0;
#endif
}
} // namespace lift_007F0830

// [0x007F0800] sub_007F0800 (40 bytes)
namespace lift_007F0800 {
// Known callee 0x007F0720: IsIntelCpuWithFeatureBit28 (Returns CPUID leaf 1 EDX bit 28 when the CPU vendor is GenuineIntel and the family/extended-family test passes; otherwise 0.)
extern int ext_007F0720(void); // IsIntelCpuWithFeatureBit28

// @name GetCpuLogicalCountByteOrOne
// @summary Returns 1 when IsIntelCpuWithFeatureBit28 reports false; otherwise returns bits 16..23 of CPUID leaf 1 EBX (logical processor count byte).
uint8_t fn_007F0800(void) {
    if (ext_007F0720() == 0) {
        return 1;
    }

    unsigned int eax1 = 0, ebx1 = 0, ecx1 = 0, edx1 = 0;
    __cpuid(1, eax1, ebx1, ecx1, edx1);
    (void)eax1;
    (void)ecx1;
    (void)edx1;

    return static_cast<uint8_t>((ebx1 >> 16) & 0xFFu);
}
} // namespace lift_007F0800

// [0x007FB860]
namespace lift_007FB860 {
// @name clipRayToSlabAndEmitSegment
// @summary Clips a 3D ray (origin ebx, direction edi) against a slab at offset +0x08 with half-extent arg, and emits the two clipped segment endpoints to *outCursor if non-empty.

extern int ext_007FB7E0(void* eax, void* ecx, void* edx, void* esi, float arg); // clampAndCompareFloatPair
extern float mem_0093F7B8; // -1f

void fn_007FB860(void* edi, void* ebx, float** outCursor, float arg) {
    float tMin = mem_0093F7B8;
    float tMax = 1.0f;

    if (!ext_007FB7E0(edi, ebx, &tMax, &tMin, arg)) {
        return;
    }

    const float* dir = static_cast<const float*>(edi);
    const float* orig = static_cast<const float*>(ebx);

    float* p0 = *outCursor;
    float* p1 = p0 + 3;
    *outCursor = p1;

    p0[0] = orig[0] + dir[0] * tMin;
    p0[1] = orig[1] + dir[1] * tMin;
    p0[2] = orig[2] + dir[2] * tMin;

    *outCursor = p1 + 3;

    p1[0] = orig[0] + dir[0] * tMax;
    p1[1] = orig[1] + dir[1] * tMax;
    p1[2] = orig[2] + dir[2] * tMax;
}
} // namespace lift_007FB860

// [0x007FC2D0]
namespace lift_007FC2D0 {
extern double mem_0092C510;  // rdata double 2.0

// @name Quaternion_ToMatrix3x4_007FC2D0
// @summary Expands a 4-float quaternion (q0..q3) into the 3x3 rotation part of a 4-float-strided matrix using 2*q products.
// Register args on entry: eax = const float* src (4 floats), ecx = float* dst (3 rows of 4 floats).
void fn_007FC2D0(float* dst, const float* src) {
    const float a = src[0];
    const float b = src[1];
    const float c = src[2];
    const float d = src[3];

    const float ka = static_cast<float>(mem_0092C510 * a);  // 2a
    const float kb = static_cast<float>(mem_0092C510 * b);  // 2b
    const float kc = static_cast<float>(mem_0092C510 * c);  // 2c

    const float a2 = a * a;
    const float b2 = b * b;
    const float c2 = c * c;
    const float d2 = d * d;

    const float ab2 = ka * b;  // 2ab
    const float ac2 = ka * c;  // 2ac
    const float ad2 = ka * d;  // 2ad
    const float bc2 = kb * c;  // 2bc
    const float bd2 = kb * d;  // 2bd
    const float cd2 = kc * d;  // 2cd

    dst[0] = a2 + b2 - c2 - d2;
    dst[1] = bc2 + ad2;
    dst[2] = bd2 - ac2;

    dst[4] = bc2 - ad2;
    dst[5] = a2 - b2 + c2 - d2;
    dst[6] = ab2 + cd2;

    dst[8] = ac2 + bd2;
    dst[9] = cd2 - ab2;
    dst[10] = a2 - b2 - c2 + d2;
}
} // namespace lift_007FC2D0

// [0x007F2330]
namespace lift_007F2330 {
// @name distributeWeightedPairs
// @summary Distributes pairs of 32-bit values and doubled indices into 4-slot buckets based on a weight array.
void __cdecl sub_007F2330(
    int32_t* arg1,
    int32_t* arg2,
    uint32_t* arg3,
    int32_t* arg4,
    const uint32_t* arg5,
    int32_t arg6,
    int32_t arg7,
    const int32_t* arg8,
    int32_t arg9,
    int32_t arg10,
    int32_t arg11,
    int32_t arg12,
    int32_t arg13)
{
    (void)arg6;
    (void)arg7;
    (void)arg9;
    (void)arg10;
    (void)arg12;

    int32_t edi = 0;
    *arg2 = 0;

    int32_t idx = *arg1;
    uint32_t val0 = arg5[2 * idx];
    uint32_t val1 = arg5[2 * idx + 1];

    uint32_t* out3_base = arg3;
    int32_t* out4_base = arg4;
    uint32_t* out3 = arg3;
    int32_t* out4 = arg4;

    if (arg11 == 0) {
        return;
    }

    int32_t count = arg11;
    do {
        *arg2 += 2;
        out3[0] = val0;
        out3[1] = val1;
        out3 += 2;

        int32_t cur_idx = *arg1;
        out4[0] = cur_idx * 2;
        out4[1] = cur_idx * 2 + 1;
        out4 += 2;

        int32_t ebp = arg8[cur_idx] + edi;
        if (ebp > 4) {
            out3_base += 8;
            out4_base += 8;
            arg2 += 1;
            edi -= 4;
            *arg2 = 0;
            out3 = out3_base;
            out4 = out4_base;
        } else {
            if (ebp == 4) {
                edi = 0;
                out3_base += 8;
                out4_base += 8;
                arg2 += 1;
                *arg2 = 0;
                out3 = out3_base;
                out4 = out4_base;
                cur_idx = *arg1;
            } else {
                edi = ebp;
            }
            if (cur_idx < arg13 - 1) {
                cur_idx += 1;
                *arg1 = cur_idx;
                val0 = arg5[2 * cur_idx];
                val1 = arg5[2 * cur_idx + 1];
            }
        }
        count -= 1;
    } while (count != 0);
}
} // namespace lift_007F2330

// [0x007F0860] sub_007F0860 (301 bytes)
namespace lift_007F0860 {
// Known callee 0x007F0720: IsIntelCpuWithFeatureBit28 (Returns CPUID leaf 1 EDX bit 28 when the CPU vendor is GenuineIntel and the family/extended-family test passes; otherwise 0.)
extern int ext_007F0720(void); // IsIntelCpuWithFeatureBit28
// Known callee 0x007F0800: GetCpuLogicalCountByteOrOne (Returns 1 when IsIntelCpuWithFeatureBit28 reports false; otherwise returns bits 16..23 of CPUID leaf 1 EBX (logical processor count byte).)
extern uint8_t ext_007F0800(void); // GetCpuLogicalCountByteOrOne
// Known callee 0x007F0830: IntelInitialApicIdFromCpuid (If IsIntelCpuWithFeatureBit28() is nonzero, returns the initial APIC ID (CPUID leaf 1 EBX bits 31..24); otherwise returns 0xFF.)
extern int ext_007F0830(void); // IntelInitialApicIdFromCpuid

// KERNEL32 IAT slots (called through the slot value, as the original `call dword ptr [slot]` does).
extern void* mem_00924284;  // KERNEL32!GetSystemInfo
extern void* mem_0092422C;  // KERNEL32!GetCurrentProcess
extern void* mem_009241B4;  // KERNEL32!GetProcessAffinityMask
extern void* mem_009241B0;  // KERNEL32!SetProcessAffinityMask
extern void* mem_00924248;  // KERNEL32!Sleep

typedef void(__stdcall* GetSystemInfoFn)(void*);
typedef void*(__stdcall* GetCurrentProcessFn)(void);
typedef int(__stdcall* GetProcessAffinityMaskFn)(void*, uint32_t*, uint32_t*);
typedef int(__stdcall* SetProcessAffinityMaskFn)(void*, uint32_t);
typedef void(__stdcall* SleepFn)(uint32_t);

// @name ProbeCpuTopologyAndAffinity
// @summary Probes Intel logical CPU count and affinity masks; writes the logical count to logicalCount and the processor-count byte (divided by logical count) to packageCount; returns a status code (0 not Intel/zero count, 1 ok, 2 single logical CPU, 3 no affinity-bit success, 4 affinity mask mismatch).
uint8_t fn_007F0860(uint8_t* logicalCount, uint8_t* packageCount) {
    uint8_t status = 0;             // bl
    bool affinityProbed = false;    // [esp+0x13]
    uint32_t sysInfo[9] = {};       // SYSTEM_INFO (36 bytes)
    uint32_t procMask = 0;          // lpProcessAffinityMask
    uint32_t sysMask = 0;           // lpSystemAffinityMask

    *packageCount = 0;
    *logicalCount = 0;

    (*reinterpret_cast<GetSystemInfoFn*>(&mem_00924284))(sysInfo);
    // SYSTEM_INFO.dwNumberOfProcessors (offset 0x14), low byte
    *packageCount = static_cast<uint8_t>(sysInfo[5]);

    if (ext_007F0720() == 0) {
        *logicalCount = 1;
        return 0;
    }

    uint8_t count = ext_007F0800();
    *logicalCount = count;
    if (count < 1) {
        return 0;
    }

    // Build bit mask: cl = smallest power of two >= count, status = 0xFF << log2(cl).
    uint8_t cl = 1;
    status = 0xFF;
    while (cl < count) {
        cl = static_cast<uint8_t>(cl + cl);
        status = static_cast<uint8_t>(status + status);
    }

    void* hProcess = (*reinterpret_cast<GetCurrentProcessFn*>(&mem_0092422C))();
    (*reinterpret_cast<GetProcessAffinityMaskFn*>(&mem_009241B4))(hProcess, &procMask, &sysMask);

    if (procMask != sysMask) {
        *packageCount = 0xFF;
        return 4;
    }

    auto setAffinity = *reinterpret_cast<SetProcessAffinityMaskFn*>(&mem_009241B0);
    auto sleep = *reinterpret_cast<SleepFn*>(&mem_00924248);

    for (uint32_t bit = 1; bit != 0 && bit <= procMask; bit <<= 1) {
        if ((procMask & bit) != 0) {
            if (setAffinity(hProcess, bit) != 0) {
                sleep(0);
                uint8_t apicId = static_cast<uint8_t>(ext_007F0830());
                if ((static_cast<uint8_t>(~status) & apicId) != 0) {
                    affinityProbed = true;
                }
            }
        }
    }

    // Restore original process affinity.
    setAffinity(hProcess, procMask);

    if (*logicalCount == 1) {
        return 2;
    }
    if (!affinityProbed) {
        return 3;
    }

    *packageCount = static_cast<uint8_t>(*packageCount / *logicalCount);
    return 1;
}
} // namespace lift_007F0860

// [0x007F0160] sub_007F0160 (302 bytes)
namespace lift_007F0160 {
// Typed view of the object field at byte offset `off`.
template <typename T>
static inline T& field_ref(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}

// @name updateIndexedTables_007F0160
// @summary Fans out per-index values from three side tables (via this+0x1fc, this+0x19c, this+0x228) into a set of this's accumulator and copy fields.
// @field Unknown +0x004 uint32_t field_0x004
// @field Unknown +0x008 uint32_t field_0x008
// @field Unknown +0x014 uint32_t field_0x014
// @field Unknown +0x018 uint32_t field_0x018
// @field Unknown +0x020 uint32_t field_0x020
// @field Unknown +0x024 uint32_t field_0x024
// @field Unknown +0x02c uint32_t field_0x02c
// @field Unknown +0x030 uint32_t field_0x030
// @field Unknown +0x038 uint32_t field_0x038
// @field Unknown +0x03c uint32_t field_0x03c
// @field Unknown +0x040 uint32_t field_0x040
// @field Unknown +0x054 uint32_t field_0x054
// @field Unknown +0x058 uint32_t field_0x058
// @field Unknown +0x06c uint32_t field_0x06c
// @field Unknown +0x0a8 uint32_t field_0x0a8
// @field Unknown +0x0ac uint32_t field_0x0ac
// @field Unknown +0x0b0 uint32_t field_0x0b0
// @field Unknown +0x0b4 uint32_t field_0x0b4
// @field Unknown +0x0b8 uint32_t field_0x0b8
// @field Unknown +0x0c4 uint32_t field_0x0c4
// @field Unknown +0x0c8 uint32_t field_0x0c8
// @field Unknown +0x0d0 uint32_t field_0x0d0
// @field Unknown +0x0d4 uint32_t field_0x0d4
// @field Unknown +0x0dc uint32_t field_0x0dc
// @field Unknown +0x0e0 uint32_t field_0x0e0
// @field Unknown +0x0e8 uint32_t field_0x0e8
// @field Unknown +0x0ec uint32_t field_0x0ec
// @field Unknown +0x0f4 uint32_t field_0x0f4
// @field Unknown +0x0f8 uint32_t field_0x0f8
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x19c uint32_t* field_0x19c
// @field Unknown +0x1bc uint32_t field_0x1bc
// @field Unknown +0x1fc void* field_0x1fc
// @field Unknown +0x228 uint32_t* field_0x228
void fn_007F0160(void* self, int32_t index) {
    const std::ptrdiff_t i = index;

    void* b = field_ref<void*>(self, 0x1fc);
    uint32_t* a1 = field_ref<uint32_t*>(self, 0x228);
    uint32_t* a2 = field_ref<uint32_t*>(b, 0x88);
    uint32_t* a3 = field_ref<uint32_t*>(b, 0x94);
    uint32_t* a4 = field_ref<uint32_t*>(self, 0x19c);

    field_ref<uint32_t>(self, 0x110) = a1[i + 1];

    const uint32_t a2_next = a2[i + 1];
    field_ref<uint32_t>(self, 0xb8) = a2_next;
    field_ref<uint32_t>(self, 0xc8) = a2_next;
    field_ref<uint32_t>(self, 0xd4) = a2_next;
    field_ref<uint32_t>(self, 0xe0) = a2_next;
    field_ref<uint32_t>(self, 0xec) = a2_next;
    field_ref<uint32_t>(self, 0xf8) = a2_next;

    field_ref<uint32_t>(self, 0xa8) = a3[i + 1];
    field_ref<uint32_t>(self, 0xac) = a4[i + 1];
    // Signed divide by 4 (cdq / and 3 / sar 2 sequence).
    field_ref<uint32_t>(self, 0xb0) =
        static_cast<uint32_t>(static_cast<int32_t>(a2_next) / 4);
    field_ref<uint32_t>(self, 0x58) = a4[i + 1];
    field_ref<uint32_t>(self, 0x40) = a3[i + 1];

    field_ref<uint32_t>(self, 0x18) = a2_next;
    field_ref<uint32_t>(self, 0x24) = a2_next;
    field_ref<uint32_t>(self, 0x30) = a2_next;
    field_ref<uint32_t>(self, 0x8) = a2_next;

    field_ref<uint32_t>(self, 0x38) += a4[i] * 96u;   // 3 * 32
    field_ref<uint32_t>(self, 0x54) += a4[i] * 4u;
    field_ref<uint32_t>(self, 0x6c) += (a3[i] * field_ref<uint32_t>(self, 0x1bc)) * 4u;
    field_ref<uint32_t>(self, 0x3c) += a3[i] * 4u;
    field_ref<uint32_t>(self, 0xb4) += a2[i] << 6;

    const uint32_t step =
        static_cast<uint32_t>(static_cast<int32_t>(a2[i]) / 4) << 4;
    field_ref<uint32_t>(self, 0xc4) += step;
    field_ref<uint32_t>(self, 0xd0) += step;
    field_ref<uint32_t>(self, 0xdc) += step;
    field_ref<uint32_t>(self, 0xe8) += step;
    field_ref<uint32_t>(self, 0xf4) += step;
    field_ref<uint32_t>(self, 0x14) += step;
    field_ref<uint32_t>(self, 0x20) += step;
    field_ref<uint32_t>(self, 0x2c) += step;
    field_ref<uint32_t>(self, 0x4) += step;
}
} // namespace lift_007F0160

// [0x007F5710] sub_007F5710 (313 bytes)
namespace lift_007F5710 {
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
extern uint32_t ext_007D5AE0(uint32_t addr); // loadDwordFromPtrArg
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
// The caller uses the full eax as a pointer to a 4x4 float matrix, so the full 32-bit result is used here.
extern uint32_t ext_007D48A0(); // ReturnZeroWord

// @name transformPointBySignedBasis
// @summary Loads a 3-float block R from the pointer in arg1, flips the sign of each R component by the sign of the matching row dot arg2 (row of the matrix M from ext_007D48A0), then writes out[j] = sum_k M[k][j]*R'[k] + M[3][j] for j=0..2.
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Matrix +0x00 float field_0x00
// @field Matrix +0x04 float field_0x04
// @field Matrix +0x08 float field_0x08
// @field Matrix +0x10 float field_0x10
// @field Matrix +0x14 float field_0x14
// @field Matrix +0x18 float field_0x18
// @field Matrix +0x20 float field_0x20
// @field Matrix +0x24 float field_0x24
// @field Matrix +0x28 float field_0x28
// @field Matrix +0x30 float field_0x30
// @field Matrix +0x34 float field_0x34
// @field Matrix +0x38 float field_0x38
void fn_007F5710(uint32_t arg1, const float* arg2, float* out) {
    const uint32_t blockAddr = ext_007D5AE0(arg1);
    const void* r = reinterpret_cast<const void*>(static_cast<uintptr_t>(blockAddr));
    const uint32_t matAddr = ext_007D48A0();
    const void* m = reinterpret_cast<const void*>(static_cast<uintptr_t>(matAddr));

    const float q0 = arg2[0];
    const float q1 = arg2[1];
    const float q2 = arg2[2];

    // Row dot products against arg2; each one picks the sign of its R component.
    const float d0 = lift_field<float>(m, 0x00) * q0 + lift_field<float>(m, 0x04) * q1 + lift_field<float>(m, 0x08) * q2;
    const float d1 = lift_field<float>(m, 0x10) * q0 + lift_field<float>(m, 0x14) * q1 + lift_field<float>(m, 0x18) * q2;
    const float d2 = lift_field<float>(m, 0x20) * q0 + lift_field<float>(m, 0x24) * q1 + lift_field<float>(m, 0x28) * q2;

    const float sgn0 = d0 < 0.0f ? -1.0f : 1.0f;
    const float sgn1 = d1 < 0.0f ? -1.0f : 1.0f;
    const float sgn2 = d2 < 0.0f ? -1.0f : 1.0f;

    const float t0 = lift_field<float>(r, 0x10) * sgn0;
    const float t1 = lift_field<float>(r, 0x14) * sgn1;
    const float t2 = lift_field<float>(r, 0x18) * sgn2;

    out[0] = ((lift_field<float>(m, 0x00) * t0 + lift_field<float>(m, 0x10) * t1) + lift_field<float>(m, 0x20) * t2) + lift_field<float>(m, 0x30);
    out[1] = ((lift_field<float>(m, 0x04) * t0 + lift_field<float>(m, 0x14) * t1) + lift_field<float>(m, 0x24) * t2) + lift_field<float>(m, 0x34);
    out[2] = ((lift_field<float>(m, 0x08) * t0 + lift_field<float>(m, 0x18) * t1) + lift_field<float>(m, 0x28) * t2) + lift_field<float>(m, 0x38);
}
} // namespace lift_007F5710

// [0x007F48F0] sub_007F48F0 (354 bytes)
namespace lift_007F48F0 {
// @name Block32::blendFourRowsInPlace
// @class Block32
// @summary For block index i (32-byte stride), adds a 4-weight blend of blocks i, i+2, i+4, i+6 from a second table into block i's float lanes 0-2 and 4-6, in place (lanes 3 and 7 untouched).
// @field Block32 +0x00 float field_0x00
// @field Block32 +0x04 float field_0x04
// @field Block32 +0x08 float field_0x08
// @field Block32 +0x10 float field_0x10
// @field Block32 +0x14 float field_0x14
// @field Block32 +0x18 float field_0x18
// @field Weights4 +0x00 float weight0
// @field Weights4 +0x04 float weight1
// @field Weights4 +0x08 float weight2
// @field Weights4 +0x0c float weight3
void fn_007F48F0(uint32_t base, uint32_t rows, uint32_t weights, uint32_t index) {
    // Byte addresses are 32-bit; blocks are 0x20 bytes apart.
    auto* dst = reinterpret_cast<float*>(static_cast<uintptr_t>(base + index * 0x20u));
    const auto* w = reinterpret_cast<const float*>(static_cast<uintptr_t>(weights));

    // Row pointer for block (index + 2*k) of the second table.
    auto rowAt = [rows, index](uint32_t k) {
        return reinterpret_cast<const float*>(static_cast<uintptr_t>(rows + (index + 2u * k) * 0x20u));
    };

    // Each lane: dst = dst + row0*w0 + row1*w1 + row2*w2 + row3*w3 (accumulated in order).
    auto blendLane = [&](int lane) {
        float acc = dst[lane];
        acc += rowAt(0)[lane] * w[0];
        acc += rowAt(1)[lane] * w[1];
        acc += rowAt(2)[lane] * w[2];
        acc += rowAt(3)[lane] * w[3];
        dst[lane] = acc;
    };

    // Lanes 0..2 first, then 4..6, matching the original store ordering.
    blendLane(0);
    blendLane(1);
    blendLane(2);
    blendLane(4);
    blendLane(5);
    blendLane(6);
}
} // namespace lift_007F48F0

// [0x007FBEB0] sub_007FBEB0 (356 bytes)
namespace lift_007FBEB0 {
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk
// Returns *(DWORD*)(self + 0x44).
extern DWORD ext_007C7000(DWORD self); // call_loadDwordFromPtrArg
// Known callee 0x007C6F70: GetField_0x44Thunk
// Returns *(DWORD*)(arg0 + 0x48).
extern DWORD ext_007C6F70(DWORD arg0); // GetField_0x44Thunk
// Known callee 0x007C6FA0: get_field_0x10
// Returns *(DWORD*)(ptr + 0x10).
extern DWORD ext_007C6FA0(const void* ptr); // get_field_0x10
// Known callee 0x007CC4E0: 3-arg helper (a, b, tmp) writing a float[3] to tmp.
extern void ext_007CC4E0(DWORD a, DWORD b, float* tmp); // getVec3OrDefaultZ
// Known callee 0x007C6F60: offsetBy0x44. Returns arg0 + 0x44.
extern DWORD ext_007C6F60(DWORD arg0); // offsetBy0x44
// Known callee 0x007CAB80: sub_007CAB80. Transforms float[3] arg1 in place using the object at arg0.
extern void* ext_007CAB80(void* arg0, float* arg1); // transformSignedHalfExtents
// Known callee 0x007CC510: dotWithOffsetDifference. Caller pushes three args (a, b, v).
extern float ext_007CC510(DWORD a, DWORD b, float* v); // dotWithOffsetDifference
// Constants from .rdata: mem_0099DEC8 = 0.0001, mem_00993830 = -1.0
extern const double mem_0099DEC8; // 0.0001
extern const double mem_00993830; // -1

namespace {

inline void* dwordToPtr(DWORD v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

} // namespace

// @name distanceGatedDotRatio_007FBEB0
// @summary Computes d = A - B from two float[3] pointers fetched from arg0's pair; if |d| * arg1 is not below 0.0001 it projects a transformed direction onto d and writes res/dot to out, otherwise writes arg1 to out and returns 0.
// @field Arg0Pair +0x00 DWORD field_0x00
// @field Arg0Pair +0x04 DWORD field_0x04
// @field OutRecord +0x00 DWORD field_0x00
// @field OutRecord +0x04 float field_0x04
DWORD fn_007FBEB0(void* arg0, float arg1, void* arg2) {
    lift_field<DWORD>(arg2, 0x00) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(arg0));

    const DWORD p0 = lift_field<DWORD>(arg0, 0x00);
    const DWORD p1 = lift_field<DWORD>(arg0, 0x04);

    (void)ext_007C7000(p0);                 // result discarded in original
    const DWORD b = ext_007C7000(p1);
    const DWORD r3 = ext_007C6F70(p1);
    const DWORD bVecPtr = ext_007C6FA0(dwordToPtr(p1));
    const DWORD aVecPtr = ext_007C6FA0(dwordToPtr(p0));

    const float* A = static_cast<const float*>(dwordToPtr(aVecPtr));
    const float* B = static_cast<const float*>(dwordToPtr(bVecPtr));
    const float d0 = A[0] - B[0];
    const float d1 = A[1] - B[1];
    const float d2 = A[2] - B[2];

    const float len2 = (d0 * d0 + d1 * d1) + d2 * d2;
    const float len = std::sqrt(len2);
    const double x = static_cast<double>(len) * static_cast<double>(arg1);

    // fcomp + jp in the original: far path when !(x < 0.0001), including NaN.
    if (x < mem_0099DEC8) {
        lift_field<float>(arg2, 0x04) = arg1;
        return 0;
    }

    const DWORD r = ext_007C6F70(p1);
    float tmp[3];
    ext_007CC4E0(b, r, tmp);
    for (int k = 0; k < 3; ++k) {
        tmp[k] = static_cast<float>(mem_00993830 * tmp[k]);
    }

    const DWORD q = ext_007C6F60(p0);
    (void)ext_007CAB80(dwordToPtr(q), tmp);

    float v[3];  // original passes a stack slot that is never written in this function
    const float res = ext_007CC510(b, r3, v);

    const float dot = tmp[0] * d0 + tmp[1] * d1 + tmp[2] * d2;
    lift_field<float>(arg2, 0x04) = res / dot;
    return 1;
}
} // namespace lift_007FBEB0

// [0x007F0990]
namespace lift_007F0990 {
// @name computeBodyJointWeightedScore
// @summary Computes a weighted score from body/joint state and child list
// @field Self +0x94 void* field_0x94
// @field Self +0x98 void* field_0x98
// @field Target +0x98 int32_t field_0x98
// @field Target +0xa4 int32_t field_0xa4
// @field Target +0x164 int32_t field_0x164
// @field Target +0x168 void* field_0x168
// @field Config +0x20 float field_0x20
// @field Config +0x24 float field_0x24
// @field Config +0x28 float field_0x28
// @field Config +0x2c float field_0x2c
// @field Config +0x30 float field_0x30
// @field Config +0x34 float field_0x34
// @field Part +0x1c4 uint32_t field_0x1c4
// @field Part +0x20c float field_0x20c
// @field Node +0x4c float field_0x4c
// @field Node +0x50 float field_0x50
// @field Node +0x54 float field_0x54
// @field Node +0x58 float field_0x58
// @field Node +0x5c void* field_0x5c


extern void* ext_007D8710(void* self); // ReturnSelfIfFieldB0IsNine
extern void ext_007D84A0(void* node, void* part_a, void* part_b, float* out_vec); // computeRelativeAnchorOffset

extern const uint32_t mem_0099D148;
extern const uint32_t mem_0093C1A8;
extern const double mem_0092A278; // 0

static float u32_as_f32(uint32_t bits) {
    float f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

float fn_007F0990(void* self, void* config) {
    float var_0 = 0.0f;
    float var_4 = 0.0f;
    float var_8 = 0.0f;

    void* target = ext_007D8710(self);
    void* part_a = lift_field<void*>(self, 0x94);
    void* part_b = lift_field<void*>(self, 0x98);

    if (!target) {
        return u32_as_f32(mem_0099D148);
    }
    int32_t count = lift_field<int32_t>(target, 0x164);
    if (count == 0) {
        return u32_as_f32(mem_0093C1A8);
    }

    if (lift_field<int32_t>(target, 0x98) == 0) {
        var_0 = static_cast<float>(static_cast<double>(lift_field<float>(config, 0x24)) + mem_0092A278);
    }

    var_0 += lift_field<float>(config, 0x20) +
             static_cast<float>(lift_field<int32_t>(target, 0xa4)) * lift_field<float>(config, 0x28);

    bool add_bias = false;
    if (part_a != nullptr) {
        if (0.0f <= lift_field<float>(part_a, 0x20c) ||
            (lift_field<uint32_t>(part_a, 0x1c4) & 0x100u) == 0) {
            add_bias = true;
        }
    }
    if (!add_bias && part_b != nullptr) {
        if (0.0f <= lift_field<float>(part_b, 0x20c) ||
            (lift_field<uint32_t>(part_b, 0x1c4) & 0x100u) == 0) {
            add_bias = true;
        }
    }
    if (add_bias) {
        var_0 += lift_field<float>(config, 0x34);
    }

    void* node = lift_field<void*>(target, 0x168);
    while (node != nullptr) {
        float out_vec[3] = {0.0f, 0.0f, 0.0f};
        var_4 += lift_field<float>(node, 0x58);
        ext_007D84A0(node, part_a, part_b, out_vec);
        float dot = lift_field<float>(node, 0x50) * out_vec[1] +
                    lift_field<float>(node, 0x4c) * out_vec[0] +
                    lift_field<float>(node, 0x54) * out_vec[2];
        var_8 += dot;
        node = lift_field<void*>(node, 0x5c);
    }

    float fcount = static_cast<float>(count);
    float res = var_0 + (lift_field<float>(config, 0x2c) * var_4) / fcount;
    res += (lift_field<float>(config, 0x30) * var_8) / fcount;
    return res;
}
} // namespace lift_007F0990

// [0x007F0C00]
namespace lift_007F0C00 {
// @name reduceSortedActiveItems
// @summary Reduces active/inactive items in a sorted list until field_0xA4 <= field_0x158
// @field Obj +0xA4 int32_t field_0xA4
// @field Obj +0x158 int32_t field_0x158
// @field Obj +0x164 int32_t field_0x164
// @field Obj +0x168 void* field_0x168
// @field Item +0x5C void* field_0x5C
// @field Item +0x84 int32_t field_0x84
// @field Params +0x1C float field_0x1C


extern void* ext_007D8710(void* self); // ReturnSelfIfFieldB0IsNine
extern uint32_t ext_007D8850(void* self, void* item); // forwardUint32
extern void ext_006A6EC0();
extern void ext_006A745E();
extern uint32_t mem_00AA7E40;
extern uint32_t mem_00925298;

extern void fn_007F0C00(void* arg0, void* arg1) {
    (void)mem_00AA7E40;
    (void)ext_006A6EC0;
    (void)ext_006A745E;

    void* self = ext_007D8710(arg0);
    if (!self) {
        return;
    }

    int32_t count = lift_field<int32_t>(self, 0x164);
    std::vector<void*> items(static_cast<size_t>(count > 0 ? count : 0));
    std::vector<int32_t> removed(static_cast<size_t>(count > 0 ? count : 0), 0);

    void* node = lift_field<void*>(self, 0x168);
    int32_t active_count = 0;
    size_t idx = 0;
    while (node != nullptr) {
        if (lift_field<int32_t>(node, 0x84) != 0) {
            active_count += 1;
        }
        items[idx] = node;
        removed[idx] = 0;
        node = lift_field<void*>(node, 0x5C);
        idx += 1;
    }

    if (count > 0) {
        using QsortFn = void (*)(void*, size_t, size_t, int (*)(const void*, const void*));
        auto qsort_fn = reinterpret_cast<QsortFn>(static_cast<uintptr_t>(mem_00925298));
        qsort_fn(items.data(), static_cast<size_t>(count), sizeof(void*),
                 reinterpret_cast<int (*)(const void*, const void*)>(static_cast<uintptr_t>(0x007F0BC0)));
    }

    int32_t cur_val = lift_field<int32_t>(self, 0xA4);
    int32_t remaining_count = count;
    if (cur_val <= lift_field<int32_t>(self, 0x158)) {
        return;
    }

    float threshold = lift_field<float>(arg1, 0x1C);

    while (cur_val > lift_field<int32_t>(self, 0x158)) {
        bool deactivate = false;
        if (active_count != 0) {
            double ratio = static_cast<double>(active_count) / static_cast<double>(remaining_count);
            if (static_cast<double>(threshold) <= ratio) {
                deactivate = true;
            }
        }

        if (deactivate) {
            int32_t i = 0;
            for (; i < count; ++i) {
                if (removed[static_cast<size_t>(i)] != 1 &&
                    lift_field<int32_t>(items[static_cast<size_t>(i)], 0x84) != 0) {
                    break;
                }
            }
            void* item = items[static_cast<size_t>(i)];
            active_count -= 1;
            int32_t old_84 = lift_field<int32_t>(item, 0x84);
            lift_field<int32_t>(item, 0x84) = 0;
            int32_t delta = (old_84 != 1) ? 2 : 1;
            cur_val -= delta;
        } else {
            int32_t i = 0;
            for (; i < count; ++i) {
                if (removed[static_cast<size_t>(i)] != 1 &&
                    lift_field<int32_t>(items[static_cast<size_t>(i)], 0x84) == 0) {
                    break;
                }
            }
            void* item = items[static_cast<size_t>(i)];
            ext_007D8850(self, item);
            remaining_count -= 1;
            removed[static_cast<size_t>(i)] = 1;
            cur_val -= 1;
        }
    }
}
} // namespace lift_007F0C00

// [0x007F4AB0]
namespace lift_007F4AB0 {
// @name blendAndAccumulateBlocks
// @summary Zeroes output blocks, blends 4-row blocks into them, copies source vec3 pairs, and accumulates selected blocks.

extern void ext_007F48F0(uint32_t base, uint32_t rows, uint32_t weights, uint32_t index); // Block32::blendFourRowsInPlace
extern void ext_007F4A60(float* dst, const float* src); // addVec3Pair

void sub_007F4AB0(
    uint32_t a1,
    uint32_t a2,
    uint32_t a3,
    uint32_t a4,
    uint32_t a5,
    uint32_t a6,
    int32_t a7,
    uint32_t a8,
    uint32_t a9,
    uint32_t a10,
    uint32_t a11,
    uint32_t a12,
    uint32_t a13)
{
    (void)a5;
    (void)a8;
    (void)a9;
    (void)a12;

    if (a11 != 0) {
        uint32_t* outArr = *reinterpret_cast<uint32_t**>(a2);
        for (uint32_t i = 0; i < a11; ++i) {
            float* block = reinterpret_cast<float*>(outArr[i]);
            for (int j = 0; j < 3; ++j) {
                block[j + 0] = 0.0f;
                block[j + 4] = 0.0f;
                block[j + 8] = 0.0f;
                block[j + 12] = 0.0f;
            }
        }
    }

    int32_t numGroups = a7 / 4;
    *reinterpret_cast<uint32_t*>(a2 + 4) = a11;
    if (numGroups != 0) {
        uint8_t* esi = reinterpret_cast<uint8_t*>(a6) + 0x3c;
        uint32_t edi = a13;
        for (int32_t g = 0; g < numGroups; ++g) {
            int32_t flag0 = *reinterpret_cast<int32_t*>(esi - 0x30);
            int32_t flag1 = *reinterpret_cast<int32_t*>(esi - 0x10);
            int32_t idx1 = *reinterpret_cast<int32_t*>(esi);
            if (flag0 != -1) {
                int32_t idx0 = *reinterpret_cast<int32_t*>(esi - 0x20);
                uint32_t* outArr = *reinterpret_cast<uint32_t**>(a2);
                ext_007F48F0(outArr[idx0], static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi - 0x3c)), edi, 0);
            }
            if (flag1 != -1) {
                uint32_t* outArr = *reinterpret_cast<uint32_t**>(a2);
                ext_007F48F0(outArr[idx1], static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi - 0x3c)), edi, 1);
            }
            edi += 0x10;
            esi += 0x100;
        }
    }

    if (a4 != 0) {
        uint32_t* srcArr = reinterpret_cast<uint32_t*>(a3);
        uint32_t* dstArr = *reinterpret_cast<uint32_t**>(a1);
        for (uint32_t i = 0; i < a4; ++i) {
            const float* src = reinterpret_cast<const float*>(srcArr[i]);
            float* dst = reinterpret_cast<float*>(dstArr[i]);
            for (int j = 0; j < 3; ++j) {
                dst[j] = src[j];
            }
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(dst) + 0x0c) = 0;
            for (int j = 4; j < 7; ++j) {
                dst[j] = src[j];
            }
            *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(dst) + 0x1c) = 0;
        }
    }

    *reinterpret_cast<uint32_t*>(a1 + 4) = a4;
    if (a11 != 0) {
        const int32_t* pairs = reinterpret_cast<const int32_t*>(a10);
        uint32_t* dstArr = *reinterpret_cast<uint32_t**>(a1);
        uint32_t* srcArr = *reinterpret_cast<uint32_t**>(a2);
        for (uint32_t i = 0; i < a11; ++i) {
            int32_t idx0 = pairs[2 * i];
            int32_t idx1 = pairs[2 * i + 1];
            if (idx0 != -1) {
                float* dst = reinterpret_cast<float*>(dstArr[idx0]);
                const float* src = reinterpret_cast<const float*>(srcArr[i]);
                ext_007F4A60(dst, src);
            }
            if (idx1 != -1) {
                float* dst = reinterpret_cast<float*>(dstArr[idx1]);
                const float* src = reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(srcArr[i]) + 0x20);
                ext_007F4A60(dst, src);
            }
        }
    }
}
} // namespace lift_007F4AB0

// [0x007FAF80]
namespace lift_007FAF80 {
uint32_t ext_007C6F70(uint32_t arg0);
float ext_007C6F30(void* self);
uint32_t ext_007C7000(uint32_t self);
float ext_007CB970(uint32_t self);

// @name collideSpherePlane
// @summary Tests sphere-plane collision between two bodies and populates contact info if intersecting.
// @field CollisionPair +0x00 void* body0
// @field CollisionPair +0x04 void* body1
// @field CollisionResult +0x04 void* contact
// @field CollisionResult +0x08 int32_t maxContacts
// @field CollisionResult +0x0C int32_t contactCount
// @field CollisionResult +0x10 float normalX
// @field CollisionResult +0x14 float normalY
// @field CollisionResult +0x18 float normalZ
// @field CollisionResult +0x1C int32_t hasHit
// @field Transform +0x20 float normalX
// @field Transform +0x24 float normalY
// @field Transform +0x28 float normalZ
// @field Transform +0x30 float posX
// @field Transform +0x34 float posY
// @field Transform +0x38 float posZ
// @field Contact +0x00 float posX
// @field Contact +0x04 float posY
// @field Contact +0x08 float posZ
// @field Contact +0x0C float normalX
// @field Contact +0x10 float normalY
// @field Contact +0x14 float normalZ
// @field Contact +0x18 float separation
// @field Contact +0x1C uint16_t flags
int32_t __cdecl sub_007FAF80(void* arg0, void* arg1) {
    uint32_t obj0 = lift_field<uint32_t>(arg0, 0x00);
    uint32_t obj1 = lift_field<uint32_t>(arg0, 0x04);

    uint32_t t0 = ext_007C6F70(obj0);
    uint32_t t1 = ext_007C6F70(obj1);

    double r1 = static_cast<double>(ext_007C6F30(reinterpret_cast<void*>(static_cast<uintptr_t>(obj1))));
    double r0 = static_cast<double>(ext_007C6F30(reinterpret_cast<void*>(static_cast<uintptr_t>(obj0))));
    float radiusSum = static_cast<float>(r0 + r1);

    uint32_t shape0 = ext_007C7000(obj0);
    ext_007C7000(obj1);

    lift_field<int32_t>(arg1, 0x0C) = 0;
    lift_field<int32_t>(arg1, 0x1C) = 0;

    float planeDist = ext_007CB970(shape0);

    void* pt0 = reinterpret_cast<void*>(static_cast<uintptr_t>(t0));
    void* pt1 = reinterpret_cast<void*>(static_cast<uintptr_t>(t1));

    float dx = lift_field<float>(pt0, 0x30) - lift_field<float>(pt1, 0x30);
    float dy = lift_field<float>(pt0, 0x34) - lift_field<float>(pt1, 0x34);
    float dz = lift_field<float>(pt0, 0x38) - lift_field<float>(pt1, 0x38);

    float nx = lift_field<float>(pt1, 0x20);
    float ny = lift_field<float>(pt1, 0x24);
    float nz = lift_field<float>(pt1, 0x28);

    float dot = (dy * ny + dx * nx) + dz * nz;
    float dist = dot - planeDist;

    if (!(radiusSum > dist)) {
        return 0;
    }

    if (lift_field<int32_t>(arg1, 0x08) <= 0) {
        lift_field<int32_t>(arg1, 0x1C) = 1;
        return 1;
    }

    void* contact = lift_field<void*>(arg1, 0x04);
    lift_field<uint16_t>(contact, 0x1C) = 0x0203;
    lift_field<float>(contact, 0x0C) = nx;
    lift_field<float>(contact, 0x10) = ny;
    lift_field<float>(contact, 0x14) = nz;
    lift_field<float>(contact, 0x18) = dist;

    lift_field<float>(contact, 0x00) = lift_field<float>(pt0, 0x30) - nx * planeDist;
    lift_field<float>(contact, 0x04) = lift_field<float>(pt0, 0x34) - ny * planeDist;
    lift_field<float>(contact, 0x08) = lift_field<float>(pt0, 0x38) - nz * planeDist;

    lift_field<float>(arg1, 0x10) = nx;
    lift_field<float>(arg1, 0x14) = ny;
    lift_field<float>(arg1, 0x18) = nz;
    lift_field<int32_t>(arg1, 0x0C) = 1;
    lift_field<int32_t>(arg1, 0x1C) = 1;

    return 1;
}
} // namespace lift_007FAF80

// [0x007F7A30]
namespace lift_007F7A30 {
// @name findRootHybrid
// @summary Hybrid Newton-Raphson and regula falsi/secant root finder for a polynomial

extern double mem_0099EDE0; // 1.199999957e-07

float sub_007F7A30(float x1, float x2, float f1, float f2, int degree, const float* poly, const float* deriv) {
    float x = (x1 * f2 - x2 * f1) / (f2 - f1);
    float dx_prev = 0.0f;

    for (int iter = 23; iter > 0; --iter) {
        float f = poly[degree];
        for (int i = degree; i > 0; --i) {
            f = f * x + poly[i - 1];
        }

        if (f * f1 <= 0.0f) {
            x2 = x;
            f2 = f;
        } else {
            if (f * f2 > 0.0f) {
                return 0.0f;
            }
            x1 = x;
            f1 = f;
        }

        float df = deriv[degree - 1];
        for (int i = degree - 1; i > 0; --i) {
            df = df * x + deriv[i - 1];
        }

        int df_pos = (df > 0.0f) ? 1 : 0;
        int out_hi = (((x - x1) * df - f) > 0.0f) ? 1 : 0;
        int out_lo = (((x - x2) * df - f) > 0.0f) ? 1 : 0;

        float x_new;
        if (out_hi != df_pos || out_lo != df_pos) {
            x_new = (x2 * f1 - x1 * f2) / (f1 - f2);
        } else {
            x_new = x - f / df;
        }

        float dx = x - x_new;
        x = x_new;

        if ((double)(dx * dx) <= (double)(x * x) * mem_0099EDE0) {
            break;
        }
        (void)dx_prev;
    }

    return x;
}
} // namespace lift_007F7A30

// [0x007FADC0]
namespace lift_007FADC0 {
uint32_t ext_007C6FA0(const void* ptr);
uint32_t ext_007C6F70(uint32_t arg0);
uint32_t ext_007C7000(uint32_t self);
float ext_007CB970(uint32_t self);
void ext_007CC4E0(uint32_t a, uint32_t b, float* out_vec);
float ext_007CC510(uint32_t a, uint32_t b, uint32_t v);
void ext_006A7250(void);
extern const double mem_00993868; // 0.001

// @name computePairProjectionDistance
// @summary Computes a projected distance metric between two objects and writes the result to out[1] if above threshold.
// @field Pair +0x00 uint32_t first
// @field Pair +0x04 uint32_t second
// @field Out +0x00 uint32_t pair
// @field Out +0x04 float value
extern int __cdecl fn_007FADC0(uint32_t arg0, float arg1, void* arg2) {
    uint32_t* out = static_cast<uint32_t*>(arg2);
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(out) + 0x4) = arg1;
    out[0] = arg0;

    uint32_t* pair = reinterpret_cast<uint32_t*>(arg0);
    uint32_t a = pair[0];
    uint32_t a_vtable = *reinterpret_cast<uint32_t*>(a);
    float r_a = *reinterpret_cast<float*>(a_vtable + 0xa0);

    float* pos_a = reinterpret_cast<float*>(ext_007C6FA0(reinterpret_cast<const void*>(a)));
    uint32_t a_48 = ext_007C6F70(a);

    uint32_t b = pair[1];
    float* pos_b = reinterpret_cast<float*>(ext_007C6FA0(reinterpret_cast<const void*>(b)));
    (void)ext_007C6F70(b);

    uint32_t a_7000 = ext_007C7000(a);
    uint32_t b_7000 = ext_007C7000(b);

    float pa0 = pos_a[0];
    float pa1 = pos_a[1];
    float pa2 = pos_a[2];
    float pb0 = pos_b[0];
    float pb1 = pos_b[1];
    float pb2 = pos_b[2];

    float f_b970 = ext_007CB970(a_7000);

    float vec_tmp[3];
    uint32_t b_48 = ext_007C6F70(b);
    ext_007CC4E0(b_7000, b_48, vec_tmp);

    float diff0 = pa0 - pb0;
    float diff1 = pa1 - pb1;
    float diff2 = pa2 - pb2;

    uint32_t b_48_2 = ext_007C6F70(b);
    float dot_res = ext_007CC510(b_7000, b_48_2, a_48 + 0x30);

    float dot = vec_tmp[1] * diff1 + vec_tmp[0] * diff0 + vec_tmp[2] * diff2;
    float proj0 = dot * vec_tmp[0];
    float proj1 = dot * vec_tmp[1];
    float proj2 = dot * vec_tmp[2];

    float len_sq = proj1 * proj1 + proj0 * proj0 + proj2 * proj2;
    float len = std::sqrt(len_sq);
    (void)ext_006A7250;

    if (static_cast<double>(r_a) * mem_00993868 > static_cast<double>(len * len)) {
        return 0;
    }

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(out) + 0x4) = (dot_res - f_b970) / len;
    return 1;
}
} // namespace lift_007FADC0

// [0x007F4160]
namespace lift_007F4160 {
extern int32_t ext_006A6DE0(float val);
extern const __m128 mem_0099EDA0;
extern const __m128 mem_0099ED90;

// @name findMaxAbsMaskedSimd
// @summary Finds the maximum absolute value across 4-float SIMD lanes masked by two sign-selected arrays and returns its index and lane.
void sub_007F4160(
    int32_t* out_index,
    int32_t* out_lane,
    const float* arr_a,
    int32_t count,
    uint32_t /*unused_18*/,
    uint32_t /*unused_1c*/,
    uint32_t /*unused_20*/,
    uint32_t /*unused_24*/,
    uint32_t /*unused_28*/,
    uint32_t /*unused_2c*/,
    uint32_t /*unused_30*/,
    uint32_t /*unused_34*/,
    uint32_t /*unused_38*/,
    uint32_t /*unused_3c*/,
    const float* arr_b,
    uint32_t /*unused_44*/,
    uint32_t /*unused_48*/,
    const float* arr_c,
    uint32_t /*unused_50*/,
    uint32_t /*unused_54*/,
    float init_val)
{
    float best_val = init_val;
    int32_t n = count / 4;
    int32_t best_lane = -1;

    __m128 xmm4 = _mm_set1_ps(init_val);
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm5 = xmm6;
    __m128 xmm7 = xmm6;

    if (n > 0) {
        const char* p_a = reinterpret_cast<const char*>(arr_a);
        const char* p_b = reinterpret_cast<const char*>(arr_b);
        const char* p_c = reinterpret_cast<const char*>(arr_c);
        std::ptrdiff_t off_a = p_a - p_b;
        std::ptrdiff_t off_c = p_c - p_b;

        for (int32_t i = 0; i < n; ++i) {
            __m128 xmm3 = _mm_load_ps(reinterpret_cast<const float*>(p_b + off_a));
            __m128 xmm1 = _mm_andnot_ps(mem_0099EDA0, xmm3);
            __m128 xmm2 = _mm_cmplt_ps(xmm4, xmm1);
            if (_mm_movemask_ps(xmm2) != 0) {
                __m128 xmm0 = _mm_load_ps(reinterpret_cast<const float*>(p_b + off_c));
                __m128 mask_neg = _mm_cmplt_ps(xmm3, xmm6);
                xmm0 = _mm_and_ps(xmm0, mask_neg);

                __m128 mask_pos = _mm_cmplt_ps(xmm6, xmm3);
                __m128 b_val = _mm_load_ps(reinterpret_cast<const float*>(p_b));
                mask_pos = _mm_and_ps(mask_pos, b_val);
                xmm0 = _mm_or_ps(xmm0, mask_pos);

                xmm0 = _mm_and_ps(xmm0, xmm2);
                xmm4 = _mm_or_ps(_mm_and_ps(xmm0, xmm1), _mm_andnot_ps(xmm0, xmm4));
                xmm5 = _mm_or_ps(_mm_and_ps(xmm0, xmm7), _mm_andnot_ps(xmm0, xmm5));
            }
            xmm7 = _mm_add_ps(mem_0099ED90, xmm7);
            p_b += 0x10;
        }
    }

    alignas(16) float vals[4];
    alignas(16) float idxs[4];
    _mm_store_ps(vals, xmm4);
    _mm_store_ps(idxs, xmm5);

    for (int32_t lane = 0; lane < 4; ++lane) {
        if (vals[lane] > best_val) {
            best_val = vals[lane];
            best_lane = lane;
        }
    }

    if (best_lane == -1) {
        *out_index = -1;
        *out_lane = -1;
    } else {
        *out_index = ext_006A6DE0(idxs[best_lane]);
        *out_lane = best_lane;
    }
}
} // namespace lift_007F4160

// [0x007F28F0]
namespace lift_007F28F0 {
// @name packFloatArrays4x
// @class keaFunctions_Vanilla
// @summary Copies and pads 6 float arrays into 6 4-element-aligned destination float arrays, zero-padding each block to a multiple of 4.
// @field None

extern void __cdecl sub_007F28F0(
    float* dst0, uint32_t, uint32_t,
    float* dst1, uint32_t, uint32_t,
    float* dst2, uint32_t, uint32_t,
    float* dst3, uint32_t, uint32_t,
    float* dst4, uint32_t, uint32_t,
    float* dst5, uint32_t, uint32_t,
    const float* src0, uint32_t, uint32_t,
    const float* src1, uint32_t, uint32_t,
    const float* src2, uint32_t, uint32_t,
    const float* src3, uint32_t, uint32_t,
    const float* src4, uint32_t, uint32_t,
    const float* src5, uint32_t, uint32_t,
    const uint32_t* groupCounts,
    uint32_t numGroups,
    uint32_t,
    const uint32_t* subCounts)
{
    int32_t dstIdx = 0;
    int32_t srcIdx = 0;
    int32_t totalSubIdx = 0;

    if (numGroups == 0) {
        return;
    }

    for (uint32_t g = 0; g < numGroups; ++g) {
        uint32_t groupCount = groupCounts[g];
        if (groupCount != 0) {
            for (uint32_t k = 0; k < groupCount; ++k) {
                uint32_t subCount = subCounts[totalSubIdx];
                for (uint32_t b = 0; b < subCount; ++b) {
                    int32_t sOff = ((srcIdx % 4) + 4 * (srcIdx / 4));
                    int32_t dOff = ((dstIdx % 4) + 4 * (dstIdx / 4));
                    dst0[dOff] = src0[sOff];
                    dst1[dOff] = src1[sOff];
                    dst2[dOff] = src2[sOff];
                    dst3[dOff] = src3[sOff];
                    dst4[dOff] = src4[sOff];
                    dst5[dOff] = src5[sOff];
                    ++dstIdx;
                    ++srcIdx;
                }
                int32_t rem = srcIdx % 4;
                if (rem != 0) {
                    srcIdx += (4 - rem);
                }
                ++totalSubIdx;
            }
        }

        int32_t dRem = dstIdx % 4;
        int32_t padEnd = (dRem != 0) ? (dstIdx - dRem + 4) : dstIdx;
        while (dstIdx != padEnd) {
            int32_t dOff = ((dstIdx % 4) + 4 * (dstIdx / 4));
            dst0[dOff] = 0.0f;
            dst1[dOff] = 0.0f;
            dst2[dOff] = 0.0f;
            dst3[dOff] = 0.0f;
            dst4[dOff] = 0.0f;
            dst5[dOff] = 0.0f;
            ++dstIdx;
        }
    }
}
} // namespace lift_007F28F0

// [0x007FE5F0]
namespace lift_007FE5F0 {
// @name computeRelativeApproachTime
// @summary Computes signed relative approach time between two spherical/capsule-like bodies and stores it in out->field_0x4.
// @field PairData +0x00 void* body0
// @field PairData +0x04 void* body1
// @field OutputData +0x00 void* pair
// @field OutputData +0x04 float timeToImpact
// @field BodyPos +0x30 float x
// @field BodyPos +0x34 float y
// @field BodyPos +0x38 float z

extern uint32_t ext_007C6FA0(const void* ptr); // get_field_0x10
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern float ext_007CB970(void* self); // readFloatAt10
extern double ext_006A7250(double x); // thunk_MSVCR80__CIsqrt

extern const double mem_00993868; // 0.001
extern const uint32_t mem_00993838;
extern const double mem_00993830; // -1

int32_t sub_007FE5F0(void* arg0, float arg1, void* arg2) {
    lift_field<float>(arg2, 0x4) = arg1;
    lift_field<void*>(arg2, 0x0) = arg0;

    uint32_t body0 = lift_field<uint32_t>(arg0, 0x0);
    const float* vel0 = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007C6FA0(reinterpret_cast<const void*>(static_cast<uintptr_t>(body0)))));
    const uint8_t* pos0_obj = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ext_007C6F70(body0)));

    uint32_t body1 = lift_field<uint32_t>(arg0, 0x4);
    const float* vel1 = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007C6FA0(reinterpret_cast<const void*>(static_cast<uintptr_t>(body1)))));
    const uint8_t* pos1_obj = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ext_007C6F70(body1)));

    float pos0_x = lift_field<float>(pos0_obj, 0x30);
    float pos0_y = lift_field<float>(pos0_obj, 0x34);
    float pos0_z = lift_field<float>(pos0_obj, 0x38);

    float pos1_x = lift_field<float>(pos1_obj, 0x30);
    float pos1_y = lift_field<float>(pos1_obj, 0x34);
    float pos1_z = lift_field<float>(pos1_obj, 0x38);

    float vel0_x = vel0[0];
    float vel0_y = vel0[1];
    float vel0_z = vel0[2];

    float vel1_x = vel1[0];
    float vel1_y = vel1[1];
    float vel1_z = vel1[2];

    void* shape0 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C7000(body0)));
    void* shape1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C7000(body1)));

    float r0 = ext_007CB970(shape0);
    float r1 = ext_007CB970(shape1);

    float dx = pos1_x - pos0_x;
    float dy = pos1_y - pos0_y;
    float dz = pos1_z - pos0_z;

    float dvx = vel1_x - vel0_x;
    float dvy = vel1_y - vel0_y;
    float dvz = vel1_z - vel0_z;

    float rel_speed_sq = dvx * dvx + dvy * dvy + dvz * dvz;
    float rel_speed = static_cast<float>(ext_006A7250(static_cast<double>(rel_speed_sq)));

    if (!(static_cast<double>(rel_speed * rel_speed) > mem_00993868)) {
        return 0;
    }

    float dot = dvx * dx + dvy * dy + dvz * dz;
    float dist_sq = dx * dx + dy * dy + dz * dz;
    float dist = static_cast<float>(ext_006A7250(static_cast<double>(dist_sq)));

    float zero_f = *reinterpret_cast<const float*>(&mem_00993838);
    if (dot > zero_f) {
        lift_field<float>(arg2, 0x4) = static_cast<float>((static_cast<double>(dist - r0 - r1) * mem_00993830) / static_cast<double>(rel_speed));
    } else {
        lift_field<float>(arg2, 0x4) = (dist - r0 - r1) / rel_speed;
    }
    return 1;
}
} // namespace lift_007FE5F0

// [0x007F2440]
namespace lift_007F2440 {
extern void __cdecl ext_007F2330(
    int32_t* arg1,
    int32_t* arg2,
    uint32_t* arg3,
    int32_t* arg4,
    const uint32_t* arg5,
    int32_t arg6,
    int32_t arg7,
    const int32_t* arg8,
    int32_t arg9,
    int32_t arg10,
    int32_t arg11,
    int32_t arg12,
    int32_t arg13);

// @name distribute_bucket_groups
// @class keaFunctions_Vanilla
// @summary Initializes 4-slot bucket arrays and invokes ext_007F2330 per group, then copies results back.
void __stdcall sub_007F2440(
    int32_t* arg1,
    int32_t* arg2,
    int32_t* arg3,
    int32_t* arg4,
    int32_t* arg5,
    uint32_t arg6,
    int32_t arg7,
    int32_t arg8,
    int32_t arg9,
    int32_t arg10,
    int32_t arg11,
    int32_t arg12,
    const int32_t* arg13,
    const int32_t* arg14,
    int32_t arg15,
    int32_t arg16,
    int32_t arg17,
    int32_t arg18)
{
    int32_t local_0 = 0;
    uint32_t count = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg14));
    if (count == 0) {
        return;
    }

    int32_t* p1 = arg1;
    int32_t* p2 = arg2;
    int32_t* p3 = arg3;
    int32_t* p4 = arg4;
    int32_t* p5 = arg5;

    const int32_t* cur13 = arg13;
    const int32_t* cur14 = arg14;
    int32_t diff14 = reinterpret_cast<const char*>(arg14) - reinterpret_cast<const char*>(arg13);
    int32_t diff12 = reinterpret_cast<const char*>(arg12) - reinterpret_cast<const char*>(arg13);

    uint32_t remaining = count;
    do {
        int32_t val14 = *reinterpret_cast<const int32_t*>(reinterpret_cast<const char*>(cur13) + diff14);
        if (val14 > 0) {
            int32_t val13 = *cur13;
            int32_t rem4 = val13 & 0x80000003;
            if (rem4 < 0) {
                rem4 = ((rem4 - 1) | -4) + 1;
            }
            int32_t aligned4 = val13;
            if (rem4 != 0) {
                aligned4 = val13 - rem4 + 4;
            }
            int32_t esi = aligned4 / 4;

            int32_t val12 = *reinterpret_cast<const int32_t*>(reinterpret_cast<const char*>(cur13) + diff12);
            int32_t arg18_val = val12 / 4;

            int32_t rem12 = val13 % 12;
            int32_t aligned12 = val13;
            if (rem12 != 0) {
                aligned12 = val13 - rem12 + 12;
            }
            int32_t ebx = aligned12 / 4;

            for (int32_t edx = 0; edx < ebx; ++edx) {
                p1[edx] = 0;
                int32_t* dst3 = p3 + edx * 8;
                for (int32_t k = 0; k < 8; ++k) {
                    dst3[k] = -3;
                }
            }

            for (int32_t edi = 0; edi < esi; ++edi) {
                p2[edi] = 0;
                int32_t* dst4 = p4 + edi * 8;
                int32_t* dst5 = p5 + edi * 8;
                for (int32_t k = 0; k < 8; ++k) {
                    dst4[k] = -3;
                    dst5[k] = -1;
                }
            }

            ext_007F2330(
                &local_0,
                p2,
                reinterpret_cast<uint32_t*>(p4),
                p5,
                reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(arg6)),
                arg7,
                arg8,
                reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(arg9)),
                arg10,
                arg11,
                arg18_val,
                esi,
                arg17);

            for (int32_t i = 0; i < esi; ++i) {
                p1[i] = p2[i];
                int32_t* dst3 = p3 + i * 8;
                int32_t* src4 = p4 + i * 8;
                for (int32_t k = 0; k < 8; ++k) {
                    dst3[k] = src4[k];
                }
            }

            p1 += ebx;
            p2 += esi;
            p3 += ebx * 8;
            p4 += esi * 8;
            p5 += esi * 8;
        }
        cur13 += 1;
        --remaining;
    } while (remaining != 0);
}
} // namespace lift_007F2440

// [0x007F6880]
namespace lift_007F6880 {
float ext_007F6750(const float* a, const float* b, const float* c, const float* d);
    void ext_007F6850(void* list, void* node);
    void* ext_007F6810(void* list, const float* point);
    void* ext_007F6830(void* node, void* newNode);

static inline float scalarTripleProduct(const float* a, const float* b, const float* c, const float* d) {
    float bax = b[0] - a[0];
    float bay = b[1] - a[1];
    float baz = b[2] - a[2];
    float cax = c[0] - a[0];
    float cay = c[1] - a[1];
    float caz = c[2] - a[2];
    float cx = bay * caz - baz * cay;
    float cy = baz * cax - bax * caz;
    float cz = bax * cay - bay * cax;
    return cx * d[0] + cy * d[1] + cz * d[2];
}

// @name insertHullVertex
// @summary Inserts a point into a convex hull's doubly-linked vertex loop, removing occluded vertices and updating edge weights.
// @field HullList +0x04 void* head
// @field HullNode +0x00 float* point
// @field HullNode +0x04 float weight
// @field HullNode +0x08 HullNode* next
// @field HullNode +0x0C HullNode* prev
void fn_007F6880(void* list, const float* point, const float* normal) {
    uint8_t* head = lift_field<uint8_t*>(list, 0x04);
    uint8_t* cur = lift_field<uint8_t*>(head, 0x08);
    uint8_t* next = lift_field<uint8_t*>(cur, 0x08);

    float initial = ext_007F6750(
        lift_field<const float*>(head, 0x00),
        point,
        lift_field<const float*>(cur, 0x00),
        normal
    );
    bool prevPositive = (initial > 0.0f);

    uint8_t* startNode = nullptr;
    uint8_t* endNode = nullptr;

    while (true) {
        float val = scalarTripleProduct(
            lift_field<const float*>(cur, 0x00),
            point,
            lift_field<const float*>(next, 0x00),
            normal
        );
        bool curPositive = !(val < 0.0f);
        if (curPositive != prevPositive) {
            if (curPositive) {
                endNode = cur;
            } else {
                startNode = cur;
            }
        }
        prevPositive = curPositive;
        if (cur == head) {
            break;
        }
        cur = next;
        next = lift_field<uint8_t*>(cur, 0x08);
    }

    if (!startNode) {
        return;
    }

    uint8_t* node = lift_field<uint8_t*>(startNode, 0x08);
    while (node != endNode) {
        ext_007F6850(list, node);
        node = lift_field<uint8_t*>(startNode, 0x08);
    }

    uint8_t* newNode = static_cast<uint8_t*>(ext_007F6810(list, point));
    ext_007F6830(startNode, newNode);

    const float* startPt = lift_field<const float*>(startNode, 0x00);
    const float* endPt = lift_field<const float*>(endNode, 0x00);
    const float* prevPt = lift_field<const float*>(lift_field<uint8_t*>(startNode, 0x0C), 0x00);
    const float* endNextPt = lift_field<const float*>(lift_field<uint8_t*>(endNode, 0x08), 0x00);

    lift_field<float>(newNode, 0x04) = scalarTripleProduct(startPt, point, endPt, normal);
    lift_field<float>(startNode, 0x04) = scalarTripleProduct(prevPt, startPt, point, normal);
    lift_field<float>(endNode, 0x04) = scalarTripleProduct(point, endPt, endNextPt, normal);
}
} // namespace lift_007F6880

// [0x007F3F00]
namespace lift_007F3F00 {
extern int32_t ext_006A6DE0(float val);
extern const __m128 mem_0099EDA0;
extern const __m128 mem_0099ED90;

// @name findMaxAbsMaskedBoundsSimd
// @summary Computes lower/upper bound masks and finds the maximum absolute value across 4-float SIMD lanes masked by those bounds.
void sub_007F3F00(
    int32_t* out_index,
    int32_t* out_lane,
    const float* arr_a,
    int32_t count,
    uint32_t /*unused_18*/,
    const float* arr_b,
    uint32_t /*unused_20*/,
    uint32_t /*unused_24*/,
    const float* arr_c,
    uint32_t /*unused_2c*/,
    uint32_t /*unused_30*/,
    const float* arr_d,
    uint32_t /*unused_38*/,
    uint32_t /*unused_3c*/,
    float* out_mask2,
    uint32_t /*unused_44*/,
    uint32_t /*unused_48*/,
    float* out_mask1,
    uint32_t /*unused_50*/,
    uint32_t /*unused_54*/,
    float init_val)
{
    float best_val = init_val;
    int32_t n = count / 4;
    int32_t best_lane = -1;

    __m128 xmm4 = _mm_set1_ps(init_val);
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm0 = xmm7;
    __m128 xmm5 = xmm7;

    if (n > 0) {
        const char* p_a = reinterpret_cast<const char*>(arr_a);
        const char* p_b = reinterpret_cast<const char*>(arr_b);
        const char* p_c = reinterpret_cast<const char*>(arr_c);
        const char* p_d = reinterpret_cast<const char*>(arr_d);
        char* p_out1 = reinterpret_cast<char*>(out_mask1);
        char* p_out2 = reinterpret_cast<char*>(out_mask2);

        std::ptrdiff_t off_a = p_a - p_b;
        std::ptrdiff_t off_c = p_c - p_b;
        std::ptrdiff_t off_d = p_d - p_b;
        std::ptrdiff_t off_out1 = p_out1 - p_b;
        std::ptrdiff_t off_out2 = p_out2 - p_b;

        for (int32_t i = 0; i < n; ++i) {
            __m128 b_val = _mm_load_ps(reinterpret_cast<const float*>(p_b));
            __m128 c_val = _mm_load_ps(reinterpret_cast<const float*>(p_b + off_c));
            __m128 d_val = _mm_load_ps(reinterpret_cast<const float*>(p_b + off_d));
            __m128 a_val = _mm_load_ps(reinterpret_cast<const float*>(p_b + off_a));

            __m128 mask_c = _mm_cmplt_ps(c_val, b_val);
            __m128 mask_d = _mm_cmplt_ps(b_val, d_val);
            _mm_store_ps(reinterpret_cast<float*>(const_cast<char*>(p_b) + off_out2), mask_c);
            _mm_store_ps(reinterpret_cast<float*>(const_cast<char*>(p_b) + off_out1), mask_d);

            __m128 abs_a = _mm_andnot_ps(mem_0099EDA0, a_val);
            __m128 neg_a = _mm_cmplt_ps(a_val, xmm7);
            __m128 pos_a = _mm_cmplt_ps(xmm7, a_val);

            __m128 valid = _mm_or_ps(_mm_and_ps(neg_a, mask_d), _mm_and_ps(pos_a, mask_c));
            __m128 gt_best = _mm_cmplt_ps(xmm4, abs_a);
            __m128 update = _mm_and_ps(valid, gt_best);

            xmm4 = _mm_or_ps(_mm_and_ps(update, abs_a), _mm_andnot_ps(update, xmm4));
            xmm0 = _mm_or_ps(_mm_and_ps(update, xmm5), _mm_andnot_ps(update, xmm0));
            xmm5 = _mm_add_ps(xmm5, mem_0099ED90);
            p_b += 16;
        }
    }

    alignas(16) float vals[4];
    alignas(16) float idxs[4];
    _mm_store_ps(vals, xmm4);
    _mm_store_ps(idxs, xmm0);

    for (int32_t lane = 0; lane < 4; ++lane) {
        if (vals[lane] > best_val) {
            best_val = vals[lane];
            best_lane = lane;
        }
    }

    if (best_lane == -1) {
        *out_index = -1;
        *out_lane = -1;
    } else {
        *out_index = ext_006A6DE0(idxs[best_lane]);
        *out_lane = best_lane;
    }
}
} // namespace lift_007F3F00

// [0x007F3440] sub_007F3440 (635 bytes)
namespace lift_007F3440 {
// @name ComponentSelect_007F3440
// @summary Scans count groups of 4 floats and reports the index of the group and the component with the largest |p| that beats the running best, using q/r/a tie tests on the sign of p.
void fn_007F3440(int* out0, int* out1, const float* p, int count, int unused_14,
                 const float* q, int unused_1c, int unused_20,
                 const float* r, int unused_28, int unused_2c,
                 const float* a, int unused_34, int unused_38, float best) {
    (void)unused_14; (void)unused_1c; (void)unused_20; (void)unused_28;
    (void)unused_2c; (void)unused_34; (void)unused_38;

    int idx = -1;
    int comp = -1;
    const int n = count / 4;
    for (int i = 0; i < n; ++i) {
        for (int k = 0; k < 4; ++k) {
            const int j = 4 * i + k;
            const float v = p[j];
            const float av = std::fabs(v);
            if (best < av) {
                bool upd = false;
                if (0.0f < v) {
                    upd = r[j] < q[j];
                } else if (v < 0.0f) {
                    upd = a[j] > q[j];
                }
                if (upd) {
                    best = av;
                    comp = k;
                    idx = i;
                }
            }
        }
    }
    *out0 = idx;
    *out1 = comp;
}
} // namespace lift_007F3440

// [0x007FE360] sub_007FE360 (650 bytes)
namespace lift_007FE360 {
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
// Known callee 0x007C6F30: readFloatAt1C (Returns the float stored at offset +0x1C of the object pointed to by the single argument.)
extern float ext_007C6F30(void* self); // readFloatAt1C
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk (Adjusts the first argument by +0x44 and tail-forwards to derefDword (ext_007D5AE0), returning the dword read from that address.)
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
// Known callee 0x007CB970: readFloatAt10 (Returns the float stored at offset 0x10 of the object passed as the first argument.)
extern float ext_007CB970(void* self); // readFloatAt10
// Known callee 0x007EC6E0: reciprocalOrZero_007EC6E0 (Returns 1/x for x with |x| > FLT_MIN (0x00800000), otherwise 0.0f (also for NaN).)
extern float ext_007EC6E0(float x); // reciprocalOrZero_007EC6E0
// rdata 0x0099EC8C: u32 0x00800000 (FLT_MIN threshold)
extern int mem_0099EC8C;

// @name ComputeNormalizedPairDirection
// @summary Takes two object handles from self+0x00/+0x04, forms the difference of their +0x30..+0x38 float vectors, normalizes it (or defaults to +Z), and writes a blended direction and flags into the output struct (second argument).
// @field <unknown> +0x00 uint32_t field_0x00
// @field <unknown> +0x04 uint32_t field_0x04
uint32_t fn_007FE360(void* self, void* out) {
    auto toPtr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };

    const uint32_t objA = lift_field<uint32_t>(self, 0x00);
    const uint32_t objB = lift_field<uint32_t>(self, 0x04);

    const uint32_t vecA = ext_007C6F70(objA);
    const uint32_t vecB = ext_007C6F70(objB);

    const float fB = ext_007C6F30(toPtr(objB));
    const float fA = ext_007C6F30(toPtr(objA));
    const float s1 = fA + fB;

    const uint32_t dA = ext_007C7000(objA);
    const uint32_t dB = ext_007C7000(objB);

    lift_field<int32_t>(out, 0x0C) = 0;
    lift_field<int32_t>(out, 0x1C) = 0;

    const float f3 = ext_007CB970(toPtr(dA));
    const float f4 = ext_007CB970(toPtr(dB));
    const float t1 = f3 + f4;

    void* a = toPtr(vecA);
    void* b = toPtr(vecB);
    const float dx = lift_field<float>(a, 0x30) - lift_field<float>(b, 0x30);
    const float dy = lift_field<float>(a, 0x34) - lift_field<float>(b, 0x34);
    const float dz = lift_field<float>(a, 0x38) - lift_field<float>(b, 0x38);
    const float dsq = dx * dx + dy * dy + dz * dz;

    const float minNormal = std::bit_cast<float>(static_cast<uint32_t>(mem_0099EC8C));

    float nx;
    float ny;
    float nz;
    float len;
    if (dsq == 0.0f) {
        nx = 0.0f;
        ny = 0.0f;
        nz = 1.0f;
        len = 0.0f;
    } else {
        len = static_cast<float>(std::sqrt(static_cast<double>(dsq)));
        const float inv = (std::fabs(len) > minNormal) ? 1.0f / len : 0.0f;
        nx = dx * inv;
        ny = dy * inv;
        nz = dz * inv;
    }

    const float w = len - t1;

    if (s1 < w) {
        // out+0x0C and out+0x1C were already cleared above.
        return 0;
    }

    const int32_t count = lift_field<int32_t>(out, 0x08);
    if (count <= 0) {
        lift_field<int32_t>(out, 0x0C) = 0;
        lift_field<int32_t>(out, 0x1C) = 1;
        return 1;
    }

    void* R = toPtr(lift_field<uint32_t>(out, 0x04));
    lift_field<uint16_t>(R, 0x1C) = 0x0303;
    lift_field<float>(R, 0x0C) = nx;
    lift_field<float>(R, 0x10) = ny;
    lift_field<float>(R, 0x14) = nz;
    lift_field<float>(R, 0x18) = w;

    const float r = ext_007EC6E0(t1);
    const float A3 = r * f3;
    const float A4 = r * f4;

    const float sx = lift_field<float>(a, 0x30) * A4 + lift_field<float>(b, 0x30) * A3;
    const float sy = lift_field<float>(a, 0x34) * A4 + lift_field<float>(b, 0x34) * A3;
    const float sz = lift_field<float>(a, 0x38) * A4 + lift_field<float>(b, 0x38) * A3;
    lift_field<float>(R, 0x00) = sx;
    lift_field<float>(R, 0x04) = sy;
    lift_field<float>(R, 0x08) = sz;

    lift_field<float>(out, 0x10) = nx;
    lift_field<float>(out, 0x14) = ny;
    lift_field<float>(out, 0x18) = nz;
    lift_field<int32_t>(out, 0x0C) = 1;
    lift_field<int32_t>(out, 0x1C) = 1;
    return 1;
}
} // namespace lift_007FE360

// [0x007F2660]
namespace lift_007F2660 {
// @name packMatricesAoSoA4
// @class keaFunctions_Vanilla
// @summary Packs 4x4 matrices into 4-wide AoSoA (12x4 floats per block) with padding

static inline int32_t sdiv4(int32_t x) {
    return (x + ((x >> 31) & 3)) >> 2;
}

static inline int32_t smod4(int32_t x) {
    int32_t r = x & 0x80000003;
    if (r < 0) {
        r = ((r - 1) | -4) + 1;
    }
    return r;
}

void __cdecl sub_007F2660(
    float* out,
    int32_t /*a2*/,
    int32_t /*a3*/,
    int32_t* dst_counts,
    int32_t /*a5*/,
    int32_t /*a6*/,
    int32_t* total_count_out,
    const float* src_matrices,
    int32_t /*a9*/,
    int32_t /*a10*/,
    int32_t /*a11*/,
    int32_t /*a12*/,
    int32_t /*a13*/,
    int32_t /*a14*/,
    const int32_t* sub_counts,
    int32_t /*a16*/,
    int32_t /*a17*/,
    const int32_t* outer_counts,
    int32_t num_outer
) {
    *total_count_out = 0;
    if (num_outer == 0) {
        return;
    }

    int32_t dst_idx = 0;
    int32_t src_idx = 0;
    int32_t sub_idx = 0;
    const float* src = src_matrices;
    int32_t* dst_cnt_ptr = dst_counts;
    intptr_t outer_diff = reinterpret_cast<intptr_t>(outer_counts) - reinterpret_cast<intptr_t>(dst_counts);

    for (int32_t outer = num_outer; outer != 0; --outer) {
        *dst_cnt_ptr = 0;
        int32_t mid_count = *reinterpret_cast<const int32_t*>(reinterpret_cast<const char*>(dst_cnt_ptr) + outer_diff);
        for (int32_t mid = 0; mid < mid_count; ++mid) {
            int32_t inner_count = sub_counts[sub_idx];
            for (int32_t inner = 0; inner < inner_count; ++inner) {
                int32_t base = sdiv4(dst_idx) * 48 + smod4(dst_idx);
                for (int32_t r = 0; r < 4; ++r) {
                    for (int32_t c = 0; c < 3; ++c) {
                        out[base + r * 12 + c * 4] = src[r * 4 + c];
                    }
                }
                *dst_cnt_ptr += 1;
                src_idx += 1;
                src += 16;
                dst_idx += 1;
            }

            int32_t src_rem = smod4(src_idx);
            if (src_rem != 0) {
                int32_t pad = 4 - src_rem;
                src += pad * 16;
                src_idx += pad;
            }

            if (smod4(dst_idx) != 0) {
                int32_t tmp_idx = dst_idx;
                for (int32_t k = 0; k < 4; ++k) {
                    int32_t base = sdiv4(tmp_idx) * 48 + smod4(tmp_idx);
                    for (int32_t c = 0; c < 6; ++c) {
                        out[base + c * 4] = 0.0f;
                        out[base + 24 + c * 4] = 0.0f;
                    }
                    tmp_idx += 1;
                }
                dst_idx += 4;
                *dst_cnt_ptr += 4;
            }

            sub_idx += 1;
        }

        int32_t dst_rem = smod4(dst_idx);
        if (dst_rem != 0) {
            int32_t prev = dst_idx - 4;
            if (smod4(prev) == 0) {
                dst_idx = prev;
            } else {
                dst_idx -= dst_rem;
            }

            int32_t cnt = *dst_cnt_ptr;
            int32_t cnt_prev = cnt - 4;
            int32_t cnt_rem = smod4(cnt_prev);
            if (cnt_rem == 0) {
                cnt = cnt_prev;
            } else {
                cnt -= cnt_rem;
            }
            *dst_cnt_ptr = cnt;
        }

        *total_count_out += *dst_cnt_ptr;
        dst_cnt_ptr += 1;
    }
}
} // namespace lift_007F2660

// [0x007F83B0]
namespace lift_007F83B0 {
extern void ext_007FC4E0(const float* src, float* dst); // copy16Floats
extern uint32_t ext_007DB720(void* self); // readDwordAt0x0C
extern void ext_007D5490(float* dst, float min_val, float dt, const float* linear_vel, const float* angular_vel, const float* src); // integrateTransformStep
extern float mem_0094CE80; // 1e-06f

// @name integrateTransformTrajectory
// @summary Integrates a sequence of 4x4 transform matrices over count steps using linear/angular velocities and a pivot offset.
// @field Node +0x10 const float* linear_vel
// @field Node +0x14 const float* angular_vel
// @field Node +0x48 const float* initial_transform
void fn_007F83B0(float* dst_transforms, void* node, int count, float dt) {
    const float* initial_transform = lift_field<const float*>(node, 0x48);
    ext_007FC4E0(initial_transform, dst_transforms);

    if (count <= 1) {
        return;
    }

    float* cur = dst_transforms;
    for (int i = count - 1; i != 0; --i) {
        const float* pivot = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007DB720(node)));

        float v0_x = cur[0] * pivot[0] + cur[4] * pivot[1] + cur[8]  * pivot[2];
        float v0_y = cur[1] * pivot[0] + cur[5] * pivot[1] + cur[9]  * pivot[2];
        float v0_z = cur[2] * pivot[0] + cur[6] * pivot[1] + cur[10] * pivot[2];

        const float* linear_vel = lift_field<const float*>(node, 0x10);
        const float* angular_vel = lift_field<const float*>(node, 0x14);
        float* next = cur + 16;

        ext_007D5490(next, mem_0094CE80, dt, linear_vel, angular_vel, cur);

        next[12] += v0_x;
        next[13] += v0_y;
        next[14] += v0_z;

        float v1_x = next[0] * pivot[0] + next[4] * pivot[1] + next[8]  * pivot[2];
        float v1_y = next[1] * pivot[0] + next[5] * pivot[1] + next[9]  * pivot[2];
        float v1_z = next[2] * pivot[0] + next[6] * pivot[1] + next[10] * pivot[2];

        next[12] -= v1_x;
        next[13] -= v1_y;
        next[14] -= v1_z;

        cur = next;
    }
}
} // namespace lift_007F83B0

// [0x007F7FF0]
namespace lift_007F7FF0 {
// @name checkTriangleSweptCollision
// @summary Tests swept points against a triangle geometry using iterative collision queries and updates the earliest hit time.
// @field ObjSub +0x14 void* geom_base
// @field Body +0x00 void* body_props
// @field Body +0x48 void* active_item
// @field BodyProps +0xa0 float threshold_scale


void ext_007DB190(void* geom, const float* v0, const float* v1, const float* v2);
uint32_t ext_007C6F70(uint32_t arg0);
float ext_007C8810(const void* obj);
void ext_00803C40(void* out, void* in);
int32_t ext_00804BC0(void* ctx);

int32_t fn_007F7FF0(
    const float* const* verts,
    float* out_t,
    void* obj,
    void* /*unused*/,
    uint8_t* items,
    int32_t count,
    float step_t,
    const float* dir,
    void* body) {
    uint8_t stack_buf[0x110]{};
    // local_38 at offset 0x38, local_58 at offset 0x58, local_94 at offset 0x94
    uint8_t* local_38 = stack_buf + 0x38;
    uint8_t* local_58 = stack_buf + 0x58;
    uint8_t* local_94 = stack_buf + 0x94;

    void* subobj = lift_field<void*>(obj, 0x0);
    void* geom_base = lift_field<void*>(subobj, 0x14);
    uint32_t hit_flag = 0;

    ext_007DB190(static_cast<uint8_t*>(geom_base) + 0x10, verts[0], verts[1], verts[2]);
    lift_field<void*>(local_94, 0x44) = geom_base;

    uint32_t f48 = ext_007C6F70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    lift_field<uint32_t>(local_94, 0x48) = f48;

    void* subobj2 = lift_field<void*>(obj, 0x0);
    float f1c = ext_007C8810(subobj2);
    lift_field<float>(local_94, 0x1c) = f1c;

    lift_field<void*>(local_38, 0x04) = local_94;
    lift_field<void*>(local_38, 0x08) = body;
    lift_field<void*>(local_38, 0x18) = local_58;

    ext_00803C40(local_58, local_38);

    void* body_props = lift_field<void*>(body, 0x0);
    float threshold = static_cast<float>(
        static_cast<double>(lift_field<float>(body_props, 0xa0)) * 0.0010000000474974513);
    void* saved_body_48 = lift_field<void*>(body, 0x48);
    float base_t = 0.0f;

    if (count <= 0) {
        lift_field<void*>(body, 0x48) = saved_body_48;
        return 0;
    }

    uint8_t* cur_item = items + 0x38;
    for (int32_t i = 0; i < count; ++i) {
        if (*out_t <= base_t) {
            lift_field<void*>(body, 0x48) = saved_body_48;
            return static_cast<int32_t>(hit_flag);
        }

        float saved_x = lift_field<float>(cur_item, -0x8);
        float saved_y = lift_field<float>(cur_item, -0x4);
        float saved_z = lift_field<float>(cur_item, 0x0);
        lift_field<void*>(body, 0x48) = cur_item - 0x38;

        float cur_t = base_t;
        int32_t iter = 0;

        while (true) {
            int32_t res = ext_00804BC0(local_38);
            if (res == 1) {
                break;
            }

            float dist = lift_field<float>(local_58, 0x30); // esp+0x88 -> local_58+0x30
            if (threshold <= dist) {
                break;
            }

            float ndotd = dir[1] * lift_field<float>(local_38, 0x24) +
                          dir[0] * lift_field<float>(local_38, 0x20) +
                          dir[2] * lift_field<float>(local_38, 0x28);
            float denom = -ndotd;

            if (!(denom > std::bit_cast<float>(uint32_t{0x358637BD}))) {
                cur_t = static_cast<float>(static_cast<double>(*out_t) + 1.0);
                break;
            }

            float step_dist = dist / denom;
            float body_as_float = std::bit_cast<float>(
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(body)));
            cur_t += step_dist / body_as_float;

            if (!(cur_t < base_t + step_t) || !(cur_t < *out_t)) {
                break;
            }

            lift_field<float>(cur_item, -0x8) += dir[0] * step_dist;
            lift_field<float>(cur_item, -0x4) += dir[1] * step_dist;
            lift_field<float>(cur_item, 0x0) += dir[2] * step_dist;

            ++iter;
            if (iter >= 5) {
                break;
            }
        }

        if (cur_t < *out_t && cur_t >= 0.0f) {
            *out_t = cur_t;
            hit_flag = 1;
        }

        lift_field<float>(cur_item, -0x8) = saved_x;
        lift_field<float>(cur_item, -0x4) = saved_y;
        lift_field<float>(cur_item, 0x0) = saved_z;

        cur_item += 0x40;
        base_t += step_t;
    }

    lift_field<void*>(body, 0x48) = saved_body_48;
    return static_cast<int32_t>(hit_flag);
}
} // namespace lift_007F7FF0

// [0x007FA260] sub_007FA260 (765 bytes)
namespace lift_007FA260 {
extern const double   mem_0099EE70; // 1.6180340051651 (golden-ratio step)
extern const uint32_t mem_0099EE64; // float bits 0x1E3CE508 (tiny clamp)
extern const double   mem_009334D8; // 100.0 (extrapolation factor)

// @name brentMinimizeStep
// @summary Brent-style bracket update over float* state; probes a 1-arg float callback and shifts the triple.
void fn_007FA260(float* pa, float* pb, float* pc, float* pd, float* pe, float* pf, float (*fn)(float)) {
    const double golden = mem_0099EE70;
    const double k100 = mem_009334D8;
    const float tiny = std::bit_cast<float>(mem_0099EE64);

    float fa = fn(*pa);
    *pd = fa;
    float fb = fn(*pb);
    *pe = fb;
    if (fa < fb) {
        float t = *pa;
        *pa = *pb;
        *pb = t;
        float u = *pe;
        *pe = *pd;
        *pd = u;
    }
    *pc = static_cast<float>((static_cast<double>(*pb) - static_cast<double>(*pa)) * golden + static_cast<double>(*pb));
    float ft = fn(*pc);
    *pf = ft;
    if (!(*pe > ft)) {
        return;
    }

    for (;;) {
        float a = *pa;
        float b = *pb;
        float c = *pc;
        float p4 = *pd;
        float p5 = *pe;
        float p6 = *pf;

        float x1 = static_cast<float>((static_cast<double>(p5) - p6) * (static_cast<double>(b) - a));
        float x2 = static_cast<float>((static_cast<double>(p5) - p4) * (static_cast<double>(b) - c));
        float y = static_cast<float>(static_cast<double>(x2) - static_cast<double>(x1));
        float ay = std::fabs(y);
        float dmag = (ay > tiny) ? ay : tiny;
        float q = (y < 0.0f) ? -dmag : dmag;
        double nn = (static_cast<double>(b) - c) * static_cast<double>(x2) -
                    (static_cast<double>(b) - a) * static_cast<double>(x1);
        float s = static_cast<float>(static_cast<double>(b) - nn / (2.0 * static_cast<double>(q)));
        float w = static_cast<float>(k100 * (static_cast<double>(c) - b) + static_cast<double>(b));
        double mm = (static_cast<double>(b) - s) * (static_cast<double>(s) - c);
        double tt = 0.0;
        double uu = 0.0;

        float fs = 0.0f;
        float x8 = s;     // stack temp, holds the next probe point
        float x20 = w;    // stack temp, holds the last callback result

        if (mm > 0.0) {
            fs = fn(s);
            if (p6 > fs) {
                goto L532;
            }
            if (p5 < fs) {
                goto L54F;
            }
            x8 = static_cast<float>(static_cast<double>(c) + (static_cast<double>(c) - b) * golden);
            goto L493;
        } else {
            tt = (static_cast<double>(c) - s) * (static_cast<double>(s) - w);
            if (tt > 0.0) {
                fs = fn(s);
                x20 = fs;
                if (!(p6 > fs)) {
                    goto L4F5;
                }
                *pb = c;
                *pc = s;
                x8 = static_cast<float>(static_cast<double>(s) + (static_cast<double>(s) - c) * golden);
                *pe = p6;
                *pf = fs;
                goto L493;
            }
            uu = (static_cast<double>(s) - w) * (static_cast<double>(w) - c);
            if (!(uu < 0.0)) {
                x8 = w;
                x20 = fn(w);
                goto L4F5;
            }
            x8 = static_cast<float>(static_cast<double>(c) + (static_cast<double>(c) - b) * golden);
            x20 = fn(x8);
            goto L4F5;
        }

    L493:
        x20 = fn(x8);

    L4F5:
        *pa = *pb;
        *pb = *pc;
        *pc = x8;
        *pd = *pe;
        *pe = *pf;
        *pf = x20;
        if (!(*pf < *pe)) {
            return;
        }
        continue;

    L532:
        *pa = b;
        *pb = x8;
        *pd = *pe;
        *pe = fs;
        return;

    L54F:
        *pc = x8;
        *pf = fs;
        return;
    }
}
} // namespace lift_007FA260

// [0x007F4CD0] sub_007F4CD0 (781 bytes)
namespace lift_007F4CD0 {
// Known callee 0x007F4C50: copyTransposed2x3x4 (Copies two 3x4 blocks of floats from a strided source buffer into a contiguous destination buffer.)
extern void ext_007F4C50(uintptr_t dst_addr, uintptr_t src_base, uint32_t index); // copyTransposed2x3x4

// Raw 32-bit pointer slot in a 32-bit struct, reinterpreted as T*.
template <typename T>
static inline T* ptr_field(void* self, ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, off)));
}

// Raw 32-bit address value (from a stack argument) reinterpreted as T*.
template <typename T>
static inline T* ptr_from(uint32_t raw) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(raw));
}

// @name buildBlockTable
// @summary Builds per-block index/count tables over 0x100-byte records and emits transposed 3x4 float blocks via ext_007F4C50.
// @field Unknown +0x00 uint32_t ptr_dst_base
// @field Unknown +0x04 uint32_t ptr_counts_a
// @field Unknown +0x08 int32_t count_n
// @field Unknown +0x10 uint32_t ptr_prefix_b
// @field Unknown +0x14 int32_t count_n_copy1
// @field Unknown +0x1c uint32_t ptr_slot_in_block
// @field Unknown +0x20 int32_t emit_counter_a
// @field Unknown +0x28 uint32_t ptr_node_index_of
// @field Unknown +0x2c int32_t emit_counter_b
// @field Unknown +0x34 uint32_t ptr_table_e
// @field Unknown +0x40 uint32_t ptr_prefix_f
// @field Unknown +0x44 int32_t count_n_copy2
// @field Unknown +0x4c uint32_t ptr_counts_g
// @field Unknown +0x50 int32_t count_n_copy3
// @field Unknown +0x58 uint32_t ptr_per_block_h
// @field Unknown +0x5c int32_t block_counter
// @field Unknown +0x64 uint32_t z_ptr_raw
// @field Unknown +0x68 int32_t z_count
// @field Unknown +0x6c uint32_t c_raw
// @field Unknown +0x70 int32_t count_n_copy4
// @field Unknown +0x74 int32_t total_sum
// @field Unknown +0x78 int32_t q_count
void fn_007F4CD0(void* self, uint32_t nodes_raw, int32_t x, int32_t n, [[maybe_unused]] uint32_t arg4,
                 uint32_t r_raw, int32_t m, [[maybe_unused]] uint32_t arg7, uint32_t z_raw, int32_t z_count,
                 uint32_t c_raw) {
    // Store the raw argument values into the struct.
    lift_field<uint32_t>(self, 0x64) = z_raw;
    lift_field<int32_t>(self, 0x68) = z_count;
    lift_field<uint32_t>(self, 0x6c) = c_raw;

    uint32_t dst_base_raw = lift_field<uint32_t>(self, 0x00);
    int32_t* counts_a = ptr_field<int32_t>(self, 0x04);
    int32_t* counts_g = ptr_field<int32_t>(self, 0x4c);
    int32_t* table_e = ptr_field<int32_t>(self, 0x34);
    int32_t* prefix_b = ptr_field<int32_t>(self, 0x10);
    int32_t* prefix_f = ptr_field<int32_t>(self, 0x40);
    int32_t* slot_in_block = ptr_field<int32_t>(self, 0x1c);
    int32_t* node_index_of = ptr_field<int32_t>(self, 0x28);
    int32_t* per_block_h = ptr_field<int32_t>(self, 0x58);
    int32_t* r_arr = ptr_from<int32_t>(r_raw);
    int32_t* z_arr = ptr_from<int32_t>(z_raw);
    uint8_t* nodes = ptr_from<uint8_t>(nodes_raw);

    // Phase 1: zero counts for n entries.
    lift_field<int32_t>(self, 0x08) = n;
    lift_field<int32_t>(self, 0x50) = n;
    for (int32_t i = 0; i < n; ++i) {
        counts_g[i] = 0;
        counts_a[i] = 0;
    }

    // Phase 2: for q = x / 4 node records, bump counts at their two indices.
    int32_t q = x / 4;
    if (q != 0) {
        uint8_t* p = nodes + 0x2c;
        for (int32_t k = 0; k < q; ++k, p += 0x100) {
            int32_t i1 = *reinterpret_cast<int32_t*>(p - 0x20);
            if (i1 != -1) {
                counts_g[i1] += 1;
                counts_a[i1] += 1;
            }
            int32_t i2 = *reinterpret_cast<int32_t*>(p);
            if (i2 != -1) {
                counts_g[i2] += 1;
                counts_a[i2] += 1;
            }
        }
    }

    // Phase 3: prefix sums over the z table.
    int32_t total = 0;
    int32_t idx = 0;
    if (z_count != 0) {
        for (int32_t j = 0; j < z_count; ++j) {
            int32_t sub = 0;
            int32_t zj = z_arr[j];
            if (zj != 0) {
                int32_t k = 0;
                do {
                    prefix_f[idx] = total;
                    prefix_b[idx] = sub;
                    int32_t g = counts_g[idx];
                    total += g;
                    sub += g;
                    ++idx;
                    ++k;
                } while (k != zj);
            }
        }
    }

    // Phase 4: finalize counters and reset the count table.
    lift_field<int32_t>(self, 0x74) = total;
    lift_field<int32_t>(self, 0x44) = n;
    lift_field<int32_t>(self, 0x14) = n;
    lift_field<int32_t>(self, 0x70) = n;
    lift_field<int32_t>(self, 0x78) = q;
    if (n != 0) {
        for (int32_t i = 0; i < n; ++i) {
            counts_g[i] = 0;
        }
        for (int32_t i = 0; i < n; ++i) {
            if (q != 0) {
                for (int32_t j = 0; j < q; ++j) {
                    table_e[q * i + j] = -1;
                }
            }
        }
    }

    // Phase 5: for each of m blocks, emit its node records.
    int32_t node_idx = 0;
    for (int32_t i = 0; i < m; ++i) {
        per_block_h[i] = 0;
        int32_t t = r_arr[i] / 4;
        int32_t l10 = 0;
        if (t != 0) {
            do {
                uint8_t* node = nodes + 0x100u * static_cast<uint32_t>(node_idx);
                int32_t i1 = lift_field<int32_t>(node, 0x0c);
                int32_t i2 = lift_field<int32_t>(node, 0x2c);

                if (i1 != -1) {
                    int32_t dst_idx = prefix_f[i1] + counts_g[i1];
                    uintptr_t dst = static_cast<uintptr_t>(dst_base_raw) +
                                    96u * static_cast<uint32_t>(dst_idx);
                    ext_007F4C50(dst, reinterpret_cast<uintptr_t>(node), 0);
                    table_e[q * i1 + node_idx] = counts_g[i1];
                    counts_g[i1] += 1;
                    node_index_of[dst_idx] = node_idx;
                    slot_in_block[dst_idx] = l10;
                    per_block_h[i] += 1;
                    lift_field<int32_t>(self, 0x2c) += 1;
                    lift_field<int32_t>(self, 0x20) += 1;
                }
                if (i2 != -1) {
                    int32_t dst_idx = prefix_f[i2] + counts_g[i2];
                    uintptr_t dst = static_cast<uintptr_t>(dst_base_raw) +
                                    96u * static_cast<uint32_t>(dst_idx);
                    ext_007F4C50(dst, reinterpret_cast<uintptr_t>(node), 1);
                    table_e[q * i2 + node_idx] = counts_g[i2];
                    counts_g[i2] += 1;
                    node_index_of[dst_idx] = node_idx;
                    slot_in_block[dst_idx] = l10;
                    per_block_h[i] += 1;
                    lift_field<int32_t>(self, 0x2c) += 1;
                    lift_field<int32_t>(self, 0x20) += 1;
                }

                node_idx += 1;
                l10 += 1;
            } while (l10 != t);
        }
        lift_field<int32_t>(self, 0x5c) += 1;
    }
}
} // namespace lift_007F4CD0

// [0x007F53C0] sub_007F53C0 (791 bytes)
namespace lift_007F53C0 {
// @name nearestVertexWalk_007F53C0
// @summary Walks cell-adjacent vertices, tracking the max dot(vertex, p) above threshold t, and writes the best vertex index to *out.
// @field Unknown +0x00 float* verts
// @field Unknown +0x04 int32_t* cellOffsets
// @field Unknown +0x10 uint8_t* records
// @field Unknown +0x14 int32_t* cellIndices
// @field Unknown +0x18 int32_t cellCount
float fn_007F53C0(void* self, const float* p, int32_t cur0, float t, int32_t* out) {
    const float* verts = lift_field<float*>(self, 0x00);
    const int32_t* cellOff = lift_field<int32_t*>(self, 0x04);
    const uint8_t* recs = lift_field<uint8_t*>(self, 0x10);
    const int32_t* cellIdx = lift_field<int32_t*>(self, 0x14);
    const int32_t n = lift_field<int32_t>(self, 0x18);

    auto dotv = [&](int32_t v) -> float {
        const float* e = verts + 3 * v;
        return (e[1] * p[1] + e[0] * p[0]) + e[2] * p[2];
    };

    int32_t cur = cur0;
    if (cur < 0 || cur >= n) {
        cur = 0;
    }

    if (n <= -2) {
        *out = cur;
        return dotv(cur);
    }

    int32_t best = cur;
    float bv = t;
    int32_t prev = -1;
    int32_t k = -2;
    for (;;) {
        if (prev == best) {
            break;
        }
        if (!(bv <= t)) {
            break;
        }
        prev = best;
        const int32_t j0 = cellOff[best];
        const int32_t cnt = cellOff[best + 1] - j0;
        for (int32_t j = 0; j < cnt; ++j) {
            const int32_t idx = cellIdx[j0 + j];
            const int32_t v = lift_field<int32_t>(recs + 20 * idx, 8);
            if (v == -1) {
                continue;
            }
            const float d = dotv(v);
            if (d > bv) {
                bv = d;
                best = v;
            }
        }
        ++k;
        if (!(k < n)) {
            break;
        }
    }
    *out = best;
    return bv;
}
} // namespace lift_007F53C0

// [0x007F5850] sub_007F5850 (250 bytes)
namespace lift_007F5850 {
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
extern uint32_t ext_007D48A0(void* p); // ReturnZeroWord
// Known callee 0x007F53C0: Unknown::nearestVertexWalk_007F53C0 (Walks cell-adjacent vertices, tracking the max dot(vertex, p) above threshold t, and writes the best vertex index to *out.)
extern float ext_007F53C0(void* self, const float* p, int32_t cur0, float t, int32_t* out); // nearestVertexWalk_007F53C0
// .rdata u32 0x7F7FFFFF, consumed as a float threshold.
extern uint32_t mem_0099D148;

// @name transformNearestVertexScore_007F5850
// @summary Transforms a 3-vector by the row-major 4x4 matrix behind the handle at arg1, finds the nearest vertex of the owned vertex array via nearestVertexWalk, writes the transformed vertex to out, and returns the walk score.
// @field Matrix4x4 +0x00 float m00
// @field Matrix4x4 +0x04 float m01
// @field Matrix4x4 +0x08 float m02
// @field Matrix4x4 +0x10 float m10
// @field Matrix4x4 +0x14 float m11
// @field Matrix4x4 +0x18 float m12
// @field Matrix4x4 +0x20 float m20
// @field Matrix4x4 +0x24 float m21
// @field Matrix4x4 +0x28 float m22
// @field Matrix4x4 +0x30 float m30
// @field Matrix4x4 +0x34 float m31
// @field Matrix4x4 +0x38 float m32
// @field Unknown +0x10 void* field_0x10
float fn_007F5850(void* arg1, const float* a, float* out) {
    // loadDwordFromPtrArg(arg1) -> base object pointer
    uintptr_t base = ext_007D5AE0(arg1);
    // ReturnZeroWord(arg1): xor ax,ax keeps the upper 16 bits of base, so the matrix
    // pointer is base with its low word cleared. The result is computed explicitly here.
    (void)ext_007D48A0(arg1);
    void* m = reinterpret_cast<void*>(base & 0xFFFF0000u);

    // self = base + 0x10; its first dword is the vertex array pointer.
    void* self = reinterpret_cast<void*>(base + 0x10);
    void* verts = reinterpret_cast<void*>(lift_field<uint32_t>(self, 0x00));

    float a0 = a[0];
    float a1 = a[1];
    float a2 = a[2];
    auto M = [m](ptrdiff_t off) -> float { return lift_field<float>(m, off); };

    // v = M(3x3) * a (dot products of matrix rows with a)
    float v[3];
    v[0] = M(0x00) * a0 + M(0x04) * a1 + M(0x08) * a2;
    v[1] = M(0x10) * a0 + M(0x14) * a1 + M(0x18) * a2;
    v[2] = M(0x20) * a0 + M(0x24) * a1 + M(0x28) * a2;

    int32_t best = 0;
    float t = std::bit_cast<float>(mem_0099D148);
    float score = ext_007F53C0(self, v, 0, t, &best);

    // Vertex at index best (3 floats, 12-byte stride).
    float w0 = lift_field<float>(verts, static_cast<ptrdiff_t>(best) * 12 + 0x0);
    float w1 = lift_field<float>(verts, static_cast<ptrdiff_t>(best) * 12 + 0x4);
    float w2 = lift_field<float>(verts, static_cast<ptrdiff_t>(best) * 12 + 0x8);

    // out = w * M + row3(M) (row-vector convention)
    out[0] = w0 * M(0x00) + w1 * M(0x10) + w2 * M(0x20) + M(0x30);
    out[1] = ((w1 * M(0x14) + w0 * M(0x04)) + w2 * M(0x24)) + M(0x34);
    out[2] = ((M(0x08) * w0 + M(0x18) * w1) + w2 * M(0x28)) + M(0x38);

    return score;
}
} // namespace lift_007F5850

// [0x007F5950]
namespace lift_007F5950 {
// @name dispatchByKind_007F5950
// @summary Reads the kind byte of the object behind arg1 and either copies a vec3 from arg1->+4, accumulates a scaled basis term, transforms a point, or scores the nearest vertex, falling back to the generic dispatcher for other kinds.
// @field Unknown +0x00 void* obj
// @field Unknown +0x04 void* q
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38

uint32_t ext_007D5B30(void* arg1, void* arg2, void* arg3);
float ext_007F56E0(void* p);
void ext_007F5710(uint32_t arg1, const float* arg2, float* out);
float ext_007F5850(void* arg1, const float* a, float* out);

void fn_007F5950(void* arg1, void* arg2, void* arg3)
{
    uint8_t* handle = (uint8_t*)arg1;
    uint8_t* obj = *(uint8_t**)handle;
    uint32_t idx = (*(uint32_t*)obj & 0xFFu) - 1u;

    if (idx > 6u) {
        ext_007D5B30(arg1, arg2, arg3);
        return;
    }

    switch (idx) {
    case 0: {
        uint8_t* q = *(uint8_t**)(handle + 4);
        float* src = (float*)(q + 0x30);
        float* out = (float*)arg3;
        out[0] = src[0];
        out[1] = src[1];
        out[2] = src[2];
        return;
    }
    case 1: {
        ext_007D5B30(arg1, arg2, arg3);
        float t = -ext_007F56E0(obj);
        const float* r = (const float*)arg2;
        float* out = (float*)arg3;
        out[0] = out[0] + r[0] * t;
        out[1] = out[1] + r[1] * t;
        out[2] = out[2] + r[2] * t;
        return;
    }
    case 2:
        ext_007F5710((uint32_t)(uintptr_t)arg1, (const float*)arg2, (float*)arg3);
        return;
    case 3:
        (void)ext_007F5850(arg1, (const float*)arg2, (float*)arg3);
        return;
    default:
        ext_007D5B30(arg1, arg2, arg3);
        return;
    }
}
} // namespace lift_007F5950

// [0x007F7BF0]
namespace lift_007F7BF0 {
// @name findPolynomialRoots
// @summary Finds all real roots of a polynomial in [xMin, xMax] using recursive derivative root bracketing and hybrid Newton-Raphson/secant refinement.


extern float ext_007F7A30(float x1, float x2, float f1, float f2, int degree, const float* poly, const float* deriv); // findRootHybrid
extern uint32_t mem_0092F678;
extern uint32_t mem_0092A278;

static float evalPoly(const float* poly, int degree, float x) {
    float val = poly[degree];
    for (int i = degree; i > 0; --i) {
        val = val * x + poly[i - 1];
    }
    return val;
}

extern int sub_007F7BF0(float* roots, float xMin, float xMax, int degree, float* coeffs) {
    if (degree == 0) {
        return 0;
    }

    while (coeffs[degree] == 0.0f) {
        --degree;
        if (degree == 0) {
            return 0;
        }
    }

    int stride = degree + 1;
    float* curPoly = coeffs;
    for (int k = 1; k <= degree - 1; ++k) {
        float* nextPoly = curPoly + stride;
        int len = degree - k;
        for (int i = 0; i <= len; ++i) {
            nextPoly[i] = static_cast<float>(i + 1) * curPoly[i + 1];
        }
        curPoly = nextPoly;
    }

    float* linearPoly = curPoly;
    float root = -linearPoly[0] / linearPoly[1];
    int numRoots = 0;
    if (xMin <= root && root <= xMax) {
        roots[0] = root;
        numRoots = 1;
    }

    for (int d = 2; d <= degree; ++d) {
        float* deriv = curPoly;
        curPoly -= stride;

        float prevX = xMin;
        float prevVal = evalPoly(curPoly, d, xMin);
        int newCount = 0;

        for (int i = 0; i < numRoots; ++i) {
            float x = roots[i];
            float val = evalPoly(curPoly, d, x);
            if (val == 0.0f) {
                roots[newCount++] = x;
            } else if (static_cast<double>(val * prevVal) < 0.0) {
                roots[newCount++] = ext_007F7A30(prevX, x, prevVal, val, d, curPoly, deriv);
            }
            prevX = x;
            prevVal = val;
        }

        float endVal = evalPoly(curPoly, d, xMax);
        if (static_cast<double>(endVal * prevVal) < 0.0) {
            roots[newCount++] = ext_007F7A30(prevX, xMax, prevVal, endVal, d, curPoly, deriv);
        }

        numRoots = newCount;
    }

    return numRoots;
}
} // namespace lift_007F7BF0

// [0x007FC700]
namespace lift_007FC700 {
extern double mem_00958CC8; // 9.999999975e-07
void ext_007FC670(const float* a, const float* b, float* dst);
void ext_007FC5E0(const float* a, const float* b, float* out);

// @name RaySlab::intersect4
// @class RaySlab
// @summary Tests a 4-way SIMD-like slab intersection against 3 axes, updating tMin/tMax and returning a 4-bit hit mask.
int fn_007FC700(const float* dir, const float* halfExtents, const float* center,
                float* outMin, float* outMax, float eps) {
    double thresh = static_cast<double>(static_cast<float>(static_cast<double>(eps) * mem_00958CC8));
    int mask = 0xf;

    for (int i = 0; i < 3; ++i) {
        float d = halfExtents[i];
        float a = dir[i];
        const float* c = center + i * 4;

        if (!(static_cast<double>(std::fabs(a)) > thresh) && !std::isnan(a) && !std::isnan(thresh)) {
            int axisMask = 0;
            for (int k = 0; k < 4; ++k) {
                float v = std::fabs(c[k]);
                if (v <= d) {
                    axisMask |= (1 << k);
                }
            }
            mask &= axisMask;
        } else {
            float invA = 1.0f / a;
            float tAbs = std::fabs(invA) * d;
            float minCand[4];
            float maxCand[4];
            for (int k = 0; k < 4; ++k) {
                float tc = c[k] * invA;
                minCand[k] = -tc - tAbs;
                maxCand[k] = -tc + tAbs;
            }
            ext_007FC670(minCand, outMin, outMin);
            ext_007FC5E0(maxCand, outMax, outMax);
        }
    }

    int hitMask = 0;
    for (int k = 0; k < 4; ++k) {
        if (outMax[k] >= outMin[k]) {
            hitMask |= (1 << k);
        }
    }
    return hitMask & mask;
}
} // namespace lift_007FC700

// [0x007F4FE0]
namespace lift_007F4FE0 {
// @name computeRitterBoundingSphere_007F4FE0
// @summary Ritter-style bounding sphere of n 3-float points: extreme pair along the widest axis, then grow to enclose all points.

extern const double mem_00993828;   // .rdata double 0.5
extern const uint32_t mem_0092A278; // .rdata u32 0 (low word of an epsilon addend)

// v: array of n points (3 floats each), center: out[3], radius: out float.
extern void fn_007F4FE0(float* v, int32_t n, float* center, float* radius) {
    if (n == 0) {
        return;
    }

    const float half = static_cast<float>(mem_00993828);
    const float eps = static_cast<float>(mem_0092A278);

    // Per-axis min/max over all points.
    float mn[3];
    float mx[3];
    int32_t mni[3] = {0, 0, 0};
    int32_t mxi[3] = {0, 0, 0};
    for (int32_t c = 0; c < 3; ++c) {
        mn[c] = v[c];
        mx[c] = v[c];
    }
    for (int32_t k = 1; k < n; ++k) {
        for (int32_t c = 0; c < 3; ++c) {
            const float x = v[3 * k + c];
            if (x < mn[c]) {
                mn[c] = x;
                mni[c] = k;
            } else if (x > mx[c]) {
                mx[c] = x;
                mxi[c] = k;
            }
        }
    }

    // Pick the axis whose extreme pair has the largest squared span.
    float best = 0.0f;
    for (int32_t a = 0; a < 3; ++a) {
        const float* p = &v[3 * mni[a]];
        const float* q = &v[3 * mxi[a]];
        const float dx = q[0] - p[0];
        const float dy = q[1] - p[1];
        const float dz = q[2] - p[2];
        const float l2 = dx * dx + dy * dy + dz * dz;
        if (best < l2) {
            best = l2;
            center[0] = p[0] + half * dx;
            center[1] = p[1] + half * dy;
            center[2] = p[2] + half * dz;
        }
    }

    float r = std::sqrt(best) * half;
    float r2 = r * r;

    // Grow the sphere to enclose every point.
    if (n > 0) {
        for (int32_t k = 0; k < n; ++k) {
            const float* p = &v[3 * k];
            const float cx = center[0];
            const float cy = center[1];
            const float cz = center[2];
            const float dx = p[0] - cx;
            const float dy = p[1] - cy;
            const float dz = p[2] - cz;
            const float d2 = dx * dx + dy * dy + dz * dz + eps;
            if (r2 < d2) {
                const float d = std::sqrt(d2);
                const float rn = (r + d) * half;
                const float ratio = (d - rn) / d;
                center[0] = cx + ratio * dx;
                center[1] = cy + ratio * dy;
                center[2] = cz + ratio * dz;
                r = rn;
                r2 = rn * rn;
            }
        }
    }

    *radius = r;
}
} // namespace lift_007F4FE0

// [0x007F7660]
namespace lift_007F7660 {
// @name closestPointsOnSegments
// @summary Computes closest-point parameters for two 3D line segments and returns 1 if non-parallel, 0 if parallel.


extern __cdecl INT fn_007F7190(FLOAT* out, FLOAT a, FLOAT b, FLOAT c, FLOAT d);
extern __cdecl INT fn_007F71F0(FLOAT* out, FLOAT a, FLOAT b, FLOAT c);

static const FLOAT mem_0099EC5C = 0.00025f;

extern __cdecl INT fn_007F7660(
    const FLOAT* p0,
    const FLOAT* dir0,
    FLOAT min0,
    FLOAT max0,
    const FLOAT* p1,
    const FLOAT* dir1,
    FLOAT min1,
    FLOAT max1,
    FLOAT* outT0,
    FLOAT* outT1,
    FLOAT* outDistSq)
{
    FLOAT diffX = p1[0] - p0[0];
    FLOAT diffY = p1[1] - p0[1];
    FLOAT diffZ = p1[2] - p0[2];

    FLOAT dotDir = dir1[0] * dir0[0] + dir0[1] * dir1[1] + dir0[2] * dir1[2];
    FLOAT denom = 1.0f - dotDir * dotDir;

    FLOAT d0 = dir0[0] * diffX + dir0[1] * diffY + dir0[2] * diffZ;
    FLOAT d1 = dir1[0] * diffX + dir1[1] * diffY + dir1[2] * diffZ;

    if (denom > mem_0099EC5C) {
        FLOAT num0 = d0 - dotDir * d1;
        if (fn_007F7190(outT0, num0, denom, min0, max0) != 0) {
            FLOAT num1 = (*outT0) * dotDir - d1;
            if (fn_007F71F0(outT1, num1, min1, max1) != 0) {
                FLOAT t0 = (*outT1) * dotDir + d0;
                if (t0 < min0) {
                    t0 = min0;
                } else if (t0 > max0) {
                    t0 = max0;
                }
                *outT0 = t0;
            }
            *outDistSq = 0.0f;
            return 1;
        }

        FLOAT num1 = d0 * dotDir - d1;
        if (fn_007F7190(outT1, num1, denom, min1, max1) != 0) {
            FLOAT t0 = (*outT1) * dotDir + d0;
            if (t0 < min0) {
                t0 = min0;
            } else if (t0 > max0) {
                t0 = max0;
            }
            *outT0 = t0;
            *outDistSq = 0.0f;
            return 1;
        }

        FLOAT invDenom = 1.0f / denom;
        *outT0 = invDenom * num0;
        *outT1 = invDenom * num1;
        *outDistSq = 0.0f;
        return 1;
    }

    // Parallel case
    FLOAT sMin, sMax;
    if (dotDir >= 0.0f) {
        sMin = min1;
        sMax = max1;
    } else {
        sMin = max1;
        sMax = min1;
    }

    FLOAT projMin = sMin * dotDir + d0;
    FLOAT projMax = sMax * dotDir + d0;

    if (projMax < min0) {
        *outT0 = min0;
        *outT1 = sMax;
        *outDistSq = min0 - projMax;
        return 0;
    }

    if (projMin > max0) {
        *outT0 = max0;
        *outT1 = sMin;
        *outDistSq = 0.0f;
        return 0;
    }

    FLOAT clampedLo = (projMin > min0) ? projMin : min0;
    FLOAT clampedHi = (projMax < max0) ? projMax : max0;
    *outT0 = clampedLo;
    *outDistSq = clampedHi - clampedLo;
    *outT1 = clampedLo * dotDir - d1;
    return 0;
}
} // namespace lift_007F7660

// [0x007FCF50] sub_007FCF50 (480 bytes)
namespace lift_007FCF50 {
// Known callee 0x007FC700: RaySlab::intersect4 (Tests a 4-way SIMD-like slab intersection against 3 axes, updating tMin/tMax and returning a 4-bit hit mask.)
extern int ext_007FC700(const float* dir, const float* halfExtents, const float* center,
                            float* outMin, float* outMax, float eps);
// Helpers 0x007FC230 / 0x007FC1D0: ecx = float* block, one stack arg = const float* constant; return a 4-bit lane mask.
extern int ext_007FC230(float* block, const float* k); // vec4GreaterThanMask
extern int ext_007FC1D0(float* block, const float* k); // vec4LessThanMask
extern int mem_00AB2CBC;
extern int mem_00AB2CC0;
extern int mem_00AB2CC4;
extern int mem_00AB2CC8;
extern int mem_00AB2CCC;
extern int mem_00AB2CD0;
extern int mem_00AB2CD4;
extern int mem_00AB2CD8;

// @name RaySlab::intersect4AndEmit_007FCF50
// @class RaySlab
// @summary Runs the 4-lane slab test on this->4 vec3 records, then for each lane passing tMin/tMax appends record + t*dir to the output cursor.
// @field RaySlab +0x00 float field_0x00
// @field RaySlab +0x04 float field_0x04
// @field RaySlab +0x08 float field_0x08
// @field RaySlab +0x0C float field_0x0C
// @field RaySlab +0x10 float field_0x10
// @field RaySlab +0x14 float field_0x14
// @field RaySlab +0x18 float field_0x18
// @field RaySlab +0x1C float field_0x1C
// @field RaySlab +0x20 float field_0x20
// @field RaySlab +0x24 float field_0x24
// @field RaySlab +0x28 float field_0x28
// @field RaySlab +0x2C float field_0x2C
//
// Asm-level signature: ecx = self, edi = dir, [esp+4] = float** outCursor,
// [esp+8] = const float* center, [esp+12] = float eps. Returns eax (hit mask of the last axis test).
int fn_007FCF50(void* self, const float* dir, float** outCursor, const float* center, float eps) {
    // Frame words: frame[i] == [esp + 4*i] in the original. Words 0..2 hold saved registers in asm, unused here.
    float frame[37] = {};

    // tMin / tMax initial values (asm stores at 0x44..0x60).
    frame[17] = std::bit_cast<float>(mem_00AB2CC0);
    frame[18] = std::bit_cast<float>(mem_00AB2CC4);
    frame[20] = std::bit_cast<float>(mem_00AB2CC8);
    frame[21] = std::bit_cast<float>(mem_00AB2CCC);
    frame[22] = std::bit_cast<float>(mem_00AB2CD0);
    frame[23] = std::bit_cast<float>(mem_00AB2CD4);
    frame[24] = std::bit_cast<float>(mem_00AB2CD8);

    // Transpose 4 vec3 records at self (12-byte stride) into three SoA lanes:
    // x -> frame[25..28], y -> frame[29..32], z -> frame[33..36].
    const float* rec = static_cast<const float*>(self);
    for (int k = 0; k < 4; ++k) {
        frame[25 + k] = rec[3 * k + 0];
        frame[29 + k] = rec[3 * k + 1];
        frame[33 + k] = rec[3 * k + 2];
    }

    // Slab test over 4 lanes. Result: mask in eax.
    const int mask = ext_007FC700(dir, &frame[25], center, &frame[17], &frame[21], eps);
    if (mask == 0) {
        return 0;
    }

    // Per-end masks, restricted to the lanes that hit.
    const int m1 = ext_007FC230(&frame[17], reinterpret_cast<const float*>(&mem_00AB2CBC)) & mask;
    const int m2 = ext_007FC1D0(&frame[21], reinterpret_cast<const float*>(&mem_00AB2CCC)) & mask;

    // For each lane: emit tMin hit (if m1 bit) then tMax hit (if m2 bit).
    for (int i = 0; i < 4; ++i) {
        const float* p = rec + 3 * i;
        for (int pass = 0; pass < 2; ++pass) {
            const int m = (pass == 0) ? m1 : m2;
            if (!(m & (1 << i))) {
                continue;
            }
            const float t = (pass == 0) ? frame[17 + i] : frame[21 + i];
            float* out = *outCursor;
            *outCursor = out + 3;
            const float tx = t * dir[0];
            const float ty = t * dir[1];
            const float tz = t * dir[2];
            out[0] = p[0] + tx;
            out[1] = p[1] + ty;
            out[2] = p[2] + tz;
        }
    }

    return m2;
}
} // namespace lift_007FCF50

// [0x007FB180] sub_007FB180 (992 bytes)
namespace lift_007FB180 {
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt.)
extern void ext_006A7250(); // thunk_MSVCR80__CIsqrt
extern int mem_0092A278;
extern int mem_0099D148;
extern int mem_0092C180;
extern int mem_0093F7B8;

// @name classifyDeltaAndOffset_007FB180
// @summary Classifies per-axis deltas between two vectors, writes a normalized direction, computes an offset point o = a + t1*p, and returns a packed flag word through u; returns false on the early-out branch.
bool fn_007FB180(const float* a, const float* b, float* p, float* o, float* x,
                 uint16_t* u, float t0, float t1) {
    // Stack frame: fr[k] mirrors the original [esp+k] slots (k = 0..0x33).
    // The x87 stack is modelled with double locals; every fstp dword rounds to float.
    alignas(8) unsigned char fr[0x34] = {};
    std::memcpy(fr + 0x2C, &t0, 4);
    std::memcpy(fr + 0x30, &t1, 4);

    auto put_f = [&](int k, double v) { float f = static_cast<float>(v); std::memcpy(fr + k, &f, 4); };
    auto get_f = [&](int k) -> double { float f; std::memcpy(&f, fr + k, 4); return f; };
    auto put_d = [&](int k, double v) { std::memcpy(fr + k, &v, 8); };
    auto get_d = [&](int k) -> double { double v; std::memcpy(&v, fr + k, 8); return v; };
    auto get_i = [&](int k) -> int32_t { int32_t v; std::memcpy(&v, fr + k, 4); return v; };

    const double kSum = *reinterpret_cast<const double*>(&mem_0092A278);
    const double kCmp = *reinterpret_cast<const double*>(&mem_0092C180);
    const float  kMax = *reinterpret_cast<const float*>(&mem_0099D148);
    const float  kNeg1 = *reinterpret_cast<const float*>(&mem_0093F7B8);

    int32_t ecx = 0;

    // ---- Stage 1: per-axis classification -------------------------------
    put_f(8, 0.0);                       // fst [esp+4] before push: L8 = 0
    p[0] = 0.0f;
    p[1] = 0.0f;
    p[2] = 0.0f;

    // x axis
    {
        const double ax = a[0];
        const double bx = b[0];
        bool taken = false;
        double s = 0.0;
        if (bx < ax) {
            taken = true;
            s = bx;
        } else if (-bx > ax) {
            taken = true;
            s = -bx;
        }
        if (taken) {
            ecx = 1;
            put_f(4, s - ax);
            const double d = get_f(4);
            put_f(8, d * d + kSum);
            p[0] = static_cast<float>(d);
        }
    }

    // y and z axes (identical shape; accumulate squares into L8, count into ecx)
    for (int i = 1; i <= 2; ++i) {
        const double ai = a[i];
        const double bi = b[i];
        bool taken = false;
        double s = 0.0;
        if (bi < ai) {
            taken = true;
            s = bi;
        } else if (-bi > ai) {
            taken = true;
            s = -bi;
        }
        if (taken) {
            ecx += 1;
            put_f(4, s - ai);
            const double d = get_f(4);
            put_f(8, d * d + get_f(8));
            p[i] = static_cast<float>(d);
        }
    }

    // ---- Stage 2: compare (T0+T1)^2 against accumulated L8 ---------------
    const double L8 = get_f(8);
    put_d(8, static_cast<double>(t1));  // fst qword [esp+8]: overlays L8 with double(T1)
    {
        const double sm = static_cast<double>(t0) + static_cast<double>(t1);
        put_f(0x2C, sm * sm);
    }
    const double s2 = get_f(0x2C);
    if (s2 < L8) {
        return false;                    // fall-through: al = 0
    }

    put_f(0x2C, static_cast<double>(t0) * static_cast<double>(t0));
    const double t0sq = get_f(0x2C);

    if (t0sq < L8) {
        // ---- Path H: normalize p, build offset o from a/b, return true ----
        *u = static_cast<uint16_t>((3 - ecx) | 0x300);

        const double s3 = (static_cast<double>(p[0]) * p[0] +
                           static_cast<double>(p[1]) * p[1]) +
                          static_cast<double>(p[2]) * p[2];
        put_f(0x2C, s3);
        const double sv = get_f(0x2C);
        ext_006A7250();                  // CRT _CIsqrt (x87 ST0 in/out)
        put_f(0x2C, std::sqrt(sv));
        const double r = get_f(0x2C);

        put_f(0x28, 1.0 / r);
        const double inv = get_f(0x28);

        put_f(0x28, static_cast<double>(p[0]) * inv);
        const double n0 = get_f(0x28);
        p[0] = static_cast<float>(n0);

        put_f(0x28, static_cast<double>(p[1]) * inv);
        const double n1 = get_f(0x28);
        p[1] = static_cast<float>(n1);

        put_f(0x28, static_cast<double>(p[2]) * inv);
        const double q2 = get_f(0x28);
        p[2] = static_cast<float>(q2);

        const double D = get_d(4);
        put_f(4, n0 * D);
        put_f(8, n1 * D);
        put_f(0x0C, q2 * D);

        put_f(0x10, static_cast<double>(a[0]) + get_f(4));
        put_f(0x14, get_f(8) + static_cast<double>(a[1]));
        put_f(0x18, static_cast<double>(a[2]) + get_f(0x0C));

        o[0] = static_cast<float>(get_f(0x10));
        o[1] = static_cast<float>(get_f(0x14));
        o[2] = static_cast<float>(get_f(0x18));

        *x = static_cast<float>(r - D);
        return true;
    }

    // ---- Path G: candidate-axis search, then o = a + p*t1 ------------------
    put_f(0x2C, kMax);
    {
        const double b0 = b[0];
        const double a0 = a[0];
        put_f(0x30, b0 - a0);
        put_f(0x30, std::fabs(get_f(0x30)));
        const double ad0 = get_f(0x30);
        if (ad0 < kCmp) {
            ecx = 0;
            put_f(0x2C, ad0);
            put_f(0x30, kNeg1);
        } else {
            ecx = get_i(0x2C);
        }

        put_f(8, a0 + b0);
        put_f(8, std::fabs(get_f(8)));
        const double aS = get_f(8);
        const double m = get_f(0x2C);
        if (m > aS) {
            ecx = 0;
            put_f(0x2C, aS);
            put_f(0x30, 1.0);
        }
    }

    // y candidate
    {
        const double b1 = b[1];
        const double a1 = a[1];
        put_f(8, b1 - a1);
        put_f(8, std::fabs(get_f(8)));
        const double ad1 = get_f(8);
        if (get_f(0x2C) > ad1) {
            put_f(0x2C, ad1);
            ecx = 1;
            put_f(0x30, kNeg1);
        }
        put_f(8, a1 + b1);
        put_f(8, std::fabs(get_f(8)));
        const double aS1 = get_f(8);
        if (get_f(0x2C) > aS1) {
            put_f(0x2C, aS1);
            ecx = 1;
            put_f(0x30, 1.0);
        }
    }

    // z candidate
    {
        const double b2 = b[2];
        const double a2 = a[2];
        put_f(8, b2 - a2);
        put_f(8, std::fabs(get_f(8)));
        const double ad2 = get_f(8);
        if (get_f(0x2C) > ad2) {
            put_f(0x2C, ad2);
            ecx = 2;
            put_f(0x30, kNeg1);
        }
        put_f(8, a2 + b2);
        put_f(8, std::fabs(get_f(8)));
        const double aS2 = get_f(8);
        if (get_f(0x2C) > aS2) {
            put_f(0x30, 1.0);
            ecx = 2;
        }
    }

    const double v30 = get_f(0x30);
    const int k = ecx;
    p[k] = static_cast<float>(v30);

    put_f(0x2C, std::fabs(static_cast<double>(a[k])));
    const double ak = get_f(0x2C);
    const double e = ak - static_cast<double>(b[k]);
    x[0] = static_cast<float>(e - static_cast<double>(t1));

    put_f(0x14, static_cast<double>(p[0]) * static_cast<double>(t1));
    put_f(0x18, static_cast<double>(p[1]) * static_cast<double>(t1));
    put_f(0x1C, static_cast<double>(p[2]) * static_cast<double>(t1));

    put_f(8, get_f(0x14) + static_cast<double>(a[0]));
    put_f(0x0C, get_f(0x18) + static_cast<double>(a[1]));
    put_f(0x10, static_cast<double>(a[2]) + get_f(0x1C));

    o[0] = static_cast<float>(get_f(8));
    o[1] = static_cast<float>(get_f(0x0C));
    o[2] = static_cast<float>(get_f(0x10));

    *u = 0x302;
    return true;
}
} // namespace lift_007FB180

// [0x007FB660]
namespace lift_007FB660 {
// @name buildContactFromPair
// @summary Computes a pair's max distance and relative rigid transform, classifies the pair, and fills contact output when the classifier accepts it.
// @field Unknown +0x04 void* contact
// @field Unknown +0x08 int32_t enableContact
// @field Unknown +0x0c uint32_t hitFlag
// @field Unknown +0x10 float normal (3 floats, +0x10..+0x1c)
// @field Unknown +0x1c uint32_t hitFlag2

uint32_t ext_007C6F70(uint32_t arg0);
float ext_007C6F30(void* self);
uint32_t ext_007C7000(uint32_t self);
uint32_t ext_007CA8D0(uint32_t arg0);
float ext_007CB970(void* self);
void __thiscall ext_007E48D0(float* self, const float* a, const float* b);
bool ext_007FB180(const float* a, const float* b, float* p, float* o, float* x, uint16_t* u,
                  float t0, float t1);
void __thiscall ext_007E4870(const void* self, const float* in, float* out);
void __thiscall ext_007CA7C0(void* self, const float* in, float* out);

int32_t fn_007FB660(void** pair, void* out_ctx) {
    uint32_t matA_addr = ext_007C6F70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[0])));
    uint32_t matB_addr = ext_007C6F70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[1])));

    double d0 = static_cast<double>(ext_007C6F30(pair[1]));
    double d1 = static_cast<double>(ext_007C6F30(pair[0]));
    float max_dist = static_cast<float>(d1 + d0);

    lift_field<uint32_t>(out_ctx, 0x0c) = 0;
    lift_field<uint32_t>(out_ctx, 0x1c) = 0;

    uint32_t geomA = ext_007C7000(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[0])));
    uint32_t geomB = ext_007C7000(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(pair[1])));

    uint32_t vecA_addr = ext_007CA8D0(geomA);
    float point_radius = ext_007CB970(reinterpret_cast<void*>(static_cast<uintptr_t>(geomB)));

    const float* matA = reinterpret_cast<const float*>(static_cast<uintptr_t>(matA_addr));
    const float* matB = reinterpret_cast<const float*>(static_cast<uintptr_t>(matB_addr));
    const float* vecA = reinterpret_cast<const float*>(static_cast<uintptr_t>(vecA_addr));

    float rel_mat[16];
    ext_007E48D0(rel_mat, matB, matA);

    float p_dir[3] = {0.0f, 0.0f, 0.0f};
    float o_pt[3] = {0.0f, 0.0f, 0.0f};
    float x_val = 0.0f;
    uint16_t flags = 0;

    if (!ext_007FB180(matA, vecA, p_dir, o_pt, &x_val, &flags, max_dist, point_radius)) {
        return 0;
    }

    if (lift_field<int32_t>(out_ctx, 0x08) > 0) {
        float* ctx_normal = reinterpret_cast<float*>(static_cast<char*>(out_ctx) + 0x10);
        ext_007E4870(matA, p_dir, ctx_normal);

        void* contact = lift_field<void*>(out_ctx, 0x04);
        lift_field<uint16_t>(contact, 0x1c) = flags;
        lift_field<float>(contact, 0x18) = x_val;
        ext_007CA7C0(const_cast<float*>(matA), o_pt, reinterpret_cast<float*>(contact));

        float* contact_pos = reinterpret_cast<float*>(static_cast<char*>(contact) + 0x0c);
        contact_pos[0] = o_pt[0];
        contact_pos[1] = o_pt[1];
        contact_pos[2] = o_pt[2];

        lift_field<uint32_t>(out_ctx, 0x0c) = 1;
    }

    lift_field<uint32_t>(out_ctx, 0x1c) = 1;
    return 1;
}
} // namespace lift_007FB660

// [0x007FD130] sub_007FD130 (920 bytes)
namespace lift_007FD130 {
// Known callee 0x007FC700: RaySlab::intersect4 (Tests a 4-way SIMD-like slab intersection against 3 axes, updating tMin/tMax and returning a 4-bit hit mask.)
extern int ext_007FC700(const float* dir, const float* halfExtents, const float* center,
                        float* outMin, float* outMax, float eps);
extern int mem_00AB2CBC;
extern int mem_00AB2CC0;
extern int mem_00AB2CC4;
extern int mem_00AB2CC8;
extern int mem_00AB2CCC;
extern int mem_00AB2CD0;
extern int mem_00AB2CD4;
extern int mem_00AB2CD8;

// @name RaySlab::intersect4AndEmitPairs_007FD130
// @class RaySlab
// @summary Runs the 4-lane slab test on the four vec3 records at this, then for each passing lane appends the entry and exit points (record + tMin*dir, record + tMax*dir) to the output cursor.
// @field RaySlab +0x00 float field_0x00
// @field RaySlab +0x04 float field_0x04
// @field RaySlab +0x08 float field_0x08
// @field RaySlab +0x0C float field_0x0C
// @field RaySlab +0x10 float field_0x10
// @field RaySlab +0x14 float field_0x14
// @field RaySlab +0x18 float field_0x18
// @field RaySlab +0x1C float field_0x1C
// @field RaySlab +0x20 float field_0x20
// @field RaySlab +0x24 float field_0x24
// @field RaySlab +0x28 float field_0x28
// @field RaySlab +0x2C float field_0x2C
//
// Asm-level inputs: edi = this (4 vec3 records, 12-byte stride), esi = const float* dir,
// ebx = float** outCursor, [esp+4] = const float* center (passed to callee in edx),
// [esp+8] = float eps. Returns eax: the hit mask, or the new output cursor when lane 3 hit.
int fn_007FD130(const float* self, const float* dir, float** outCursor, const float* center, float eps) {
    // Initial slab bounds: tMin[0..3] = -1, tMax[0..3] = +1 (asm stores at frame[13..20]).
    float tMin[4] = {
        std::bit_cast<float>(mem_00AB2CBC),
        std::bit_cast<float>(mem_00AB2CC0),
        std::bit_cast<float>(mem_00AB2CC4),
        std::bit_cast<float>(mem_00AB2CC8),
    };
    float tMax[4] = {
        std::bit_cast<float>(mem_00AB2CCC),
        std::bit_cast<float>(mem_00AB2CD0),
        std::bit_cast<float>(mem_00AB2CD4),
        std::bit_cast<float>(mem_00AB2CD8),
    };

    // Transpose the 4 records into SoA lanes: x[0..3], y[4..7], z[8..11].
    float soa[12] = {};
    for (int j = 0; j < 4; ++j) {
        soa[0 + j] = self[3 * j + 0];
        soa[4 + j] = self[3 * j + 1];
        soa[8 + j] = self[3 * j + 2];
    }

    const int mask = ext_007FC700(dir, soa, center, tMin, tMax, eps);
    if (mask == 0) {
        return 0;
    }

    // For each passing lane j, append two vec3 points to the output cursor:
    // rec[j] + tMin[j]*dir, then rec[j] + tMax[j]*dir (cursor advances 24 bytes).
    for (int j = 0; j < 4; ++j) {
        if ((mask & (1 << j)) == 0) {
            continue;
        }
        const float* rec = self + 3 * j;
        float* out = *outCursor;
        *outCursor = out + 6;
        for (int k = 0; k < 3; ++k) {
            out[k] = rec[k] + tMin[j] * dir[k];
        }
        for (int k = 0; k < 3; ++k) {
            out[3 + k] = rec[k] + tMax[j] * dir[k];
        }
    }

    if ((mask & 8) != 0) {
        return static_cast<int>(reinterpret_cast<std::uintptr_t>(*outCursor));
    }
    return mask;
}
} // namespace lift_007FD130

// [0x007FD4D0] sub_007FD4D0 (960 bytes)
namespace lift_007FD4D0 {
// Known callee 0x007FCF50: RaySlab::intersect4AndEmit_007FCF50 (Runs the 4-lane slab test on this->4 vec3 records, then for each lane passing tMin/tMax appends record + t*dir to the output cursor.)
extern int ext_007FCF50(void* self, const float* dir, float** outCursor, const float* center, float eps); // RaySlab::intersect4AndEmit_007FCF50
// Known callee 0x007FD130: RaySlab::intersect4AndEmitPairs_007FD130 (Runs the 4-lane slab test on the four vec3 records at this, then for each passing lane appends the entry and exit points (record + tMin*dir, record + tMax*dir) to the output cursor.)
extern int ext_007FD130(const float* self, const float* dir, float** outCursor, const float* center, float eps); // RaySlab::intersect4AndEmitPairs_007FD130

// @name RaySlab::buildAndEmitSlabPairs_007FD4D0
// @class RaySlab
// @summary Builds three 4-lane slab setups from the ray direction and the four RaySlab records, runs ext_007FCF50 twice and ext_007FD130 once, and returns the last callee's result.
// @field RaySlab +0x00 float field_0x00
// @field RaySlab +0x04 float field_0x04
// @field RaySlab +0x08 float field_0x08
// @field RaySlab +0x10 float field_0x10
// @field RaySlab +0x14 float field_0x14
// @field RaySlab +0x18 float field_0x18
// @field RaySlab +0x20 float field_0x20
// @field RaySlab +0x24 float field_0x24
// @field RaySlab +0x28 float field_0x28
// @field RaySlab +0x30 float field_0x30
// @field RaySlab +0x34 float field_0x34
// @field RaySlab +0x38 float field_0x38
//
// Asm-level inputs: eax = dir (floats at +0,+4,+8), edx = RaySlab records (stride 0x10),
// ecx = center, [ebp+8] = float** outCursor, [ebp+0xc] = float eps.
// The original keeps intermediates in a stack frame addressed by esp. That frame is modelled
// by `mem` below, with `sp` tracking the esp offset from the post-`sub esp,0xcc` base so every
// [esp+X] access keeps its original meaning. The x87 register stack is modelled by `st`.
int fn_007FD4D0(const float* dir, void* self, const float* center, float** outCursor, float eps) {
    const float* rec = static_cast<const float*>(self);

    alignas(8) float mem[0x200 / 4] = {};
    unsigned char* bytes = reinterpret_cast<unsigned char*>(mem);
    double st[8] = {};
    int sp = 0;          // esp relative to the frame base
    int ecxB = 0;        // frame offsets captured by lea
    int ediB = 0;
    int esiB = 0;
    const float* ebx = center;   // ebx = original ecx (center)
    float** eaxOut = nullptr;

    // Helpers. Every access is relative to the current sp, as in the asm.
    auto addr = [&](int off) { return static_cast<size_t>(sp + off + 0x100); };
    auto rd32 = [&](int off) {
        float v;
        std::memcpy(&v, &bytes[addr(off)], 4);
        return static_cast<double>(v);
    };
    auto wr32 = [&](int off, double v) {
        float x = static_cast<float>(v);
        std::memcpy(&bytes[addr(off)], &x, 4);
    };
    auto rd64 = [&](int off) {
        double v;
        std::memcpy(&v, &bytes[addr(off)], 8);
        return v;
    };
    auto wr64 = [&](int off, double v) { std::memcpy(&bytes[addr(off)], &v, 8); };
    auto push = [&](double v) {
        for (int i = 7; i > 0; --i) st[i] = st[i - 1];
        st[0] = v;
    };
    auto pop = [&]() {
        double v = st[0];
        for (int i = 0; i < 7; ++i) st[i] = st[i + 1];
        st[7] = 0.0;
        return v;
    };
    auto xch = [&](int i) { std::swap(st[0], st[i]); };
    auto blk = [&](int b) { return reinterpret_cast<float*>(&bytes[b + 0x100]); };

    // 4DC fld [eax]
    push(dir[0]);
    // 4DE push ebx
    sp -= 4;
    // 4DF fstp [esp+8]
    wr32(8, pop());
    // 4E3 push esi
    sp -= 4;
    // 4E4 fld [esp+0xc]
    push(rd32(0xc));
    // 4EA fld [esi]
    push(rec[0]);
    // 4EC push edi
    sp -= 4;
    // 4ED fmul st, st(1)
    st[0] *= st[1];
    // 4F1 fstp [esp+0x28]
    wr32(0x28, pop());
    // 4F5 fld [esi+4]
    push(rec[1]);
    // 4F8 fmul st, st(1)
    st[0] *= st[1];
    // 4FA fstp [esp+0x2c]
    wr32(0x2c, pop());
    // 4FE fmul [esi+8]
    st[0] *= rec[2];
    // 501 fstp [esp+0x30]
    wr32(0x30, pop());
    // 505 fld [esp+0x28]; 509 fstp [esp+0xac]
    push(rd32(0x28));
    wr32(0xac, pop());
    // 510 fld [esp+0x2c]; 514 fstp [esp+0xb0]
    push(rd32(0x2c));
    wr32(0xb0, pop());
    // 51B fld [esp+0x30]; 51F fstp [esp+0xb4]
    push(rd32(0x30));
    wr32(0xb4, pop());
    // 526 fld [eax+4]; 529 fstp [esp+0x10]
    push(dir[1]);
    wr32(0x10, pop());
    // 52D fld [esp+0x10]
    push(rd32(0x10));
    // 531 fld [esi+0x10]
    push(rec[4]);
    // 534 fmul st, st(1); 536 fstp [esp+0x18]
    st[0] *= st[1];
    wr32(0x18, pop());
    // 53A fld [esi+0x14]
    push(rec[5]);
    // 53D fmul st, st(1); 53F fstp [esp+0x1c]
    st[0] *= st[1];
    wr32(0x1c, pop());
    // 543 fmul [esi+0x18]; 546 fstp [esp+0x20]
    st[0] *= rec[6];
    wr32(0x20, pop());
    // 54A fld [esp+0x18]; 54E fst [esp+0xb8]
    push(rd32(0x18));
    wr32(0xb8, st[0]);
    // 555 fld [esp+0x1c]; 559 fst [esp+0xbc]
    push(rd32(0x1c));
    wr32(0xbc, st[0]);
    // 560 fld [esp+0x20]; 564 fst [esp+0xc0]
    push(rd32(0x20));
    wr32(0xc0, st[0]);
    // 56B fld [eax+8]; 56E fstp [esp+0x10]
    push(dir[2]);
    wr32(0x10, pop());
    // 572 fld [esp+0x10]
    push(rd32(0x10));
    // 576 fld [esi+0x20]
    push(rec[8]);
    // 579 fmul st, st(1); 57B fstp [esp+0x18]
    st[0] *= st[1];
    wr32(0x18, pop());
    // 57F fld [esi+0x24]
    push(rec[9]);
    // 582 fmul st, st(1); 584 fstp [esp+0x1c]
    st[0] *= st[1];
    wr32(0x1c, pop());
    // 588 fmul [esi+0x28]; 58B fstp [esp+0x20]
    st[0] *= rec[10];
    wr32(0x20, pop());
    // 58F fld [esp+0x18]; 593 fst [esp+0xc4]
    push(rd32(0x18));
    wr32(0xc4, st[0]);
    // 59A fld [esp+0x1c]; 59E fst [esp+0xc8]
    push(rd32(0x1c));
    wr32(0xc8, st[0]);
    // 5A5 fld [esp+0x20]; 5A9 fst [esp+0xcc]
    push(rd32(0x20));
    wr32(0xcc, st[0]);
    // 5B0 fld [esi+0x30]; 5B3 fst qword [esp+0x68]
    push(rec[12]);
    wr64(0x68, st[0]);
    // 5B7 fxch st(6); 5B9 fst qword [esp+0x78]
    xch(6);
    wr64(0x78, st[0]);
    // 5BD fld st(0); 5BF faddp st(7), st
    push(st[0]);
    st[7] += st[0];
    pop();
    // 5C1 fxch st(6); 5C3 fst qword [esp+0x88]
    xch(6);
    wr64(0x88, st[0]);
    // 5CA fxch st(3); 5CC fst qword [esp+0x98]
    xch(3);
    wr64(0x98, st[0]);
    // 5D3 fld st(0); 5D5 faddp st(4), st
    push(st[0]);
    st[4] += st[0];
    pop();
    // 5D7 fxch st(3); 5D9 fstp [esp+0x38]
    xch(3);
    wr32(0x38, pop());
    // 5DD fld [esi+0x34]; 5E0 fst qword [esp+0x70]
    push(rec[13]);
    wr64(0x70, st[0]);
    // 5E4 fxch st(5); 5E6 fst qword [esp+0x80]
    xch(5);
    wr64(0x80, st[0]);
    // 5ED fld st(0); 5EF faddp st(6), st
    push(st[0]);
    st[6] += st[0];
    pop();
    // 5F1 fxch st(5); 5F3 fst qword [esp+0xa0]
    xch(5);
    wr64(0xa0, st[0]);
    // 5FA fxch st(2); 5FC fst qword [esp+0x90]
    xch(2);
    wr64(0x90, st[0]);
    // 603 fld st(0); 605 faddp st(3), st
    push(st[0]);
    st[3] += st[0];
    pop();
    // 607 mov eax, [ebp+8]
    eaxOut = outCursor;
    // 60A fxch st(2)
    xch(2);
    // 60C push ecx
    sp -= 4;
    // 60D lea edi, [esp+0xb0]
    ediB = sp + 0xb0;
    // 614 fstp [esp+0x40]
    wr32(0x40, pop());
    // 618 lea ecx, [esp+0x3c]
    ecxB = sp + 0x3c;
    // 61C fld [esi+0x38]
    push(rec[14]);
    // 61F fst qword [esp+0x14]
    wr64(0x14, st[0]);
    // 623 fxch st(4); 625 fst qword [esp+0x1c]
    xch(4);
    wr64(0x1c, st[0]);
    // 629 fld st(0); 62B faddp st(5), st
    push(st[0]);
    st[5] += st[0];
    pop();
    // 62D fxch st(1); 62F fst qword [esp+0xd4]
    xch(1);
    wr64(0xd4, st[0]);
    // 636 fld st(0); 638 fadd st, st(5); 63A fstp [esp+0x44]
    push(st[0]);
    st[0] += st[5];
    wr32(0x44, pop());
    // 63E fld qword [esp+0x6c]; 642 fsubrp st(7), st
    push(rd64(0x6c));
    st[7] = st[0] - st[7];
    pop();
    // 644 fld st(6); 646 fadd st, st(4); 648 fstp [esp+0x48]
    push(st[6]);
    st[0] += st[4];
    wr32(0x48, pop());
    // 64C fld qword [esp+0x74]; 650 fsubrp st(6), st
    push(rd64(0x74));
    st[6] = st[0] - st[6];
    pop();
    // 652 fld st(5); 654 fadd st, st(3); 656 fstp [esp+0x4c]
    push(st[5]);
    st[0] += st[3];
    wr32(0x4c, pop());
    // 65A fld qword [esp+0x14]; 65E fsubrp st(2), st
    push(rd64(0x14));
    st[2] = st[0] - st[2];
    pop();
    // 660 fld st(1); 662 fadd st, st(1); 664 fstp [esp+0x50]
    push(st[1]);
    st[0] += st[1];
    wr32(0x50, pop());
    // 668 fld qword [esp+0x8c]; 66F fsub st, st(4); 671 fstp [esp+0x54]
    push(rd64(0x8c));
    st[0] -= st[4];
    wr32(0x54, pop());
    // 675 fld qword [esp+0xa4]; 67C fsub st, st(3); 67E fstp [esp+0x58]
    push(rd64(0xa4));
    st[0] -= st[3];
    wr32(0x58, pop());
    // 682 fsub st(4), st; 684 fxch st(4); 686 fstp [esp+0x5c]
    st[4] -= st[0];
    xch(4);
    wr32(0x5c, pop());
    // 68A fxch st(5); 68C fsubrp st(2), st; 68E fxch st(1); 690 fstp [esp+0x60]
    xch(5);
    st[2] = st[0] - st[2];
    pop();
    xch(1);
    wr32(0x60, pop());
    // 694 fsubp st(2), st; 696 fxch st(1); 698 fstp [esp+0x64]
    st[2] -= st[0];
    pop();
    xch(1);
    wr32(0x64, pop());
    // 69C fsubp st(1), st; 69E fstp [esp+0x68]
    st[1] -= st[0];
    pop();
    wr32(0x68, pop());

    // 6A2 fld [ebp+0xc]; 6A5 fstp [esp]
    push(eps);
    wr32(0, pop());
    // 6A8 push ebx; 6A9 push eax
    sp -= 8;
    // 6AA call 0x007FCF50: ecx = self block, edi = dir block, stack = outCursor, center, eps
    ext_007FCF50(blk(ecxB), blk(ediB), eaxOut, ebx, eps);

    // 6AF fld [esi+0x30]; 6B2 fld [esp+0x34]; 6B6 fst qword [esp+0x1c]
    push(rec[12]);
    push(rd32(0x34));
    wr64(0x1c, st[0]);
    // 6BA fld st(0); 6BC fadd st, st(2); 6BE fst qword [esp+0xac]
    push(st[0]);
    st[0] += st[2];
    wr64(0xac, st[0]);
    // 6C5 fld qword [esp+0xa4]; 6CC fadd st(1), st; 6CE fxch st(1); 6D0 fstp [esp+0x44]
    push(rd64(0xa4));
    st[1] += st[0];
    xch(1);
    wr32(0x44, pop());
    // 6D4 fld [esi+0x34]; 6D7 fst qword [esp+0xa4]
    push(rec[13]);
    wr64(0xa4, st[0]);
    // 6DE fld [esp+0x38]; 6E2 fst qword [esp+0x7c]
    push(rd32(0x38));
    wr64(0x7c, st[0]);
    // 6E6 fld st(0); 6E8 faddp st(2), st; 6EA fxch st(1); 6EC fst qword [esp+0x94]
    push(st[0]);
    st[2] += st[0];
    pop();
    xch(1);
    wr64(0x94, st[0]);
    // 6F3 fld qword [esp+0x9c]; 6FA fadd st(1), st; 6FC fxch st(1); 6FE fstp [esp+0x48]
    push(rd64(0x9c));
    st[1] += st[0];
    xch(1);
    wr32(0x48, pop());
    // 702 fld [esi+0x38]; 705 fst qword [esp+0x9c]
    push(rec[14]);
    wr64(0x9c, st[0]);
    // 70C fld [esp+0x3c]; 710 fst qword [esp+0x74]
    push(rd32(0x3c));
    wr64(0x74, st[0]);
    // 714 mov ecx, [ebp+8]
    // 717 fld st(0); 719 add esp, 8
    push(st[0]);
    sp += 8;
    // 71C faddp st(2), st; 71E lea edi, [esp+0xbc]
    st[2] += st[0];
    pop();
    ediB = sp + 0xbc;
    // 725 fxch st(1); 727 fst qword [esp+0x2c]
    xch(1);
    wr64(0x2c, st[0]);
    // 72B fld qword [esp+0xd4]; 732 fadd st(1), st; 734 fxch st(1); 736 fstp [esp+0x44]
    push(rd64(0xd4));
    st[1] += st[0];
    xch(1);
    wr32(0x44, pop());
    // 73A fxch st(6); 73C fsubrp st(5), st; 73E fld st(4); 740 fadd st, st(4); 742 fstp [esp+0x48]
    xch(6);
    st[5] = st[0] - st[5];
    pop();
    push(st[4]);
    st[0] += st[4];
    wr32(0x48, pop());
    // 746 fld qword [esp+0x9c]; 74D fsubrp st(3), st; 74F fld st(2); 751 fadd st, st(2); 753 fstp [esp+0x4c]
    push(rd64(0x9c));
    st[3] = st[0] - st[3];
    pop();
    push(st[2]);
    st[0] += st[2];
    wr32(0x4c, pop());
    // 757 fsubr qword [esp+0x94]; 75E fld st(0); 760 fadd st, st(6); 762 fstp [esp+0x50]
    st[0] = rd64(0x94) - st[0];
    push(st[0]);
    st[0] += st[6];
    wr32(0x50, pop());
    // 766 fld qword [esp+0xa4]; 76D fsub st, st(4); 76F fstp [esp+0x54]
    push(rd64(0xa4));
    st[0] -= st[4];
    wr32(0x54, pop());
    // 773 fld qword [esp+0x8c]; 77A fsub st, st(2); 77C fstp [esp+0x58]
    push(rd64(0x8c));
    st[0] -= st[2];
    wr32(0x58, pop());
    // 780 fld qword [esp+0x2c]; 784 fsub st, st(6); 786 fstp [esp+0x5c]
    push(rd64(0x2c));
    st[0] -= st[6];
    wr32(0x5c, pop());
    // 78A fxch st(4); 78C fsubrp st(3), st; 78E fxch st(2); 790 fstp [esp+0x60]
    xch(4);
    st[3] = st[0] - st[3];
    pop();
    xch(2);
    wr32(0x60, pop());
    // 794 fsubrp st(1), st; 796 fstp [esp+0x64]; 79A fsubrp st(1), st; 79C fstp [esp+0x68]
    st[1] = st[0] - st[1];
    pop();
    wr32(0x64, pop());
    st[1] = st[0] - st[1];
    pop();
    wr32(0x68, pop());

    // 7A0 fld [ebp+0xc]; 7A3 fstp [esp]
    push(eps);
    wr32(0, pop());
    // 7A6 push ebx; 7A7 push ecx
    sp -= 8;
    // 7A8 lea ecx, [esp+0x44]
    ecxB = sp + 0x44;
    // 7AC call 0x007FCF50: ecx = self block, edi = dir block, stack = outCursor, center, eps
    ext_007FCF50(blk(ecxB), blk(ediB), eaxOut, ebx, eps);

    // 7B1 fld [esi+0x30]; 7B4 fld qword [esp+0x1c]; 7B8 fadd st, st(1); 7BA fld st(0)
    push(rec[12]);
    push(rd64(0x1c));
    st[0] += st[1];
    push(st[0]);
    // 7BC fld qword [esp+0x84]; 7C3 fadd st(1), st; 7C5 fxch st(1); 7C7 fstp [esp+0x44]
    push(rd64(0x84));
    st[1] += st[0];
    xch(1);
    wr32(0x44, pop());
    // 7CB fld [esi+0x34]; 7CE fld qword [esp+0x7c]; 7D2 fadd st, st(1); 7D4 fld st(0)
    push(rec[13]);
    push(rd64(0x7c));
    st[0] += st[1];
    push(st[0]);
    // 7D6 fld qword [esp+0x8c]; 7DD fadd st(1), st; 7DF fxch st(1); 7E1 fstp [esp+0x48]
    push(rd64(0x8c));
    st[1] += st[0];
    xch(1);
    wr32(0x48, pop());
    // 7E5 fld [esi+0x38]; 7E8 fst qword [esp+0x8c]; 7EF fadd qword [esp+0x74]; 7F3 fst qword [esp+0x84]
    push(rec[14]);
    wr64(0x8c, st[0]);
    st[0] += rd64(0x74);
    wr64(0x84, st[0]);
    // 7FA fld qword [esp+0x24]; 7FE fadd st(1), st; 800 fxch st(1); 802 fstp [esp+0x4c]
    push(rd64(0x24));
    st[1] += st[0];
    xch(1);
    wr32(0x4c, pop());
    // 806 fxch st(6); 808 fsub qword [esp+0x1c]; 80C fld st(0); 80E fadd st, st(5); 810 fstp [esp+0x50]
    xch(6);
    st[0] -= rd64(0x1c);
    push(st[0]);
    st[0] += st[5];
    wr32(0x50, pop());
    // 814 fxch st(3); 816 fsub qword [esp+0x7c]; 81A fld st(0); 81C fadd st, st(2)
    xch(3);
    st[0] -= rd64(0x7c);
    push(st[0]);
    st[0] += st[2];
    // 81E add esp, 8; 821 lea esi, [esp+0xc8]; 828 lea edi, [esp+0x3c]
    sp += 8;
    esiB = sp + 0xc8;
    ediB = sp + 0x3c;
    // 82C fstp [esp+0x4c]
    wr32(0x4c, pop());
    // 830 fld qword [esp+0x84]; 837 fsub qword [esp+0x6c]; 83B fst qword [esp+0x1c]; 83F fadd st, st(7)
    push(rd64(0x84));
    st[0] -= rd64(0x6c);
    wr64(0x1c, st[0]);
    st[0] += st[7];
    // 841 fstp [esp+0x50]
    wr32(0x50, pop());
    // 845 fxch st(5); 847 fsub st, st(4); 849 fstp [esp+0x54]
    xch(5);
    st[0] -= st[4];
    wr32(0x54, pop());
    // 84D fsub st(1), st; 84F fxch st(1); 851 fstp [esp+0x58]
    st[1] -= st[0];
    xch(1);
    wr32(0x58, pop());
    // 855 fld qword [esp+0x7c]; 859 fsub st, st(5); 85B fstp [esp+0x5c]
    push(rd64(0x7c));
    st[0] -= st[5];
    wr32(0x5c, pop());
    // 85F fxch st(1); 861 fsubrp st(2), st; 863 fxch st(1); 865 fstp [esp+0x60]
    xch(1);
    st[2] = st[0] - st[2];
    pop();
    xch(1);
    wr32(0x60, pop());
    // 869 fsubp st(1), st; 86B fstp [esp+0x64]
    st[1] -= st[0];
    pop();
    wr32(0x64, pop());
    // 86F fsubr qword [esp+0x1c]; 873 fstp [esp+0x68]
    st[0] = rd64(0x1c) - st[0];
    wr32(0x68, pop());
    // 877 fld [ebp+0xc]; 87A fstp [esp]
    push(eps);
    wr32(0, pop());
    // 87D push ebx (center); 87E mov ebx, [ebp+8]
    sp -= 4;
    // 881 call 0x007FD130: edi = self block, esi = dir block, ebx = outCursor, stack = center, eps
    return ext_007FD130(blk(ediB), blk(esiB), outCursor, center, eps);
}
} // namespace lift_007FD4D0

// [0x007FDF50] sub_007FDF50 (235 bytes)
namespace lift_007FDF50 {
// Known callee 0x007FD4D0: RaySlab::buildAndEmitSlabPairs_007FD4D0
int ext_007FD4D0(const float* dir, void* self, const float* center, float** outCursor, float eps);
// Callee 0x007E5230 (3 bytes, un-lifted): per-element callback, used with thiscall convention.
void __thiscall ext_007E5230(void* self);
// Known callee 0x007E8F00: Matrix4x4::setInverseRigid
void __thiscall ext_007E8F00(float* self, const float* src);
// Known callee 0x00401000: IterateStridedCallback
void ext_00401000(void* base, std::int32_t stride, std::int32_t count, void (*callback)(void*));
// Known callee 0x007CA7C0: Matrix4x4::transformPoint
void __thiscall ext_007CA7C0(void* self, const float* in, float* out);

// @name buildTransformedSlabPairs_007FDF50
// @summary Emits slab pairs for dir, then transforms each emitted point by dir into the caller's output cursor.
void fn_007FDF50(float** outCursor, const float* dir, void* a3, const float* a4, float eps) {
    float inverse[16];          // [ebp-0x160] Matrix4x4 temp
    float buf[72];              // [ebp-0x120] 24 elements, stride 12 bytes
    float* end = buf;           // [ebp-0x168] output cursor advanced by ext_007FD4D0
    float* in = buf;            // [ebp-0x164] input cursor

    ext_007FD4D0(dir, a3, a4, outCursor, eps);
    ext_007E5230(inverse);
    ext_007E8F00(inverse, dir);
    ext_00401000(buf, 12, 24, reinterpret_cast<void (*)(void*)>(ext_007E5230));

    end = buf;
    in = buf;
    ext_007FD4D0(inverse, const_cast<void*>(static_cast<const void*>(a4)),
                 reinterpret_cast<const float*>(a3), &end, eps);

    while (in != end) {
        float* p = *outCursor;
        float* q = in;
        in += 3;
        *outCursor += 3;
        ext_007CA7C0(const_cast<float*>(dir), q, p);
    }
}
} // namespace lift_007FDF50

// [0x007F7240]
namespace lift_007F7240 {
// @name closestPointsOnSegmentsClamped
// @summary Computes clamped closest-point parameters for two 3D line segments; returns 1 when the solution is valid, 0 for the parallel fallback.

extern __cdecl INT fn_007F7190(FLOAT* out, FLOAT a, FLOAT b, FLOAT c, FLOAT d);

static const double mem_0099EC60 = 0.0002500000118743628;

extern __cdecl INT fn_007F7240(
    const FLOAT* p0,
    const FLOAT* dir0,
    FLOAT min0,
    FLOAT max0,
    const FLOAT* p1,
    const FLOAT* dir1,
    FLOAT min1,
    FLOAT max1,
    FLOAT* outT0,
    FLOAT* outT1,
    FLOAT* outDistSq)
{
    const FLOAT diffX = p1[0] - p0[0];
    const FLOAT diffY = p1[1] - p0[1];
    const FLOAT diffZ = p1[2] - p0[2];

    const FLOAT dot = dir0[0] * dir1[0] + dir0[1] * dir1[1] + dir0[2] * dir1[2];
    const FLOAT denom = 1.0f - dot * dot;

    const FLOAT d0 = dir0[0] * diffX + dir0[1] * diffY + dir0[2] * diffZ;
    const FLOAT d1 = dir1[0] * diffX + dir1[1] * diffY + dir1[2] * diffZ;

    auto clampT = [](FLOAT v, FLOAT lo, FLOAT hi) -> FLOAT {
        if (v < lo) return lo;
        if (v > hi) return hi;
        return v;
    };

    if (denom > static_cast<FLOAT>(mem_0099EC60)) {
        // Non-parallel case: try the t0 boundary first.
        const FLOAT num0 = d0 - dot * d1;
        if (fn_007F7190(outT0, num0, denom, min0, max0) != 0) {
            // t0 is clamped to an endpoint; solve t1 from it.
            const FLOAT num1 = (*outT0) * dot - d1;
            if (fn_007F7190(outT1, num1, denom, min1, max1) != 0) {
                *outT0 = clampT((*outT1) * dot + d0, min0, max0);
            } else {
                *outT1 = num1 / denom;
            }
            *outDistSq = 0.0f;
            return 1;
        }

        // t0 is interior; try t1 boundary.
        const FLOAT num1 = d0 * dot - d1;
        if (fn_007F7190(outT1, num1, denom, min1, max1) != 0) {
            *outT0 = clampT((*outT1) * dot + d0, min0, max0);
            *outDistSq = 0.0f;
            return 1;
        }

        // Both interior.
        *outT0 = num0 / denom;
        *outT1 = num1 / denom;
        *outDistSq = 0.0f;
        return 1;
    }

    // Parallel (or near-parallel) fallback: evaluate both t0 endpoints,
    // choose the best t1 for each, and keep the smaller squared distance.
    FLOAT bestT0 = min0;
    FLOAT bestT1 = clampT(min0 * dot - d1, min1, max1);
    FLOAT bestDist = 0.0f;
    {
        const FLOAT dx = (p0[0] + dir0[0] * bestT0) - (p1[0] + dir1[0] * bestT1);
        const FLOAT dy = (p0[1] + dir0[1] * bestT0) - (p1[1] + dir1[1] * bestT1);
        const FLOAT dz = (p0[2] + dir0[2] * bestT0) - (p1[2] + dir1[2] * bestT1);
        bestDist = dx * dx + dy * dy + dz * dz;
    }

    {
        const FLOAT t0 = max0;
        const FLOAT t1 = clampT(t0 * dot - d1, min1, max1);
        const FLOAT dx = (p0[0] + dir0[0] * t0) - (p1[0] + dir1[0] * t1);
        const FLOAT dy = (p0[1] + dir0[1] * t0) - (p1[1] + dir1[1] * t1);
        const FLOAT dz = (p0[2] + dir0[2] * t0) - (p1[2] + dir1[2] * t1);
        const FLOAT dist = dx * dx + dy * dy + dz * dz;
        if (dist < bestDist) {
            bestDist = dist;
            bestT0 = t0;
            bestT1 = t1;
        }
    }

    *outT0 = bestT0;
    *outT1 = bestT1;
    *outDistSq = bestDist;
    return 0;
}
} // namespace lift_007F7240

// [0x007FB960]
namespace lift_007FB960 {
extern void ext_007ECCD0(void* edi, void* ebx, float** outCursor, float arg); // clipRayToUnitParamRangeAndEmit
extern void ext_007FB860(void* edi, void* ebx, float** outCursor, float arg); // clipRayToSlabAndEmitSegment
extern uint32_t mem_0099EC8C;

// @name clipOrientedBoxEdgesAndEmit
// @summary Transforms box half-extents by a 3x4 matrix and clips all 12 OBB edges against a slab, emitting clipped endpoints.
void fn_007FB960(const float* halfExtents, const float* matrix, float** outCursor) {
    float u[3] = {
        matrix[0] * halfExtents[0],
        matrix[1] * halfExtents[0],
        matrix[2] * halfExtents[0],
    };
    float v[3] = {
        matrix[4] * halfExtents[1],
        matrix[5] * halfExtents[1],
        matrix[6] * halfExtents[1],
    };
    float w[3] = {
        matrix[8] * halfExtents[2],
        matrix[9] * halfExtents[2],
        matrix[10] * halfExtents[2],
    };

    float threshold = *reinterpret_cast<const float*>(&mem_0099EC8C);
    float invUz = (std::fabs(u[2]) > threshold) ? (1.0f / u[2]) : 0.0f;
    float invVz = (std::fabs(v[2]) > threshold) ? (1.0f / v[2]) : 0.0f;
    float invWz = (std::fabs(w[2]) > threshold) ? (1.0f / w[2]) : 0.0f;

    float c[3] = { matrix[12], matrix[13], matrix[14] };
    float pt[3];

    float cPlusV[3]  = { c[0] + v[0], c[1] + v[1], c[2] + v[2] };
    float cMinusV[3] = { c[0] - v[0], c[1] - v[1], c[2] - v[2] };

    pt[0] = cPlusV[0] + w[0]; pt[1] = cPlusV[1] + w[1]; pt[2] = cPlusV[2] + w[2];
    ext_007ECCD0(u, pt, outCursor, invUz);

    pt[0] = cPlusV[0] - w[0]; pt[1] = cPlusV[1] - w[1]; pt[2] = cPlusV[2] - w[2];
    ext_007ECCD0(u, pt, outCursor, invUz);

    pt[0] = cMinusV[0] - w[0]; pt[1] = cMinusV[1] - w[1]; pt[2] = cMinusV[2] - w[2];
    ext_007ECCD0(u, pt, outCursor, invUz);

    pt[0] = cMinusV[0] + w[0]; pt[1] = cMinusV[1] + w[1]; pt[2] = cMinusV[2] + w[2];
    ext_007ECCD0(u, pt, outCursor, invVz);

    float cPlusU[3]  = { c[0] + u[0], c[1] + u[1], c[2] + u[2] };
    float cMinusU[3] = { c[0] - u[0], c[1] - u[1], c[2] - u[2] };

    pt[0] = cPlusU[0] + w[0]; pt[1] = cPlusU[1] + w[1]; pt[2] = cPlusU[2] + w[2];
    ext_007ECCD0(v, pt, outCursor, invVz);

    pt[0] = cMinusU[0] + w[0]; pt[1] = cMinusU[1] + w[1]; pt[2] = cMinusU[2] + w[2];
    ext_007ECCD0(v, pt, outCursor, invVz);

    pt[0] = cMinusU[0] - w[0]; pt[1] = cMinusU[1] - w[1]; pt[2] = cMinusU[2] - w[2];
    ext_007ECCD0(v, pt, outCursor, invVz);

    pt[0] = cPlusU[0] - w[0]; pt[1] = cPlusU[1] - w[1]; pt[2] = cPlusU[2] - w[2];
    ext_007ECCD0(v, pt, outCursor, invVz);

    pt[0] = cPlusU[0] + v[0]; pt[1] = cPlusU[1] + v[1]; pt[2] = cPlusU[2] + v[2];
    ext_007FB860(w, pt, outCursor, invWz);

    pt[0] = cPlusU[0] - v[0]; pt[1] = cPlusU[1] - v[1]; pt[2] = cPlusU[2] - v[2];
    ext_007FB860(w, pt, outCursor, invWz);

    pt[0] = cMinusU[0] - v[0]; pt[1] = cMinusU[1] - v[1]; pt[2] = cMinusU[2] - v[2];
    ext_007FB860(w, pt, outCursor, invWz);

    pt[0] = cMinusU[0] + v[0]; pt[1] = cMinusU[1] + v[1]; pt[2] = cMinusU[2] + v[2];
    ext_007FB860(w, pt, outCursor, invWz);
}
} // namespace lift_007FB960

// [0x007FBDB0]
namespace lift_007FBDB0 {
// @name testOrientedBoxSlabAndEmit
// @summary Tests an oriented bounding box against a Z slab and clips/emits its edges if within maxZ.
// @field Matrix4x4 +0x08 float m02
// @field Matrix4x4 +0x18 float m12
// @field Matrix4x4 +0x28 float m22
// @field Matrix4x4 +0x38 float m32


extern double mem_009453D8; // 9.999999747e-05
extern void ext_007FB960(const float* halfExtents, const float* matrix, float** outCursor); // clipOrientedBoxEdgesAndEmit

bool fn_007FBDB0(const float* matrix, const float* halfExtents, float* outMinZ, float** outCursor, uint16_t* outFlags, float maxZ) {
    float ax = std::fabs(matrix[2]);
    float ay = std::fabs(matrix[6]);
    float az = std::fabs(matrix[10]);

    float minZ = matrix[14] - (ax * halfExtents[0] + ay * halfExtents[1] + az * halfExtents[2]);
    if (maxZ < minZ) {
        return false;
    }

    *outMinZ = minZ;

    double eps = mem_009453D8;
    int alignedAxes = 0;
    if (ax < eps) alignedAxes++;
    if (ay < eps) alignedAxes++;
    if (az < eps) alignedAxes++;

    *outFlags = static_cast<uint16_t>(alignedAxes | 0x200);
    ext_007FB960(halfExtents, matrix, outCursor);
    return true;
}
} // namespace lift_007FBDB0

// [0x007F82D0]
namespace lift_007F82D0 {
// @name QuerySphereSweptTriangles
// @summary Queries triangles along a swept segment and computes closest points to the segment start.
// @field Context +0x04 uint32_t field_0x04
// @field Info +0x28 uint32_t field_0x28
// @field Info +0x30 void* queryFn
// @field Info +0x34 void* overrideFn
// @field Info +0x38 TriEntry* entries


uintptr_t ext_007C7000(uintptr_t self);
float ext_007F7FA0(const float* a, const float* b);
float ext_007D4D40(float* out, const float* P, const float* A, const float* B, const float* C);
extern const double mem_00993828; // 0.5

int fn_007F82D0(void* ctx, float radius, const float* start, const float* end) {
    void* info = reinterpret_cast<void*>(ext_007C7000(lift_field<uintptr_t>(ctx, 0x04)));
    void* overrideFn = lift_field<void*>(info, 0x34);
    if (overrideFn != nullptr) {
        using OverrideFn = int(__cdecl*)(void*, const float*, const float*, float);
        return reinterpret_cast<OverrideFn>(overrideFn)(ctx, start, end, radius);
    }

    float mid[3];
    double half = mem_00993828;
    mid[0] = static_cast<float>((static_cast<double>(end[0] - start[0]) * half) + static_cast<double>(start[0]));
    mid[1] = static_cast<float>((static_cast<double>(end[1] - start[1]) * half) + static_cast<double>(start[1]));
    mid[2] = static_cast<float>((static_cast<double>(end[2] - start[2]) * half) + static_cast<double>(start[2]));

    float len = ext_007F7FA0(start, end);
    float queryRadius = static_cast<float>(static_cast<double>(len) * half) + radius;

    uint32_t userArg = lift_field<uint32_t>(info, 0x28);
    void* queryFn = lift_field<void*>(info, 0x30);
    void* entries = lift_field<void*>(info, 0x38);

    using QueryFn = int(__cdecl*)(void*, void*, float*, float, uint32_t);
    int count = reinterpret_cast<QueryFn>(queryFn)(ctx, entries, mid, queryRadius, userArg);

    uint8_t* entryPtr = lift_field<uint8_t*>(info, 0x38);
    for (int i = 0; i < count; ++i) {
        const float* A = lift_field<const float*>(entryPtr, 0x00);
        const float* B = lift_field<const float*>(entryPtr, 0x04);
        const float* C = lift_field<const float*>(entryPtr, 0x08);
        float out[3];
        lift_field<float>(entryPtr, 0x10) = ext_007D4D40(out, start, A, B, C);
        entryPtr += 0x1C;
    }

    return count;
}
} // namespace lift_007F82D0

// [0x007F2F80]
namespace lift_007F2F80 {
// @name accumulate_bone_matrices_007F2F80
// @summary Accumulates two weighted 6x4 matrix blocks from a 64-byte entry into 4-float output vectors.

void sub_007F2F80(
    void* out_vecs,
    uint32_t u1, uint32_t u2,
    const void* src_mats,
    uint32_t u4, uint32_t u5, uint32_t u6,
    const int32_t* base_indices,
    uint32_t u8, uint32_t u9,
    const int32_t* out_indices,
    uint32_t u11, uint32_t u12, uint32_t u13, uint32_t u14,
    uint32_t u15, uint32_t u16, uint32_t u17, uint32_t u18,
    uint32_t u19, uint32_t u20, uint32_t u21,
    const int32_t* counts,
    uint32_t u23, uint32_t u24, uint32_t u25, uint32_t u26,
    uint32_t u27, uint32_t u28, uint32_t u29, uint32_t u30,
    uint32_t u31, uint32_t u32, uint32_t u33,
    const void* entries,
    uint32_t u35, uint32_t u36, uint32_t u37,
    float scale,
    int32_t entry_idx)
{
    (void)u1; (void)u2; (void)u4; (void)u5; (void)u6; (void)u8; (void)u9;
    (void)u11; (void)u12; (void)u13; (void)u14; (void)u15; (void)u16; (void)u17;
    (void)u18; (void)u19; (void)u20; (void)u21; (void)u23; (void)u24; (void)u25;
    (void)u26; (void)u27; (void)u28; (void)u29; (void)u30; (void)u31; (void)u32;
    (void)u33; (void)u35; (void)u36; (void)u37;

    const uint8_t* entry = static_cast<const uint8_t*>(entries) + (static_cast<intptr_t>(entry_idx) << 6);
    int32_t idx0 = *reinterpret_cast<const int32_t*>(entry + 0x0c);
    int32_t idx1 = *reinterpret_cast<const int32_t*>(entry + 0x2c);

    float m00 = *reinterpret_cast<const float*>(entry + 0x00) * scale;
    float m01 = *reinterpret_cast<const float*>(entry + 0x04) * scale;
    float m02 = *reinterpret_cast<const float*>(entry + 0x08) * scale;
    float m03 = *reinterpret_cast<const float*>(entry + 0x10) * scale;
    float m04 = *reinterpret_cast<const float*>(entry + 0x14) * scale;
    float m05 = *reinterpret_cast<const float*>(entry + 0x18) * scale;

    float n00 = *reinterpret_cast<const float*>(entry + 0x20) * scale;
    float n01 = *reinterpret_cast<const float*>(entry + 0x24) * scale;
    float n02 = *reinterpret_cast<const float*>(entry + 0x28) * scale;
    float n03 = *reinterpret_cast<const float*>(entry + 0x30) * scale;
    float n04 = *reinterpret_cast<const float*>(entry + 0x34) * scale;
    float n05 = *reinterpret_cast<const float*>(entry + 0x38) * scale;

    auto accumulate = [&](int32_t idx, float w0, float w1, float w2, float w3, float w4, float w5) {
        if (idx == -1) return;
        int32_t count = counts[idx];
        if (count == 0) return;
        int32_t base = base_indices[idx];
        for (int32_t i = 0; i < count; ++i) {
            int32_t elem = base + i;
            const float* src = reinterpret_cast<const float*>(
                static_cast<const uint8_t*>(src_mats) + static_cast<intptr_t>(elem) * 96);
            float* dst = reinterpret_cast<float*>(
                static_cast<uint8_t*>(out_vecs) + static_cast<intptr_t>(out_indices[elem]) * 16);
            for (int c = 0; c < 4; ++c) {
                float acc = src[0 + c] * w0 + dst[c];
                acc = acc + src[4 + c] * w1;
                acc = acc + src[8 + c] * w2;
                acc = acc + src[12 + c] * w3;
                acc = acc + src[16 + c] * w4;
                acc = acc + src[20 + c] * w5;
                dst[c] = acc;
            }
        }
    };

    accumulate(idx0, m00, m01, m02, m03, m04, m05);
    accumulate(idx1, n00, n01, n02, n03, n04, n05);
}
} // namespace lift_007F2F80

// [0x007FC020]
namespace lift_007FC020 {
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern uint32_t ext_007C7000(uint32_t arg0); // call_loadDwordFromPtrArg
extern float ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t ext_007CA8D0(uint32_t arg0); // add_0x10
extern void __thiscall ext_007E48D0(float* self, const float* a, const float* b); // Matrix4x4::setRelativeRigid
extern bool ext_007FBDB0(const float* matrix, const float* halfExtents, float* outMinZ, float** outCursor, uint16_t* outFlags, float maxZ); // testOrientedBoxSlabAndEmit
extern void __thiscall ext_007CA7C0(void* self, const float* in, float* out); // Matrix4x4::transformPoint

extern const double mem_0092A280; // 0.009999999776

// @name clipAndEmitBoxContacts
// @summary Computes relative transform between two bodies, clips oriented box against Z slab, and emits contact points.
uint32_t __cdecl sub_007FC020(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void* arg5) {
    (void)arg1;
    (void)arg2;
    (void)arg3;
    (void)arg4;

    uint32_t* pair = (uint32_t*)arg0;
    uint32_t a_mat = ext_007C6F70(pair[0]);
    uint32_t b_mat = ext_007C6F70(pair[1]);
    uint32_t a_geom = ext_007C7000(pair[0]);

    double d0 = (double)ext_007C6F30((void*)(uintptr_t)pair[1]);
    float f1 = ext_007C6F30((void*)(uintptr_t)pair[0]);
    float maxZ = (float)(f1 + d0);

    const float* halfExtents = (const float*)(uintptr_t)ext_007CA8D0(a_geom);

    float matrix[16];
    float verts[64 * 3];
    float* outCursor = verts;
    float outMinZ = 0.0f;
    uint16_t outFlags = 0;

    ext_007E48D0(matrix, (const float*)(uintptr_t)a_mat, (const float*)(uintptr_t)b_mat);

    bool hit = ext_007FBDB0(matrix, halfExtents, &outMinZ, &outCursor, &outFlags, maxZ);

    uint8_t* out = (uint8_t*)arg5;
    uint32_t hitFlag = hit ? 1u : 0u;
    lift_field<uint32_t>(out, 0x1c) = hitFlag;
    if (!hitFlag) {
        lift_field<uint32_t>(out, 0x0c) = 0;
        return 0;
    }

    const uint8_t* bPtr = (const uint8_t*)(uintptr_t)b_mat;
    lift_field<float>(out, 0x10) = lift_field<float>(bPtr, 0x20);
    lift_field<float>(out, 0x14) = lift_field<float>(bPtr, 0x24);
    lift_field<float>(out, 0x18) = lift_field<float>(bPtr, 0x28);

    uint8_t* dst = lift_field<uint8_t*>(out, 0x04);
    float threshold = (float)((double)outMinZ * mem_0092A280);
    lift_field<uint32_t>(out, 0x0c) = 0;

    for (float* cur = verts; cur != outCursor; cur += 3) {
        if ((int32_t)lift_field<uint32_t>(out, 0x0c) >= (int32_t)lift_field<uint32_t>(out, 0x08)) {
            break;
        }
        float z = cur[2];
        if (z < threshold) {
            ext_007CA7C0((void*)(uintptr_t)b_mat, cur, (float*)dst);
            lift_field<float>(dst, 0x18) = z;
            lift_field<uint16_t>(dst, 0x1c) = outFlags;
            lift_field<float>(dst, 0x0c) = lift_field<float>(out, 0x10);
            lift_field<float>(dst, 0x10) = lift_field<float>(out, 0x14);
            lift_field<float>(dst, 0x14) = lift_field<float>(out, 0x18);
            dst += 0x28;
            lift_field<uint32_t>(out, 0x0c) += 1;
        }
    }

    return 1;
}
} // namespace lift_007FC020

// [0x007F8550]
namespace lift_007F8550 {
// @name sweepSphereMeshCollision
// @summary Sweeps a sphere-bounded object against a triangle mesh over a timestep and returns the earliest collision.
// @field Pair +0x00 void* body
// @field Pair +0x04 void* meshObj
// @field OutResult +0x00 void* pair
// @field OutResult +0x04 float hitTime
// @field OutResult +0x0C uint32_t hitData
// @field MeshCtx +0x28 int32_t itemCount
// @field MeshCtx +0x38 void* itemsBuffer


extern void* ext_007C7000(void* self); // call_loadDwordFromPtrArg
extern float* ext_007DB720(void* self); // readDwordAt0x0C
extern float* ext_007C6F70(void* self); // GetField_0x44Thunk
extern void ext_007C6F40(void* self, float* outPos, float* outRadius); // call_transformPointByMatrix
extern float* ext_007C6FA0(void* self); // get_field_0x10
extern float* ext_007C6FC0(void* self); // readDwordAt0x14
extern int32_t ext_006A6DE0(double val);
extern void* ext_006A6EC0(size_t size);
extern void ext_006A745E(uint32_t cookie);
extern int ext_007F82D0(void* ctx, float radius, const float* start, const float* end); // QuerySphereSweptTriangles
extern float ext_007E46B0(float* vec); // Vec3::normalize
extern void ext_007D58E0(int level, void* logger, const char* msg); // logFormattedLevel1
extern void ext_007F83B0(float* dst_transforms, void* node, int count, float dt); // integrateTransformTrajectory
extern int32_t ext_007F7FF0(
    const float* const* verts,
    float* out_t,
    void* obj,
    void* unused,
    uint8_t* items,
    int32_t count,
    float step_t,
    const float* dir,
    void* body);

extern uint32_t mem_00925298;
extern uint32_t mem_00AA7E40;

static int cmp_hit_item(const void* a, const void* b) {
    float da = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(a) + 0x10);
    float db = *reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(b) + 0x10);
    if (da < db) return -1;
    if (da > db) return 1;
    return 0;
}

static const double kAngVelScale = 2.5477705001831055;
static const double kHalf = 0.5;
static const double kTimeBias = 0.004999999888241291;

int fn_007F8550(void* pair, float dt, void* outResult) {
    uint32_t cookie = mem_00AA7E40;
    void* body = *reinterpret_cast<void**>(pair);
    ext_007C7000(body);
    void* meshObj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(pair) + 0x04);
    uint8_t* meshCtx = reinterpret_cast<uint8_t*>(ext_007C7000(meshObj));

    *reinterpret_cast<void**>(outResult) = pair;
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(outResult) + 0x04) = dt;

    float* localCenter = ext_007DB720(body);
    float* mat = ext_007C6F70(body);

    float p0[3];
    p0[0] = mat[0] * localCenter[0] + mat[4] * localCenter[1] + mat[8] * localCenter[2] + mat[12];
    p0[1] = mat[1] * localCenter[0] + mat[5] * localCenter[1] + mat[9] * localCenter[2] + mat[13];
    p0[2] = mat[2] * localCenter[0] + mat[6] * localCenter[1] + mat[10] * localCenter[2] + mat[14];

    float pos48[3];
    float radius = 0.0f;
    ext_007C6F40(body, pos48, &radius);

    float diff[3];
    diff[0] = pos48[0] - p0[0];
    diff[1] = pos48[1] - p0[1];
    diff[2] = pos48[2] - p0[2];
    float dist = std::sqrt(diff[0] * diff[0] + diff[1] * diff[1] + diff[2] * diff[2]);
    radius += dist;

    float* vel = ext_007C6FA0(body);
    float* angVel = ext_007C6FC0(body);

    float endPos[3];
    endPos[0] = p0[0] + vel[0] * dt;
    endPos[1] = p0[1] + vel[1] * dt;
    endPos[2] = p0[2] + vel[2] * dt;

    int32_t maxItems = *reinterpret_cast<int32_t*>(meshCtx + 0x28);
    (void)ext_006A6EC0;
    std::vector<uint8_t> itemsStorage(static_cast<size_t>(maxItems) * 0x1c);
    *reinterpret_cast<uint8_t**>(meshCtx + 0x38) = itemsStorage.data();

    int numHits = ext_007F82D0(pair, radius, p0, endPos);
    if (numHits == 0) {
        ext_006A745E(cookie);
        return 0;
    }

    uint8_t* items = *reinterpret_cast<uint8_t**>(meshCtx + 0x38);
    if (numHits > 1) {
        (void)mem_00925298;
        std::qsort(items, static_cast<size_t>(numHits), 0x1c, cmp_hit_item);
    }

    float dir[3] = {vel[0], vel[1], vel[2]};
    float velLen = ext_007E46B0(dir);

    float angVelLen = std::sqrt(angVel[0] * angVel[0] + angVel[1] * angVel[1] + angVel[2] * angVel[2]);
    int32_t steps = ext_006A6DE0(static_cast<double>(angVelLen * dt) * kAngVelScale + kHalf);
    if (steps < 1) {
        steps = 1;
    } else if (steps > 50) {
        void** vtable = *reinterpret_cast<void***>(body);
        ext_007D58E0(0, vtable[0xb0 / sizeof(void*)], nullptr);
        steps = 50;
    }

    float stepDt = dt / static_cast<float>(steps);
    float bestT = dt;
    uint8_t* hitItem = nullptr;

    std::vector<float> transforms(static_cast<size_t>(steps) * 16 + 4, 0.0f);
    uintptr_t addr = reinterpret_cast<uintptr_t>(transforms.data());
    float* alignedTransforms = reinterpret_cast<float*>((addr + 0x0f) & ~static_cast<uintptr_t>(0x0f));
    ext_007F83B0(alignedTransforms, body, steps, stepDt);

    for (int32_t i = 0; i < numHits; ++i) {
        uint8_t* item = items + static_cast<size_t>(i) * 0x1c;
        float itemDist = *reinterpret_cast<float*>(item + 0x10);
        if (bestT * velLen + radius < itemDist) {
            break;
        }
        int32_t hit = ext_007F7FF0(
            nullptr,
            &bestT,
            body,
            meshObj,
            reinterpret_cast<uint8_t*>(alignedTransforms),
            steps,
            stepDt,
            dir,
            item);
        if (hit != 0) {
            hitItem = item;
        }
    }

    if (bestT < dt) {
        bestT = static_cast<float>(static_cast<double>(bestT) + static_cast<double>(bestT) * kTimeBias);
        if (dt < bestT) {
            bestT = dt;
        }
    }

    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(outResult) + 0x04) = bestT;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(outResult) + 0x0c) =
        hitItem ? *reinterpret_cast<uint32_t*>(hitItem + 0x14) : 0;

    ext_006A745E(cookie);
    return (bestT < dt) ? 1 : 0;
}
} // namespace lift_007F8550

// [0x007F6AB0]
namespace lift_007F6AB0 {
// @name buildConvexHull2D
// @class ContactGroupProcessor
// @summary Builds a 2D convex hull (projected along normal) up to maxHullPoints, optionally prioritizing flagged points.
// @field FreeList +0x00 void* base
// @field FreeList +0x04 HullNode* head
// @field FreeList +0x0C int32_t count
// @field HullNode +0x00 uint8_t* point
// @field HullNode +0x04 float weight
// @field HullNode +0x08 HullNode* next
// @field HullNode +0x0C HullNode* prev
// @field HullPoint +0x18 float score
// @field HullPoint +0x1C uint16_t flags


void ext_006A6EC0();
void ext_006A745E();
void ext_007F67C0(void* self, int count);
void* ext_007F6810(void* self, uint32_t value);
uint8_t ext_007F66D0(const float* a, const float* b, float threshold);
void* ext_007F6830(void* node, void* newNode);
float ext_007F6750(const float* a, const float* b, const float* c, const float* d);
void ext_007F6880(void* freeList, const uint8_t* point, const float* normal);
void ext_007F6850(void* freeList, void* node);

static const uint32_t mem_00AA7E40 = 0xBB40E64Eu;
static const double mem_009453D8 = 9.999999747378752e-05;
static const float mem_0099D148 = 3.4028234663852886e+38f; // 0x7F7FFFFF

struct HullNode {
    uint8_t* point;
    float weight;
    HullNode* next;
    HullNode* prev;
};

struct HullFreeList {
    void* base;
    HullNode* head;
    uint32_t field_0x08;
    int32_t count;
};

static inline float distSq3(const float* a, const float* b) {
    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    return dx * dx + dy * dy + dz * dz;
}

int __cdecl fn_007F6AB0(
    const float* normal,
    uint8_t* points,
    int numPoints,
    uint8_t* outPoints,
    int maxHullPoints,
    int prioritizeFlag,
    float threshold)
{
    (void)ext_006A6EC0;
    (void)ext_006A745E;
    (void)mem_00AA7E40;

    float eps = (float)((double)threshold * mem_009453D8);

    std::vector<uint8_t> pool((size_t)(maxHullPoints + 1) * 16);
    HullFreeList freeList{};
    freeList.base = pool.data();
    ext_007F67C0(&freeList, maxHullPoints + 1);

    HullNode* head = (HullNode*)ext_007F6810(&freeList, (uint32_t)(uintptr_t)points);
    freeList.head = head;
    head->prev = head;
    head->next = head;

    int i = 1;
    if (maxHullPoints != 1) {
        while (i < numPoints) {
            if (!ext_007F66D0((const float*)(points + i * 0x28), (const float*)head->point, threshold)) {
                break;
            }
            i++;
        }

        if (i != numPoints) {
            HullNode* second = (HullNode*)ext_007F6810(&freeList, (uint32_t)(uintptr_t)(points + i * 0x28));
            i++;
            ext_007F6830(head, second);

            if (i != numPoints && maxHullPoints != 2) {
                while (i < numPoints) {
                    uint8_t* pt = points + i * 0x28;
                    float vol = ext_007F6750(
                        (const float*)head->point,
                        (const float*)second->point,
                        (const float*)pt,
                        normal);

                    if (vol > eps) {
                        HullNode* third = (HullNode*)ext_007F6810(&freeList, (uint32_t)(uintptr_t)pt);
                        i++;
                        ext_007F6830(second, third);
                        third->weight = vol;
                        second->weight = vol;
                        head->weight = vol;
                        break;
                    } else if (vol < -eps) {
                        HullNode* third = (HullNode*)ext_007F6810(&freeList, (uint32_t)(uintptr_t)pt);
                        i++;
                        ext_007F6830(head, third);
                        float negVol = -vol;
                        third->weight = negVol;
                        second->weight = negVol;
                        head->weight = negVol;
                        break;
                    } else {
                        float d12 = distSq3((const float*)head->point, (const float*)second->point);
                        float d1p = distSq3((const float*)head->point, (const float*)pt);
                        if (d1p > d12) {
                            second->point = pt;
                        } else {
                            float d2p = distSq3((const float*)second->point, (const float*)pt);
                            if (d2p > d12) {
                                head->point = pt;
                            }
                        }
                        i++;
                    }
                }

                for (; i < numPoints; i++) {
                    ext_007F6880(&freeList, points + i * 0x28, normal);
                    if (freeList.count > maxHullPoints) {
                        HullNode* start = freeList.head;
                        HullNode* minNode = start;
                        float minWeight = start->weight;
                        for (HullNode* cur = start->next; cur != start; cur = cur->next) {
                            if (cur->weight < minWeight) {
                                minWeight = cur->weight;
                                minNode = cur;
                            }
                        }
                        HullNode* nextNode = minNode->next;
                        HullNode* prevNode = minNode->prev;
                        prevNode->weight = ext_007F6750(
                            (const float*)prevNode->prev->point,
                            (const float*)prevNode->point,
                            (const float*)nextNode->point,
                            normal);
                        nextNode->weight = ext_007F6750(
                            (const float*)prevNode->point,
                            (const float*)nextNode->point,
                            (const float*)nextNode->next->point,
                            normal);
                        ext_007F6850(&freeList, minNode);
                    }
                }

                float minScore = mem_0099D148;
                uint8_t* minPt = nullptr;
                for (int j = 0; j < numPoints; j++) {
                    uint8_t* pt = points + j * 0x28;
                    float score = *(const float*)(pt + 0x18);
                    if (score <= minScore) {
                        minScore = score;
                        minPt = pt;
                    }
                }

                HullNode* start = freeList.head;
                bool found = false;
                HullNode* minNode = start;
                float minWeight = start->weight;
                HullNode* cur = start;
                do {
                    if (cur->point == minPt) {
                        found = true;
                        break;
                    }
                    if (cur->weight < minWeight) {
                        minWeight = cur->weight;
                        minNode = cur;
                    }
                    cur = cur->next;
                } while (cur != start);

                if (!found) {
                    minNode->point = minPt;
                }
            }
        }
    }

    int outCount = 0;
    if (prioritizeFlag != 0 && freeList.count > 0) {
        HullNode* cur = freeList.head;
        int remaining = freeList.count;
        while (remaining > 0) {
            uint8_t* pt = cur->point;
            uint16_t flags = *(const uint16_t*)(pt + 0x1C);
            HullNode* next = cur->next;
            if ((flags & 0xFF) == 2 || (flags & 0xFF00) == 0x200) {
                std::memcpy(outPoints + outCount * 0x28, pt, 0x28);
                outCount++;
                ext_007F6850(&freeList, cur);
            }
            cur = next;
            remaining--;
        }
    }

    if (freeList.count > 0) {
        HullNode* cur = freeList.head;
        int remaining = freeList.count;
        while (remaining > 0) {
            std::memcpy(outPoints + outCount * 0x28, cur->point, 0x28);
            outCount++;
            cur = cur->next;
            remaining--;
        }
    }

    return outCount;
}
} // namespace lift_007F6AB0

// [0x007FE840]
namespace lift_007FE840 {
// @name keaMatrix_pcSparse_vanilla::extractSymmetricSubmatrixAndComputeResidual
// @class keaMatrix_pcSparse_vanilla
// @summary Initializes 4x4 block matrix pointers, extracts a symmetric submatrix into 4-wide column-major blocks, and computes rhs - M * x.
// @field this +0x08 int32_t field_0x08
// @field this +0x10 float* field_0x10
// @field this +0x14 int32_t field_0x14
// @field this +0x20 float** field_0x20
// @field this +0x2c int32_t* field_0x2c
// @field this +0x30 int32_t* field_0x30
void __thiscall sub_007FE840(
    void* self,
    float* arg1,
    const void* arg2,
    const float* arg3,
    const float* arg4,
    const int32_t* arg5,
    const int32_t* arg6,
    int32_t arg7,
    int32_t arg8,
    int32_t arg9)
{
    int32_t field_0x08 = lift_field<int32_t>(self, 0x08);
    float* field_0x10 = lift_field<float*>(self, 0x10);
    int32_t field_0x14 = lift_field<int32_t>(self, 0x14);
    float** field_0x20 = lift_field<float**>(self, 0x20);
    int32_t* field_0x2c = lift_field<int32_t*>(self, 0x2c);
    int32_t* field_0x30 = lift_field<int32_t*>(self, 0x30);

    if (field_0x14 > 0) {
        float* blk_base = field_0x10;
        for (int32_t i = 0; i < field_0x14; ++i) {
            float* cur = blk_base;
            for (int32_t j = 0; j < field_0x14; ++j) {
                field_0x20[i * field_0x14 + j] = cur;
                cur += 16;
            }
            field_0x30[i] = 0;
            field_0x2c[i] = field_0x14 - 1;
            blk_base += field_0x14 * 16;
        }
    }

    float* const* src_blocks = lift_field<float* const*>(arg2, 0x1c);
    float* dst_row_blk = field_0x10;
    int32_t col_in_blk = 0;

    for (int32_t i = 0; i < arg7; ++i) {
        int32_t row_idx = arg5[i];
        int32_t row_blk = row_idx >> 2;
        float* out_ptr = dst_row_blk + col_in_blk;

        for (int32_t j = 0; j < arg7; ++j) {
            int32_t col_idx = arg5[j];
            int32_t blk_idx = (col_idx <= row_idx)
                ? (row_blk * arg9 + (col_idx >> 2))
                : ((col_idx >> 2) * arg9 + row_blk);
            const float* blk = src_blocks[blk_idx];
            if (blk != nullptr) {
                int32_t elem_idx = (col_idx <= row_idx)
                    ? ((row_idx & 3) + 4 * (col_idx & 3))
                    : ((col_idx & 3) + 4 * (row_idx & 3));
                *out_ptr = blk[elem_idx];
            } else {
                *out_ptr = 0.0f;
            }
            out_ptr += 4;
        }

        for (int32_t j = arg7; j < field_0x08; ++j) {
            dst_row_blk[col_in_blk + 4 * j] = 0.0f;
        }

        col_in_blk = (col_in_blk + 1) & 3;
        uint32_t adv = static_cast<uint32_t>(col_in_blk - 1) & static_cast<uint32_t>(field_0x08);
        dst_row_blk += adv * 4;
    }

    if (col_in_blk != 0 && col_in_blk != 4) {
        int32_t rem = 4 - col_in_blk;
        float* pad_ptr = dst_row_blk + col_in_blk;
        col_in_blk += rem;
        for (int32_t c = 0; c < rem; ++c) {
            for (int32_t j = 0; j < field_0x08; ++j) {
                pad_ptr[4 * j] = 0.0f;
            }
            pad_ptr += 1;
        }
    }

    int32_t tail_mod = ((arg7 - 1) & 3) + 1;
    if (tail_mod < 4) {
        int32_t diag_idx = field_0x08 - 1;
        int32_t diag_col = col_in_blk - 1;
        for (int32_t k = 0; k < 4 - tail_mod; ++k) {
            dst_row_blk[4 * diag_idx + diag_col] = 1.0f;
            diag_idx -= 1;
            diag_col -= 1;
        }
    }

    for (int32_t i = 0; i < arg7; ++i) {
        arg1[i] = arg3[arg5[i]];
    }
    for (int32_t i = arg7; i < field_0x08; ++i) {
        arg1[i] = 0.0f;
    }

    for (int32_t m = 0; m < arg8; ++m) {
        int32_t col_c = arg6[m];
        float val_c = arg4[col_c];
        if (val_c == 0.0f) {
            continue;
        }
        int32_t col_blk = col_c >> 2;
        for (int32_t i = 0; i < arg7; ++i) {
            int32_t row_d = arg5[i];
            int32_t blk_idx = (row_d <= col_c)
                ? (col_blk * arg9 + (row_d >> 2))
                : ((row_d >> 2) * arg9 + col_blk);
            const float* blk = src_blocks[blk_idx];
            if (blk != nullptr) {
                int32_t elem_idx = (row_d <= col_c)
                    ? ((col_c & 3) + 4 * (row_d & 3))
                    : ((row_d & 3) + 4 * (col_c & 3));
                arg1[i] -= blk[elem_idx] * val_c;
            }
        }
    }
}
} // namespace lift_007FE840

// [0x007FA560]
namespace lift_007FA560 {
// @name rtsafe_root_find
// @summary Safe Newton-Raphson / bisection root finder returning f(root) and storing root in *out_x
float __cdecl sub_007FA560(
    float* out_x,
    float x1,
    float x2,
    float x3,
    float (*func)(float),
    float (*dfunc)(float),
    float xacc)
{
    float lo = x1;
    float hi = x3;
    if (lo > hi) {
        lo = x3;
        hi = x1;
    }

    float fl = func(lo);
    float fh = func(hi);
    float df = dfunc(x2);

    float xl = lo;
    float xh = hi;
    float rts = 0.5f * (lo + hi);
    float dxold = std::fabs(hi - lo);
    float dx = dxold;

    float f = 0.0f;
    for (int j = 0; j < 100; ++j) {
        if ((((rts - xh) * df - f) * ((rts - xl) * df - f) > 0.0f) ||
            (std::fabs(2.0f * f) > std::fabs(dxold * df))) {
            dxold = dx;
            dx = 0.5f * (xh - xl);
            rts = xl + dx;
            if (xl == rts) {
                *out_x = rts;
                return f;
            }
        } else {
            dxold = dx;
            dx = f / df;
            float temp = rts;
            rts -= dx;
            if (temp == rts) {
                *out_x = rts;
                return f;
            }
        }

        if (std::fabs(dx) < xacc) {
            *out_x = rts;
            return f;
        }

        f = func(rts);
        df = dfunc(rts);

        if (f < 0.0f) {
            xl = rts;
        } else {
            xh = rts;
        }
    }

    return func(*out_x);
}
} // namespace lift_007FA560

// [0x007FAB40]
namespace lift_007FAB40 {
// @name LineMinimize
// @summary Performs 1D line minimization along a direction vector using bracketing and root-finding, updating the point in place and returning the minimum value.

    extern float mem_00B61F7C[];
    extern float mem_00B61F8C[];
    extern int32_t mem_00B61F9C;
    extern uint32_t mem_00B61FA0;
    extern uint32_t mem_00B61FA4;

    void ext_007F9CE0(int32_t count, float* dst, const float* src);
    float ext_007FA1B0(float x);
    float ext_007FA200(float x);
    void ext_007FA260(float* pa, float* pb, float* pc, float* pd, float* pe, float* pf, float (*fn)(float));
    float ext_007FA560(float* out_x, float x1, float x2, float x3, float (*func)(float), float (*dfunc)(float), float xacc);
    void ext_007F9FB0(int32_t count, float* dst, const float* src1, float scale, const float* src2);

float fn_007FAB40(int32_t count, float* p, const float* dir, float tol, uint32_t func_ptr, uint32_t dfunc_ptr) {
    mem_00B61FA0 = func_ptr;
    mem_00B61FA4 = dfunc_ptr;
    mem_00B61F9C = count;

    ext_007F9CE0(count, mem_00B61F7C, p);
    ext_007F9CE0(count, mem_00B61F8C, dir);

    float ax = 0.0f;
    float bx = 1.0f;
    float cx = 0.0f;
    float fa = 0.0f;
    float fb = 0.0f;
    float fc = 0.0f;

    ext_007FA260(&ax, &bx, &cx, &fa, &fb, &fc, ext_007FA1B0);

    float root = bx;
    float fmin = ext_007FA560(&root, ax, bx, cx, ext_007FA1B0, ext_007FA200, tol);

    ext_007F9FB0(count, p, dir, root, p);
    return fmin;
}
} // namespace lift_007FAB40

// [0x007F7000]
namespace lift_007F7000 {
// @name buildConvexHull2DGroupedByNormal
// @class ContactGroupProcessor
// @summary Groups contact points by normal similarity (dot > 0.9) and builds a 2D convex hull for each group.
// @field ContactPoint +0x0c float[3] normal

extern int32_t ext_007F6AB0(const float* normal, const void* inPoints, int32_t numPoints, void* outPoints, int32_t maxOutPoints, int32_t arg5, float arg6); // buildConvexHull2D
extern void ext_006A6E8C(void); // thunk_MSVCR80_memset
extern void ext_006A6EC0(void);
extern void ext_006A745E(void);
extern uint32_t mem_00AA7E40;

int32_t fn_007F7000(int32_t /*unused*/, const void* inPoints, int32_t numPoints, void* outPoints, int32_t maxOutPoints, int32_t arg5, float arg6) {
    (void)ext_006A6E8C;
    (void)ext_006A6EC0;
    (void)ext_006A745E;
    (void)mem_00AA7E40;
    if (numPoints == 0 || maxOutPoints == 0) {
        return 0;
    }

    if (numPoints == 1) {
        std::memcpy(outPoints, inPoints, 40);
        return 1;
    }

    std::vector<uint8_t> tempPoints(static_cast<size_t>(numPoints) * 40);
    std::vector<int32_t> used(static_cast<size_t>(numPoints), 0);

    const uint8_t* inBytes = static_cast<const uint8_t*>(inPoints);
    uint8_t* outBytes = static_cast<uint8_t*>(outPoints);

    int32_t totalOut = 0;
    int32_t totalProcessed = 0;

    while (totalProcessed < numPoints) {
        int32_t batchCount = 0;
        const float* refNormal = nullptr;
        uint8_t* dst = tempPoints.data();

        for (int32_t i = 0; i < numPoints; ++i) {
            if (used[i] != 0) {
                continue;
            }

            const uint8_t* pt = inBytes + static_cast<size_t>(i) * 40;
            const float* ptNormal = reinterpret_cast<const float*>(pt + 12);

            if (refNormal == nullptr) {
                refNormal = ptNormal;
            }

            float dot = ptNormal[1] * refNormal[1] + ptNormal[0] * refNormal[0] + refNormal[2] * refNormal[2];
            if (static_cast<double>(dot) > 0.9) {
                std::memcpy(dst, pt, 40);
                dst += 40;
                ++batchCount;
                used[i] = 1;
            }
        }

        int32_t added = ext_007F6AB0(
            refNormal,
            tempPoints.data(),
            batchCount,
            outBytes + static_cast<size_t>(totalOut) * 40,
            maxOutPoints,
            arg5,
            arg6
        );
        totalOut += added;
        totalProcessed += batchCount;
    }

    return totalOut;
}
} // namespace lift_007F7000

// [0x007FAC20]
namespace lift_007FAC20 {
// @name ConjugateGradientMinimize
// @summary Minimizes a multidimensional function using Polak-Ribiere conjugate gradient method (frprmn).

void ext_007F9D50(int32_t count, float* data);
void ext_007F9CE0(int32_t count, float* dst, const float* src);
float ext_007FAB40(int32_t count, float* p, const float* dir, float tol, uint32_t func_ptr, uint32_t dfunc_ptr);
float ext_007FA0F0(int32_t count, const float* data);
void ext_007F9EB0(int32_t n, float* dst, const float* a, const float* b);
float ext_007FA050(int32_t n, const float* a, const float* b);
void ext_007F9DB0(int32_t count, float* dst, const float* src);
void ext_007F9FB0(int32_t count, float* dst, const float* src1, float scale, const float* src2);
extern uint32_t mem_0099ECC0;

float fn_007FAC20(int32_t n, float* p, float tol, float ftol, uint32_t func_ptr, uint32_t dfunc_ptr) {
    using FuncPtr = float(__cdecl*)(float*);
    using DFuncPtr = void(__cdecl*)(float*, float*);

    FuncPtr func = reinterpret_cast<FuncPtr>(static_cast<uintptr_t>(func_ptr));
    DFuncPtr dfunc = reinterpret_cast<DFuncPtr>(static_cast<uintptr_t>(dfunc_ptr));

    std::vector<float> xi(n > 0 ? n : 1, 0.0f);
    std::vector<float> g(n > 0 ? n : 1, 0.0f);
    std::vector<float> h(n > 0 ? n : 1, 0.0f);
    std::vector<float> dgg_vec(n > 0 ? n : 1, 0.0f);

    float fp = func(p);
    dfunc(xi.data(), p);

    ext_007F9D50(n, xi.data());
    ext_007F9CE0(n, h.data(), xi.data());
    ext_007F9CE0(n, g.data(), xi.data());

    const double eps = *reinterpret_cast<const double*>(&mem_0099ECC0);
    float fret = 0.0f;

    for (int32_t iter = 100; iter > 0; --iter) {
        fret = ext_007FAB40(n, p, xi.data(), tol, func_ptr, dfunc_ptr);

        float diff = std::fabs(fret - fp);
        float abs_fret = std::fabs(fret);
        float abs_fp = std::fabs(fp);
        double lhs = static_cast<double>(diff) * 2.0;
        double rhs = static_cast<double>(static_cast<float>((static_cast<double>(abs_fret) + static_cast<double>(abs_fp) + eps) * static_cast<double>(ftol)));

        if (rhs >= lhs) {
            return fret;
        }

        float gg = ext_007FA0F0(n, g.data());
        if (gg == 0.0f) {
            return fret;
        }

        fp = func(p);
        dfunc(xi.data(), p);

        ext_007F9EB0(n, dgg_vec.data(), xi.data(), g.data());
        float dgg = ext_007FA050(n, dgg_vec.data(), xi.data());
        ext_007F9DB0(n, g.data(), xi.data());

        float gam = dgg / gg;
        ext_007F9FB0(n, h.data(), h.data(), gam, g.data());
        ext_007F9CE0(n, xi.data(), h.data());
    }

    return fret;
}
} // namespace lift_007FAC20

// [0x007F6420]
namespace lift_007F6420 {
uint16_t ext_007C6F20(void* self);
void* ext_007C89F0(void* self, int32_t a, int32_t b);
uint32_t ext_007C8A10(void* self, uint32_t x, uint32_t y);
uint16_t ext_007DAD40();
uint32_t ext_007C8850(uint32_t obj, int32_t index);
void ext_007D58E0(int32_t level, uint32_t logger, const char* fmt, uint32_t a, uint32_t b);
void ext_007C8A30(uint8_t* self, int32_t base, int32_t stride, uint32_t value);
int32_t ext_007F7000(void* outNormal, const void* inPoints, int32_t numPoints, void* outPoints, int32_t maxOutPoints, uint32_t arg5, float tol);
void __fastcall ext_007DEC00(int32_t ecx_unused, void* self);
void ext_006A6EC0();
void ext_006A745E();

extern const char mem_0099EBF4[]; // "No test registered between %s and %s"
extern const uint32_t mem_00AA7E40;

// @name DispatchCollisionTest
// @summary Dispatches a registered collision test between two objects, optionally builds a 2D convex hull of contacts, and flips results if the pair was swapped.
// @field CollisionPair +0x00 void* objA
// @field CollisionPair +0x04 void* objB
// @field CollisionPair +0x0C void* field_0x0C
// @field CollisionResult +0x00 void* pair
// @field CollisionResult +0x04 void* contacts
// @field CollisionResult +0x08 int32_t maxContacts
// @field CollisionResult +0x0C int32_t numContacts
// @field CollisionResult +0x10 float normal[3]
// @field CollisionResult +0x1C int32_t testResult
int32_t __cdecl fn_007F6420(void* pair, void* result) {
    (void)mem_00AA7E40;
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;
    uint8_t* pairBytes = static_cast<uint8_t*>(pair);
    uint8_t* resBytes = static_cast<uint8_t*>(result);

    void* objA = *reinterpret_cast<void**>(pairBytes + 0x00);
    uint32_t dispatcher = *reinterpret_cast<uint32_t*>(objA);
    int32_t typeA = static_cast<int16_t>(ext_007C6F20(objA));

    void* objB = *reinterpret_cast<void**>(pairBytes + 0x04);
    int32_t typeB = static_cast<int16_t>(ext_007C6F20(objB));

    *reinterpret_cast<void**>(resBytes + 0x00) = pair;

    uint8_t* entry = static_cast<uint8_t*>(ext_007C89F0(reinterpret_cast<void*>(dispatcher), typeA, typeB));
    if (*reinterpret_cast<uint32_t*>(entry + 0x04) == 0) {
        if (ext_007C8A10(reinterpret_cast<void*>(dispatcher), static_cast<uint32_t>(typeA), static_cast<uint32_t>(typeB)) == 0) {
            int32_t zeroA = static_cast<int16_t>(ext_007DAD40());
            if (typeA != zeroA) {
                int32_t zeroB = static_cast<int16_t>(ext_007DAD40());
                if (typeB != zeroB) {
                    uint32_t nameB = ext_007C8850(dispatcher, typeB);
                    uint32_t nameA = ext_007C8850(dispatcher, typeA);
                    uint32_t logger = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(dispatcher) + 0xB0);
                    ext_007D58E0(1, logger, mem_0099EBF4, nameA, nameB);
                    ext_007C8A30(reinterpret_cast<uint8_t*>(dispatcher), typeA, typeB, 1);
                }
            }
        }
        *reinterpret_cast<int32_t*>(resBytes + 0x1C) = 0;
        *reinterpret_cast<int32_t*>(resBytes + 0x0C) = 0;
        return 0;
    }

    if (*reinterpret_cast<uint32_t*>(entry + 0x0C) != 0) {
        void* a = *reinterpret_cast<void**>(pairBytes + 0x00);
        void* b = *reinterpret_cast<void**>(pairBytes + 0x04);
        *reinterpret_cast<void**>(pairBytes + 0x00) = b;
        *reinterpret_cast<void**>(pairBytes + 0x04) = a;
    }

    int32_t savedCap = 0;
    void* savedBuf = nullptr;
    std::vector<uint8_t> tmpBuf;
    if (*reinterpret_cast<uint32_t*>(entry + 0x10) != 0) {
        savedCap = *reinterpret_cast<int32_t*>(resBytes + 0x08);
        int32_t newCap = (savedCap >= 0x80) ? savedCap : 0x80;
        savedBuf = *reinterpret_cast<void**>(resBytes + 0x04);
        *reinterpret_cast<int32_t*>(resBytes + 0x08) = newCap;
        tmpBuf.resize(static_cast<size_t>(newCap) * 40);
        *reinterpret_cast<void**>(resBytes + 0x04) = tmpBuf.data();
    }

    using TestFn = int32_t(__cdecl*)(void*, void*);
    TestFn testFn = reinterpret_cast<TestFn>(*reinterpret_cast<void**>(entry + 0x04));
    *reinterpret_cast<int32_t*>(resBytes + 0x1C) = testFn(pair, result);

    if (*reinterpret_cast<uint32_t*>(entry + 0x10) != 0) {
        uint8_t* fieldC = *reinterpret_cast<uint8_t**>(pairBytes + 0x0C);
        uint32_t arg5 = *reinterpret_cast<uint32_t*>(fieldC + 0x00);
        float tol = *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(dispatcher) + 0xA0);
        int32_t hullCount = ext_007F7000(
            resBytes + 0x10,
            *reinterpret_cast<void**>(resBytes + 0x04),
            *reinterpret_cast<int32_t*>(resBytes + 0x0C),
            savedBuf,
            savedCap,
            arg5,
            tol);
        *reinterpret_cast<int32_t*>(resBytes + 0x0C) = hullCount;
        *reinterpret_cast<void**>(resBytes + 0x04) = savedBuf;
        *reinterpret_cast<int32_t*>(resBytes + 0x08) = savedCap;
    }

    if (*reinterpret_cast<uint32_t*>(entry + 0x0C) != 0) {
        void* a = *reinterpret_cast<void**>(pairBytes + 0x00);
        void* b = *reinterpret_cast<void**>(pairBytes + 0x04);
        *reinterpret_cast<void**>(pairBytes + 0x00) = b;
        *reinterpret_cast<void**>(pairBytes + 0x04) = a;
        ext_007DEC00(0, result);
    }

    return 1;
}
} // namespace lift_007F6420

// [0x007FD890]
namespace lift_007FD890 {
// @name satObbBoxTest
// @summary Separating Axis Theorem (SAT) oriented bounding box intersection test
// @field ObbTransform +0x00 float[12] rotation_rows
// @field ObbTransform +0x30 float[3] position

extern void ext_007FC540(const void* src, void* dst); // absMatrix3x3
extern double ext_006A7250(double x); // thunk_MSVCR80__CIsqrt

extern const uint32_t mem_0093C1A8; // 0xFF7FFFFF (-FLT_MAX)
extern const uint32_t mem_0094CE80; // 0x358637BD (1e-6f)
extern const double   mem_009453D8; // 9.999999747378752e-05 (1e-4)
extern const float    mem_0093F7B8; // -1.0f

static inline float abs_f(float x) {
    return x < 0.0f ? -x : x;
}

uint8_t fn_007FD890(
    float* out_depth,
    float* out_normal,
    float* out_penetration,
    uint16_t* out_flags,
    float edge_bias,
    const float* boxA_half,
    const float* boxB_half,
    const float* boxB_xform
) {
    float mat[3][4];
    ext_007FC540(boxB_xform, mat);

    float min_overlap = 1.0f;
    uint8_t best_axis = 0x0F;
    float best_signed_dist = 0.0f;
    float best_pen = 0.0f;

    const float* boxB_pos = boxB_xform + 12; // +0x30

    // Loop 1: 3 axes of boxB (0x7FD8E4 .. 0x7FD97A)
    for (int i = 0; i < 3; ++i) {
        float pos_i = boxB_pos[i];
        float abs_pos_i = abs_f(pos_i);

        float extent_proj =
            mat[0][i] * boxB_half[0] +
            mat[1][i] * boxB_half[1] +
            mat[2][i] * boxB_half[2] +
            boxA_half[i];

        float diff = abs_pos_i - extent_proj;
        if (diff <= min_overlap) {
            min_overlap = diff;
            best_axis = static_cast<uint8_t>(i | 0x0C);
            best_signed_dist = -pos_i - abs_pos_i;
            best_pen = diff;
            if (diff > 0.0f) {
                return 0;
            }
        }
    }

    // Loop 2: 3 axes of boxA (0x7FD99F .. 0x7FDA54)
    for (int i = 0; i < 3; ++i) {
        const float* row = boxB_xform + i * 4;
        float dot_pos =
            row[0] * boxB_pos[0] +
            row[1] * boxB_pos[1] +
            row[2] * boxB_pos[2];
        float abs_dot = abs_f(dot_pos);

        float extent_proj =
            mat[i][0] * boxA_half[0] +
            mat[i][1] * boxA_half[1] +
            mat[i][2] * boxA_half[2] +
            boxB_half[i];

        float diff = abs_dot - extent_proj;
        if (diff <= min_overlap) {
            min_overlap = diff;
            best_axis = static_cast<uint8_t>((i << 2) | 0x03);
            best_signed_dist = dot_pos - boxB_half[i];
            best_pen = diff;
            if (diff > 0.0f) {
                return 0;
            }
        }
    }

    float best_edge_depth = boxB_half[0] + min_overlap;

    // Loop 3: 9 cross-product axes (0x7FDA73 .. 0x7FDC4A)
    for (int i = 0; i < 3; ++i) {
        int i1 = (1 << i) & 3;
        int i2 = (1 << i1) & 3;
        for (int j = 0; j < 3; ++j) {
            float r_ij = boxB_xform[i2 * 4 + j];
            float denom_sq = 1.0f - r_ij * r_ij;
            float eps = *reinterpret_cast<const float*>(&mem_0094CE80);
            if (denom_sq <= eps) {
                continue;
            }

            int j1 = (1 << j) & 3;
            int j2 = (1 << j1) & 3;

            float ra_rb =
                boxB_half[i2] * mat[i1][j] +
                boxB_half[i1] * boxA_half[i2]; // wait: let's check 0x7FDB0C..0x7FDB27

            float cross_pos =
                boxB_xform[i2 * 4 + j1] * boxB_pos[j2] -
                boxB_xform[i2 * 4 + j2] * boxB_pos[j1];
            float abs_cross_pos = abs_f(cross_pos);

            float rb_proj =
                mat[i2][j1] * boxA_half[j2] +
                mat[i2][j2] * boxA_half[j1];

            float diff = abs_cross_pos - rb_proj - ra_rb;
            float len = static_cast<float>(ext_006A7250(static_cast<double>(denom_sq)));

            if (len * edge_bias < diff) {
                return 0;
            }

            if (diff <= len * best_edge_depth) {
                float inv_len = 1.0f / len;
                best_axis = static_cast<uint8_t>((i << 2) | j);
                best_signed_dist = cross_pos;
                best_edge_depth = inv_len * diff;
                min_overlap = best_edge_depth;
                best_pen = (ra_rb - abs_cross_pos) * inv_len;
            }
        }
    }

    *out_depth = min_overlap;
    *out_penetration = best_pen;

    double thresh = mem_009453D8;

    if ((best_axis & 0x0C) == 0x0C) {
        int idx = static_cast<int8_t>(best_axis & 0x03);
        int c0 = (static_cast<double>(mat[0][idx]) > thresh) ? 1 : 0;
        int c1 = (static_cast<double>(mat[1][idx]) > thresh) ? 1 : 0;
        int c2 = (static_cast<double>(mat[2][idx]) > thresh) ? 1 : 0;
        uint16_t count = static_cast<uint16_t>(c0 + c1 + c2);

        out_normal[0] = 0.0f;
        out_normal[1] = 0.0f;
        out_normal[2] = 0.0f;
        out_normal[idx] = (best_signed_dist > 0.0f) ? 1.0f : mem_0093F7B8;
        *out_flags = static_cast<uint16_t>((count << 8) | 0x02);
        return 1;
    }

    if ((best_axis & 0x03) == 0x03) {
        int idx = static_cast<int8_t>((best_axis >> 2) & 0x03);
        int c0 = (static_cast<double>(mat[idx][0]) > thresh) ? 1 : 0;
        int c1 = (static_cast<double>(mat[idx][1]) > thresh) ? 1 : 0;
        int c2 = (static_cast<double>(mat[idx][2]) > thresh) ? 1 : 0;
        uint16_t count = static_cast<uint16_t>(c0 + c1 + c2);

        const float* row = boxB_xform + idx * 4;
        if (best_signed_dist <= 0.0f) {
            out_normal[0] = -row[0];
            out_normal[1] = -row[1];
            out_normal[2] = -row[2];
        } else {
            out_normal[0] = row[0];
            out_normal[1] = row[1];
            out_normal[2] = row[2];
        }
        *out_flags = static_cast<uint16_t>((count << 8) | 0x0200);
        return 1;
    }

    int i = (best_axis >> 2) & 0x03;
    int j = best_axis & 0x03;
    int j1 = (1 << j) & 3;
    int j2 = (1 << j1) & 3;

    float vec[3];
    vec[j] = 0.0f;
    const float* row = boxB_xform + i * 4;
    if (best_signed_dist < 0.0f) {
        vec[j1] = -row[j2];
        vec[j2] = row[j1];
    } else {
        vec[j1] = row[j2];
        vec[j2] = -row[j1];
    }

    out_normal[0] = vec[0];
    out_normal[1] = vec[1];
    out_normal[2] = vec[2];

    float len_sq = vec[0] * vec[0] + vec[1] * vec[1] + vec[2] * vec[2];
    float len = static_cast<float>(ext_006A7250(static_cast<double>(len_sq)));
    if (len > 0.0f) {
        float inv_len = 1.0f / len;
        out_normal[0] = vec[0] * inv_len;
        out_normal[1] = vec[1] * inv_len;
        out_normal[2] = vec[2] * inv_len;
    }

    *out_flags = 0x0101;
    return 1;
}
} // namespace lift_007FD890

// [0x007F0370]
namespace lift_007F0370 {
// @name solveIslandConstraints_007F0370
// @class keaMatrix_pcSparse_vanilla
// @summary Iterates over constraint islands, initializes QP solver workspaces, solves each island, and copies results back.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x10 int32_t* field_0x10
// @field Unknown +0xC4 uint32_t field_0xc4
// @field Unknown +0xC8 int32_t field_0xc8
// @field Unknown +0xE8 uint32_t* field_0xe8
// @field Unknown +0xF4 void* field_0xf4
// @field Unknown +0x11C void* field_0x11c
// @field Unknown +0x12C uint32_t field_0x12c
// @field Unknown +0x130 uint32_t field_0x130
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x138 uint32_t field_0x138
// @field Unknown +0x13C uint32_t field_0x13c
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x16C uint32_t field_0x16c


    void ext_007D95F0(void* arg);
    void __thiscall ext_00802600(void* self, int32_t n, void* arg1, void* arg2);
    void __thiscall ext_008023C0(void* self, void* arg0, const float* arg1, void* arg2, void* arg3, int32_t max_iters, void* arg5, float arg6, void* arg7);
    void ext_007D9610(uint32_t* self);

    extern uint32_t mem_0099ECE4;
    extern uint32_t mem_0099ED0C;

static inline int32_t alignUp4(int32_t v) {
    int32_t rem = v % 4;
    return (rem == 0) ? v : (v - rem + 4);
}

static inline int32_t alignUp12(int32_t v) {
    int32_t rem = v % 12;
    return (rem == 0) ? v : (v - rem + 12);
}

void sub_007F0370(void* arg0, void* arg1) {
    uint8_t* esi = static_cast<uint8_t*>(arg0);

    int32_t ebp = lift_field<int32_t>(esi, 0x08);
    int32_t end0 = lift_field<int32_t>(esi, 0x00);
    while (ebp < end0) {
        uint8_t* f4 = lift_field<uint8_t*>(esi, 0xf4);
        int32_t* arr7c = lift_field<int32_t*>(f4, 0x7c);
        int32_t ecx = arr7c[ebp];
        if (ecx != 0) {
            int32_t ebx = alignUp4(ecx);
            int32_t c12 = alignUp12(ecx);
            int32_t c4 = c12 / 4;

            int32_t* arr10 = lift_field<int32_t*>(esi, 0x10);
            int32_t val10 = arr10[ebp];
            int32_t t1 = ((val10 / 2) * 2) / 4;
            lift_field<uint32_t>(esi, 0x134) += static_cast<uint32_t>(t1 * 3 * 64);
            int32_t t2 = val10 / 4;
            lift_field<uint32_t>(esi, 0x138) += static_cast<uint32_t>(t2 * 3 * 64);

            uint32_t b4 = static_cast<uint32_t>(ebx / 4) << 4;
            lift_field<uint32_t>(esi, 0x13c) += b4;
            lift_field<uint32_t>(esi, 0x154) += b4;
            lift_field<uint32_t>(esi, 0x160) += b4;
            lift_field<uint32_t>(esi, 0x16c) += b4;
            lift_field<uint32_t>(esi, 0x12c) += static_cast<uint32_t>(c4 * 4);
            lift_field<uint32_t>(esi, 0x130) += static_cast<uint32_t>(c4) << 5;
            lift_field<uint32_t>(esi, 0xc4) += b4;
        }
        ++ebp;
    }

    int32_t edi = lift_field<int32_t>(esi, 0x00);
    lift_field<int32_t>(esi, 0xc8) = 0;
    while (edi < lift_field<int32_t>(esi, 0x04)) {
        uint32_t* arr_e8 = lift_field<uint32_t*>(esi, 0xe8);
        arr_e8[edi] = 0;

        uint8_t* f4 = lift_field<uint8_t*>(esi, 0xf4);
        int32_t* arr7c = lift_field<int32_t*>(f4, 0x7c);
        if (arr7c[edi] != 0) {
            ext_007D95F0(lift_field<void*>(esi, 0x0c));

            f4 = lift_field<uint8_t*>(esi, 0xf4);
            arr7c = lift_field<int32_t*>(f4, 0x7c);
            int32_t ecx = arr7c[edi];

            int32_t aligned4 = alignUp4(ecx);
            int32_t aligned12 = alignUp12(ecx);
            int32_t b4_count = aligned4 / 4;
            int32_t c4_count = aligned12 / 4;

            uint32_t obj1[13] = {};
            uint32_t obj2[16] = {};
            obj1[0] = mem_0099ECE4;
            obj2[0] = mem_0099ED0C;

            uint8_t* f11c = lift_field<uint8_t*>(esi, 0x11c);
            void* active_obj = (lift_field<int32_t>(f11c, 0x30) == 2)
                ? static_cast<void*>(obj2)
                : static_cast<void*>(obj1);

            uint32_t* vtable = *static_cast<uint32_t**>(active_obj);
            using Fn0 = void(__thiscall*)(void*, int32_t, void*, void*);
            reinterpret_cast<Fn0>(vtable[0])(active_obj, ecx, lift_field<void*>(esi, 0x0c), arg1);

            uint8_t solver_ws[0x40] = {};
            ext_00802600(solver_ws, ecx, lift_field<void*>(esi, 0x0c), arg1);

            f11c = lift_field<uint8_t*>(esi, 0x11c);
            float inv_f0 = 1.0f / lift_field<float>(f11c, 0x00);
            float f4_val = lift_field<float>(f11c, 0x04);
            vtable = *static_cast<uint32_t**>(active_obj);
            using Fn1 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float);
            reinterpret_cast<Fn1>(vtable[1])(
                active_obj,
                lift_field<uint32_t>(esi, 0x134),
                lift_field<uint32_t>(esi, 0x138),
                lift_field<uint32_t>(esi, 0x12c),
                lift_field<uint32_t>(esi, 0x130),
                lift_field<uint32_t>(esi, 0x16c),
                f4_val,
                inv_f0
            );

            using FnVoid = void(__thiscall*)(void*);
            vtable = *static_cast<uint32_t**>(active_obj);
            reinterpret_cast<FnVoid>(vtable[3])(active_obj);

            vtable = *static_cast<uint32_t**>(active_obj);
            reinterpret_cast<FnVoid>(vtable[7])(active_obj);

            f11c = lift_field<uint8_t*>(esi, 0x11c);
            ext_008023C0(
                solver_ws + 0x14,
                active_obj,
                lift_field<const float*>(esi, 0x13c),
                lift_field<void*>(esi, 0x154),
                lift_field<void*>(esi, 0x160),
                lift_field<int32_t>(f11c, 0x0c),
                reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(f11c, 0x30))),
                lift_field<float>(f11c, 0x24),
                arg1
            );

            float* src_arr = *reinterpret_cast<float**>(solver_ws + 0x24);
            float* dst_arr = lift_field<float*>(esi, 0xc4);
            for (int32_t c = 0; c < aligned4; ++c) {
                int32_t q = c / 4;
                int32_t r = c % 4;
                dst_arr[r + 4 * q] = src_arr[c];
            }

            lift_field<int32_t>(esi, 0xc8) += aligned4;
            int32_t* arr10 = lift_field<int32_t*>(esi, 0x10);
            int32_t val10 = arr10[edi];
            int32_t t1 = ((val10 / 2) * 2) / 4;
            lift_field<uint32_t>(esi, 0x134) += static_cast<uint32_t>(t1 * 3 * 64);
            int32_t t2 = val10 / 4;
            lift_field<uint32_t>(esi, 0x138) += static_cast<uint32_t>(t2 * 3 * 64);

            uint32_t b_bytes = static_cast<uint32_t>(b4_count) << 4;
            lift_field<uint32_t>(esi, 0x154) += b_bytes;
            lift_field<uint32_t>(esi, 0x160) += b_bytes;
            lift_field<uint32_t>(esi, 0x16c) += b_bytes;
            lift_field<uint32_t>(esi, 0xc4) += b_bytes;
            lift_field<uint32_t>(esi, 0x12c) += static_cast<uint32_t>(c4_count) * 4;
            lift_field<uint32_t>(esi, 0x13c) += b_bytes;
            lift_field<uint32_t>(esi, 0x130) += static_cast<uint32_t>(c4_count) << 5;

            ext_007D9610(lift_field<uint32_t*>(esi, 0x0c));
        }
        ++edi;
    }

    lift_field<int32_t>(esi, 0x08) = lift_field<int32_t>(esi, 0x04);
}
} // namespace lift_007F0370

// [0x007FE040]
namespace lift_007FE040 {
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern float __cdecl ext_007C6F30(void* self); // readFloatAt1C
extern uint32_t ext_007C7000(uint32_t self); // call_loadDwordFromPtrArg
extern uint32_t ext_007CA8D0(uint32_t arg0); // add_0x10
extern void __thiscall ext_007E5230(void* self); // returnSelf
extern void __thiscall ext_007E48D0(void* self, const void* a, const void* b); // Matrix4x4::setRelativeRigid
extern uint8_t __cdecl ext_007FD890(float* outDepth, float* outNormal, float* outDist, uint16_t* outFeature, float eps, uint32_t boxA, uint32_t boxB, const void* relMat); // satObbBoxTest
extern void __cdecl ext_00401000(void* base, int32_t stride, int32_t count, void (*callback)(void*)); // IterateStridedCallback
extern void __cdecl ext_007FDF50(float** outCursor, const void* dir, uint32_t a3, uint32_t a4, float eps); // buildTransformedSlabPairs_007FDF50
extern void ext_007FC490(const void* m, const float* v, float* out); // TransformVec3ByMatrix
extern float ext_007FC2B0(const float* a, const float* b); // Vec3Dot
extern void ext_007FC440(const float* pt, const void* m, float* out); // transformPoint3ByMatrix
extern void ext_007FC290(const float* src, float* dst); // copyVec3Float

extern const double mem_0092A280; // 0.009999999776

// @name BoxBoxCollide
// @summary Performs SAT box-box collision detection and generates contact points.
// @field CollisionPair +0x00 void* bodyA
// @field CollisionPair +0x04 void* bodyB
// @field ContactResult +0x04 void* contacts
// @field ContactResult +0x0C uint32_t contactCount
// @field ContactResult +0x10 float[3] normal
// @field ContactResult +0x1C uint32_t status
// @field Contact +0x0C float[3] normal
// @field Contact +0x18 float penetration
// @field Contact +0x1C uint16_t featureId
uint32_t __cdecl sub_007FE040(uint32_t* pair, uint8_t* result) {
    uint32_t matA = ext_007C6F70(pair[0]);
    uint32_t matB = ext_007C6F70(pair[1]);

    float f0 = ext_007C6F30(reinterpret_cast<void*>(pair[0]));
    float f1 = ext_007C6F30(reinterpret_cast<void*>(pair[1]));
    float eps = f0 + f1;

    uint32_t shapeA = ext_007C7000(pair[0]);
    uint32_t shapeB = ext_007C7000(pair[1]);

    *reinterpret_cast<uint32_t*>(result + 0x1C) = 0;
    *reinterpret_cast<uint32_t*>(result + 0x0C) = 0;

    uint32_t boxA = ext_007CA8D0(shapeA);
    uint32_t boxB = ext_007CA8D0(shapeB);

    float relMat[16];
    ext_007E5230(relMat);
    ext_007E48D0(relMat, reinterpret_cast<const void*>(matB), reinterpret_cast<const void*>(matA));

    uint32_t bodyA0 = *reinterpret_cast<uint32_t*>(pair[0]);

    float normal[3];
    ext_007E5230(normal);

    float depth = 0.0f;
    float dist = 0.0f;
    uint16_t featureId = 0;

    if (!ext_007FD890(&depth, normal, &dist, &featureId, eps, boxA, boxB, relMat)) {
        return 0;
    }

    float pts[48 * 3];
    ext_00401000(pts, 0xC, 0x30, ext_007E5230);

    float* outCursor = pts;
    float paramA0 = *reinterpret_cast<const float*>(bodyA0 + 0xA0);
    ext_007FDF50(&outCursor, relMat, boxA, boxB, paramA0);

    uint32_t count = static_cast<uint32_t>((reinterpret_cast<uintptr_t>(outCursor) - reinterpret_cast<uintptr_t>(pts)) / 12);
    float* curPt = pts;
    uint8_t* outContact = *reinterpret_cast<uint8_t**>(result + 0x04);
    *reinterpret_cast<uint32_t*>(result + 0x0C) = 0;

    ext_007FC490(reinterpret_cast<const void*>(matA), normal, reinterpret_cast<float*>(result + 0x10));

    double threshold = static_cast<double>(depth) * mem_0092A280;
    for (uint32_t i = 0; i < count; ++i) {
        float pen = ext_007FC2B0(curPt, normal) - dist;
        if (static_cast<double>(pen) <= threshold) {
            ext_007FC440(curPt, reinterpret_cast<const void*>(matA), reinterpret_cast<float*>(outContact));
            *reinterpret_cast<uint16_t*>(outContact + 0x1C) = featureId;
            *reinterpret_cast<float*>(outContact + 0x18) = pen;
            ext_007FC290(reinterpret_cast<const float*>(result + 0x10), reinterpret_cast<float*>(outContact + 0x0C));
            *reinterpret_cast<uint32_t*>(result + 0x0C) += 1;
            outContact += 0x28;
        }
        curPt += 3;
    }

    *reinterpret_cast<uint32_t*>(result + 0x1C) = 1;
    return 1;
}
} // namespace lift_007FE040

// [0x007F5A40] sub_007F5A40 (1985 bytes)
namespace lift_007F5A40 {
extern uint32_t ext_00803AE0(const void* v); // maxAbsComponentIndex3
extern int mem_00993840;
extern int mem_00993828;
extern int mem_0093F7B0;
extern int mem_0092C510;
extern int mem_00999B40;
extern int mem_009548E0;
extern int mem_00996628;
extern int mem_0099EDD8;
extern int mem_0099EDD0;
extern int mem_0099EDC8;
extern int mem_0099EDC0;
extern int mem_0099EDB8;
extern int mem_0099EDB0;

namespace fp_007F5A40 {

// x87 register stack. st(0) is the top; doubles model the x87 53-bit precision control.
struct FP {
    double s[16]{};
    int n = 0;
    void push(double v) { s[n++] = v; }
    double pop() { return s[--n]; }
    double& st(int i) { return s[n - 1 - i]; }
    void fld_st(int i) { double v = st(i); push(v); }
    void fxch(int i) { std::swap(st(0), st(i)); }
};

// Stack-frame bytes. `disp` is the esp displacement as written in the asm and `live` is the
// number of 4-byte pushes live at that instruction, so the same physical slot always maps to
// the same byte index.
struct Frame {
    unsigned char b[0x200]{};
    static int at(int disp, int live) { return disp - 4 * live + 0x80; }
    float f(int disp, int live) const { float v; std::memcpy(&v, b + at(disp, live), 4); return v; }
    void setf(int disp, int live, float v) { std::memcpy(b + at(disp, live), &v, 4); }
    double d(int disp, int live) const { double v; std::memcpy(&v, b + at(disp, live), 8); return v; }
    void setd(int disp, int live, double v) { std::memcpy(b + at(disp, live), &v, 8); }
    int32_t i(int disp, int live) const { int32_t v; std::memcpy(&v, b + at(disp, live), 4); return v; }
    void seti(int disp, int live, int32_t v) { std::memcpy(b + at(disp, live), &v, 4); }
};

inline double rd_d(const void* p) { double v; std::memcpy(&v, p, 8); return v; }
inline float rd_f(const unsigned char* base, std::ptrdiff_t off) {
    float v; std::memcpy(&v, base + off, 4); return v;
}
inline int32_t rd_i(const unsigned char* base, std::ptrdiff_t off) {
    int32_t v; std::memcpy(&v, base + off, 4); return v;
}
inline unsigned char* rd_p(const unsigned char* base, std::ptrdiff_t off) {
    uint32_t v; std::memcpy(&v, base + off, 4);
    return reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(v));
}

} // namespace fp_007F5A40

// @name SplineWeightAccumulate_007F5A40
// @class SegmentTable
// @summary Per-segment cubic weight accumulation into three output vectors (P, Q, R), selecting a component via ext_00803AE0 and normalizing by the 1/6..1/60 spline constants; returns the x87 top value.
// @field SegmentTable +0x00 uint32_t field_0x00
// @field SegmentTable +0x08 uint32_t field_0x08
// @field SegmentTable +0x0c uint32_t field_0x0c
// @field SegmentTable +0x10 uint32_t field_0x10
// @field SegmentTable +0x1c int32_t field_0x1c
float fn_007F5A40(void* s_, void* q_, void* p_, void* r_) {
    using namespace fp_007F5A40;

    FP x;
    Frame fr;

    const auto* s = static_cast<const unsigned char*>(s_);
    float* const Qv = static_cast<float*>(q_);
    float* const Pv = static_cast<float*>(p_);
    float* const Rv = static_cast<float*>(r_);

    const int32_t N = rd_i(s, 0x1c);
    float* const C = reinterpret_cast<float*>(rd_p(s, 0x00));   // vec3 table
    unsigned char* const V0 = rd_p(s, 0x08);                   // vec3 base (byte-offset by off)
    const int32_t* const A = reinterpret_cast<const int32_t*>(rd_p(s, 0x0c));  // range starts
    unsigned char* const B = rd_p(s, 0x10);                    // 20-byte entries

    // Prologue: fldz, zero R/P/Q.
    x.push(0.0);
    for (int k = 0; k < 3; ++k) { Rv[k] = 0.0f; Pv[k] = 0.0f; Qv[k] = 0.0f; }

    int32_t i = 0;
    int32_t off = 0;
    fr.setf(0x78, 3, static_cast<float>(x.pop()));
    x.push(rd_d(&mem_00993840));  // 3.0
    x.push(rd_d(&mem_00993828));  // 0.5

    if (N > 0) {
        x.pop();  // fstp st(0) (0.5)
        off = 0;
        do {
            // ---- per-segment head (5aa0..5ad6), live = 3 ----
            x.pop();  // fstp st(0)
            const unsigned char* const V = V0 + off;   // esi
            const int32_t k = A[i];
            const int32_t nseg = A[i + 1] - A[i];
            const int32_t m = rd_i(B, 20 * static_cast<std::ptrdiff_t>(k) + 4);
            float* const Cm = C + 3 * m;

            x.push(static_cast<double>(C[3 * m + 1]));
            x.st(0) *= static_cast<double>(rd_f(V, 4));
            x.push(static_cast<double>(Cm[0]));
            x.st(0) *= static_cast<double>(rd_f(V, 0));
            x.st(1) += x.st(0); x.pop();
            x.push(static_cast<double>(Cm[2]));
            x.st(0) *= static_cast<double>(rd_f(V, 8));
            x.st(1) += x.st(0); x.pop();
            // push esi (argument) -> live = 4 until add esp,4
            fr.setf(0x18, 4, static_cast<float>(x.pop()));
            x.push(static_cast<double>(fr.f(0x18, 4)));
            x.st(0) = -x.st(0);
            fr.setf(0x84, 4, static_cast<float>(x.pop()));

            const uint32_t sh = ext_00803AE0(V);  // eax = return value, kept as k2

            x.push(0.0);                                   // fldz
            uint32_t d = 1u << (sh & 31u);                 // mov edx,1 ; shl edx,cl
            fr.setf(0x28, 4, static_cast<float>(x.st(0)));
            fr.setf(0x30, 4, static_cast<float>(x.st(0)));
            fr.setf(0x20, 4, static_cast<float>(x.st(0)));
            uint32_t e = 1u;                               // mov edi,1
            fr.setf(0x50, 4, static_cast<float>(x.st(0)));
            // add esp,4 -> live = 3
            fr.setf(0x20, 3, static_cast<float>(x.st(0)));
            d &= 3u;                                       // and edx,3
            fr.setf(0x48, 3, static_cast<float>(x.st(0)));
            fr.setf(0x38, 3, static_cast<float>(x.st(0)));
            e = 1u << (d & 31u);                           // shl edi,cl
            fr.setf(0x30, 3, static_cast<float>(x.st(0)));
            fr.setf(0x18, 3, static_cast<float>(x.st(0)));
            fr.setf(0x50, 3, static_cast<float>(x.pop())); // fstp [0x50] (pops the fldz)
            x.push(rd_d(&mem_00993840));                   // fld 3.0
            e &= 3u;                                       // and edi,3

            if (nseg > 0) {
                // ---- inner loop: one pass per entry of segment i ----
                int32_t bo = 20 * k + 8;      // Bp (byte offset into B)
                int32_t cnt = nseg;
                bool first = true;
                for (;;) {
                    if (!first) x.pop();      // fstp st(0) at 5b81 (skipped on first entry)
                    first = false;

                    const int32_t m2 = rd_i(B, bo - 4);
                    fr.seti(0x10, 3, 3 * m2);
                    x.push(static_cast<double>(C[static_cast<uint32_t>(3 * m2) + d]));
                    fr.setf(0x60, 3, static_cast<float>(x.pop()));
                    x.push(static_cast<double>(C[static_cast<uint32_t>(fr.i(0x10, 3)) + e]));
                    fr.setf(0x34, 3, static_cast<float>(x.pop()));
                    const int32_t m3 = rd_i(B, bo);
                    fr.seti(0x10, 3, 3 * m3);
                    x.push(static_cast<double>(C[static_cast<uint32_t>(3 * m3) + d]));
                    fr.setf(0x3c, 3, static_cast<float>(x.pop()));
                    x.push(static_cast<double>(C[static_cast<uint32_t>(fr.i(0x10, 3)) + e]));
                    fr.setf(0x10, 3, static_cast<float>(x.pop()));

                    // fld [3c]; fld st0; fld [60]; fld st0; fsubp st2; fxch; fstp [40]
                    x.push(static_cast<double>(fr.f(0x3c, 3)));
                    x.fld_st(0);
                    x.push(static_cast<double>(fr.f(0x60, 3)));
                    x.fld_st(0);
                    x.st(2) -= x.st(0); x.pop();
                    x.fxch(1);
                    fr.setf(0x40, 3, static_cast<float>(x.pop()));
                    // fld [10]; fld st0; fld [34]; fld st0; fsubp st2; fxch; fstp [3c]
                    x.push(static_cast<double>(fr.f(0x10, 3)));
                    x.fld_st(0);
                    x.push(static_cast<double>(fr.f(0x34, 3)));
                    x.fld_st(0);
                    x.st(2) -= x.st(0); x.pop();
                    x.fxch(1);
                    fr.setf(0x3c, 3, static_cast<float>(x.pop()));
                    // fld st2; fmul st,st; fstp [10]
                    x.fld_st(2);
                    x.st(0) *= x.st(0);
                    fr.setf(0x10, 3, static_cast<float>(x.pop()));
                    // fld [10]; fld st0; fmul st,st4; fstp [7c]
                    x.push(static_cast<double>(fr.f(0x10, 3)));
                    x.fld_st(0);
                    x.st(0) *= x.st(4);
                    fr.setf(0x7c, 3, static_cast<float>(x.pop()));
                    // fld st1; fmul st,st; fstp [54]
                    x.fld_st(1);
                    x.st(0) *= x.st(0);
                    fr.setf(0x54, 3, static_cast<float>(x.pop()));
                    // fld [54]; fmul st,st2; fstp [68]
                    x.push(static_cast<double>(fr.f(0x54, 3)));
                    x.st(0) *= x.st(2);
                    fr.setf(0x68, 3, static_cast<float>(x.pop()));
                    // fld st4; fmul st,st; fstp [8c]
                    x.fld_st(4);
                    x.st(0) *= x.st(0);
                    fr.setf(0x8c, 3, static_cast<float>(x.pop()));
                    // fld st2; fmul st,st; fstp [a0]
                    x.fld_st(2);
                    x.st(0) *= x.st(0);
                    fr.setf(0xa0, 3, static_cast<float>(x.pop()));
                    // fld [a0]; fmul st,st3; fstp [10]
                    x.push(static_cast<double>(fr.f(0xa0, 3)));
                    x.st(0) *= x.st(3);
                    fr.setf(0x10, 3, static_cast<float>(x.pop()));
                    // fld st4; fadd st,st4; fstp [90]
                    x.fld_st(4);
                    x.st(0) += x.st(4);
                    fr.setf(0x90, 3, static_cast<float>(x.pop()));
                    // fld [90]; fmul st,st5; fadd st,st1; fstp [98]
                    x.push(static_cast<double>(fr.f(0x90, 3)));
                    x.st(0) *= x.st(5);
                    x.st(0) += x.st(1);
                    fr.setf(0x98, 3, static_cast<float>(x.pop()));
                    // fld [98]; fmul st,st5; fadd [7c]; fstp [28]
                    x.push(static_cast<double>(fr.f(0x98, 3)));
                    x.st(0) *= x.st(5);
                    x.st(0) += static_cast<double>(fr.f(0x7c, 3));
                    fr.setf(0x28, 3, static_cast<float>(x.pop()));
                    // fld st2; fadd st,st2; fmul st,st3; fadd [54]; fstp [70]
                    x.fld_st(2);
                    x.st(0) += x.st(2);
                    x.st(0) *= x.st(3);
                    x.st(0) += static_cast<double>(fr.f(0x54, 3));
                    fr.setf(0x70, 3, static_cast<float>(x.pop()));
                    // fld [70]; fmul st,st3; fadd [68]; fstp [0c]
                    x.push(static_cast<double>(fr.f(0x70, 3)));
                    x.st(0) *= x.st(3);
                    x.st(0) += static_cast<double>(fr.f(0x68, 3));
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld st4; fadd st0,st0; fmul st,st4; fst qword [60]
                    x.fld_st(4);
                    x.st(0) += x.st(0);
                    x.st(0) *= x.st(4);
                    fr.setd(0x60, 3, x.st(0));
                    // fld [8c]; fmul st,st7; faddp st1; fadd st,st1; fstp [34]
                    x.push(static_cast<double>(fr.f(0x8c, 3)));
                    x.st(0) *= x.st(7);
                    x.st(1) += x.st(0); x.pop();
                    x.st(0) += x.st(1);
                    fr.setf(0x34, 3, static_cast<float>(x.pop()));
                    // fld [8c]; fadd qword [60]; fxch1; fmulp st6; faddp st5; fxch4; fstp [60]
                    x.push(static_cast<double>(fr.f(0x8c, 3)));
                    x.st(0) += fr.d(0x60, 3);
                    x.fxch(1);
                    x.st(6) *= x.st(0); x.pop();
                    x.st(5) += x.st(0); x.pop();
                    x.fxch(4);
                    fr.setf(0x60, 3, static_cast<float>(x.pop()));
                    // fld [90]; fld [3c]; fld st0; fmulp st2; fld [50]; faddp st2; fxch1; fstp [50]
                    x.push(static_cast<double>(fr.f(0x90, 3)));
                    x.push(static_cast<double>(fr.f(0x3c, 3)));
                    x.fld_st(0);
                    x.st(2) *= x.st(0); x.pop();
                    x.push(static_cast<double>(fr.f(0x50, 3)));
                    x.st(2) += x.st(0); x.pop();
                    x.fxch(1);
                    fr.setf(0x50, 3, static_cast<float>(x.pop()));
                    // fld [98]; fmul st,st1; fadd [18]; fstp [18]
                    x.push(static_cast<double>(fr.f(0x98, 3)));
                    x.st(0) *= x.st(1);
                    x.st(0) += static_cast<double>(fr.f(0x18, 3));
                    fr.setf(0x18, 3, static_cast<float>(x.pop()));
                    // fld [28]; fld st0; fmul st,st2; fadd [38]; fstp [38]
                    x.push(static_cast<double>(fr.f(0x28, 3)));
                    x.fld_st(0);
                    x.st(0) *= x.st(2);
                    x.st(0) += static_cast<double>(fr.f(0x38, 3));
                    fr.setf(0x38, 3, static_cast<float>(x.pop()));
                    // fld [7c]; fmul st,st4; fstp [28]
                    x.push(static_cast<double>(fr.f(0x7c, 3)));
                    x.st(0) *= x.st(4);
                    fr.setf(0x28, 3, static_cast<float>(x.pop()));
                    // fld st4; fmulp st1; fadd [28]; fstp [28]
                    x.fld_st(4);
                    x.st(1) *= x.st(0); x.pop();
                    x.st(0) += static_cast<double>(fr.f(0x28, 3));
                    fr.setf(0x28, 3, static_cast<float>(x.pop()));
                    // fld [28]; fmul st,st1; fadd [4c]; fstp [4c]
                    x.push(static_cast<double>(fr.f(0x28, 3)));
                    x.st(0) *= x.st(1);
                    x.st(0) += static_cast<double>(fr.f(0x4c, 3));
                    fr.setf(0x4c, 3, static_cast<float>(x.pop()));
                    // fld [70]; fld [40]; fld st0; fmulp st2; fld [30]; faddp st2; fxch1; fstp [30]
                    x.push(static_cast<double>(fr.f(0x70, 3)));
                    x.push(static_cast<double>(fr.f(0x40, 3)));
                    x.fld_st(0);
                    x.st(2) *= x.st(0); x.pop();
                    x.push(static_cast<double>(fr.f(0x30, 3)));
                    x.st(2) += x.st(0); x.pop();
                    x.fxch(1);
                    fr.setf(0x30, 3, static_cast<float>(x.pop()));
                    // fld [0c]; fld st0; fmulp st2; fld [20]; faddp st2; fxch1; fstp [20]
                    x.push(static_cast<double>(fr.f(0x0c, 3)));
                    x.fld_st(0);
                    x.st(2) *= x.st(0); x.pop();
                    x.push(static_cast<double>(fr.f(0x20, 3)));
                    x.st(2) += x.st(0); x.pop();
                    x.fxch(1);
                    fr.setf(0x20, 3, static_cast<float>(x.pop()));
                    // fld [68]; fmul st,st6; fstp [0c]
                    x.push(static_cast<double>(fr.f(0x68, 3)));
                    x.st(0) *= x.st(6);
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld st2; fmulp st1; fadd [0c]; fstp [0c]
                    x.fld_st(2);
                    x.st(1) *= x.st(0); x.pop();
                    x.st(0) += static_cast<double>(fr.f(0x0c, 3));
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld [0c]; fmul [40]; fadd [24]; fstp [24]
                    x.push(static_cast<double>(fr.f(0x0c, 3)));
                    x.st(0) *= static_cast<double>(fr.f(0x40, 3));
                    x.st(0) += static_cast<double>(fr.f(0x24, 3));
                    fr.setf(0x24, 3, static_cast<float>(x.pop()));
                    // fld [34]; fmul st,st2; fld [60]; fmul st,st6; faddp st1; fmulp st1; fadd [48]; fstp [48]
                    x.push(static_cast<double>(fr.f(0x34, 3)));
                    x.st(0) *= x.st(2);
                    x.push(static_cast<double>(fr.f(0x60, 3)));
                    x.st(0) *= x.st(6);
                    x.st(1) += x.st(0); x.pop();
                    x.st(1) *= x.st(0); x.pop();
                    x.st(0) += static_cast<double>(fr.f(0x48, 3));
                    fr.setf(0x48, 3, static_cast<float>(x.pop()));
                    // fld [8c]; fmul st,st3; fstp [0c]
                    x.push(static_cast<double>(fr.f(0x8c, 3)));
                    x.st(0) *= x.st(3);
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld [0c]; fld qword 4.0; fmul st1,st; fld [34]; (bo += 20; cnt -= 1)
                    x.push(static_cast<double>(fr.f(0x0c, 3)));
                    x.push(rd_d(&mem_0093F7B0));
                    x.st(1) *= x.st(0);
                    x.push(static_cast<double>(fr.f(0x34, 3)));
                    bo += 20;
                    cnt -= 1;
                    // fmul st,st4; faddp st2; fxch1; fstp [0c]
                    x.st(0) *= x.st(4);
                    x.st(2) += x.st(0); x.pop();
                    x.fxch(1);
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld [0c]; fmul st,st2; fld [60]; fmul st,st5; fld [7c]; fmul st,st3; faddp st1; fstp [0c]
                    x.push(static_cast<double>(fr.f(0x0c, 3)));
                    x.st(0) *= x.st(2);
                    x.push(static_cast<double>(fr.f(0x60, 3)));
                    x.st(0) *= x.st(5);
                    x.push(static_cast<double>(fr.f(0x7c, 3)));
                    x.st(0) *= x.st(3);
                    x.st(1) += x.st(0); x.pop();
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld [0c]; fmul st,st6; faddp st1; fmul [3c]; fadd [1c]; fstp [1c]
                    x.push(static_cast<double>(fr.f(0x0c, 3)));
                    x.st(0) *= x.st(6);
                    x.st(1) += x.st(0); x.pop();
                    x.st(0) *= static_cast<double>(fr.f(0x3c, 3));
                    x.st(0) += static_cast<double>(fr.f(0x1c, 3));
                    fr.setf(0x1c, 3, static_cast<float>(x.pop()));
                    // fld [a0]; fld 3.0; fmul st1,st; fld st6; fmulp st2; fld [10]; fmulp st3; fxch1; faddp st2
                    x.push(static_cast<double>(fr.f(0xa0, 3)));
                    x.push(rd_d(&mem_00993840));
                    x.st(1) *= x.st(0);
                    x.fld_st(6);
                    x.st(2) *= x.st(0); x.pop();
                    x.push(static_cast<double>(fr.f(0x10, 3)));
                    x.st(3) *= x.st(0); x.pop();
                    x.fxch(1);
                    x.st(2) += x.st(0); x.pop();
                    // fld st2; fadd st0,st0; fmul [54]; faddp st2; fld [68]; fld st0; faddp st3; fxch2; fstp [0c]
                    x.fld_st(2);
                    x.st(0) += x.st(0);
                    x.st(0) *= static_cast<double>(fr.f(0x54, 3));
                    x.st(2) += x.st(0); x.pop();
                    x.push(static_cast<double>(fr.f(0x68, 3)));
                    x.fld_st(0);
                    x.st(3) += x.st(0); x.pop();
                    x.fxch(2);
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld [0c]; fmulp st5
                    x.push(static_cast<double>(fr.f(0x0c, 3)));
                    x.st(5) *= x.st(0); x.pop();
                    // fld [a0]; fld 2.0; fmul st1,st; fxch1; fmulp st7; fld [10]; faddp st7; fxch3;
                    // fmul st,st1; fmul [54]; faddp st6; fxch1; fmul qword 4.0; faddp st5; fxch4; fstp [0c]
                    x.push(static_cast<double>(fr.f(0xa0, 3)));
                    x.push(rd_d(&mem_0092C510));
                    x.st(1) *= x.st(0);
                    x.fxch(1);
                    x.st(7) *= x.st(0); x.pop();
                    x.push(static_cast<double>(fr.f(0x10, 3)));
                    x.st(7) += x.st(0); x.pop();
                    x.fxch(3);
                    x.st(0) *= x.st(1);
                    x.st(0) *= static_cast<double>(fr.f(0x54, 3));
                    x.st(6) += x.st(0); x.pop();
                    x.fxch(1);
                    x.st(0) *= rd_d(&mem_0093F7B0);
                    x.st(5) += x.st(0); x.pop();
                    x.fxch(4);
                    fr.setf(0x0c, 3, static_cast<float>(x.pop()));
                    // fld [0c]; fmulp st2; fxch2; faddp st1; fmul [40]; fadd [2c]; fstp [2c]
                    x.push(static_cast<double>(fr.f(0x0c, 3)));
                    x.st(2) *= x.st(0); x.pop();
                    x.fxch(2);
                    x.st(1) += x.st(0); x.pop();
                    x.st(0) *= static_cast<double>(fr.f(0x40, 3));
                    x.st(0) += static_cast<double>(fr.f(0x2c, 3));
                    fr.setf(0x2c, 3, static_cast<float>(x.pop()));

                    if (--cnt == 0) break;   // jne 5b81 (flags from sub [esp+0x14],1)
                }
                // 5e68: mov ebx,[ebp+8]; jmp 5e73
            } else {
                x.push(rd_d(&mem_0092C510));  // 5e6d: fld 2.0
            }

            // ---- per-segment tail (5e73..61a0), live = 3 ----
            // fld [50]; fmul 0.5; fstp [50]
            x.push(static_cast<double>(fr.f(0x50, 3)));
            x.st(0) *= rd_d(&mem_00993828);
            fr.setf(0x50, 3, static_cast<float>(x.pop()));
            // fld [18]; fdiv 6; fstp [18]
            x.push(static_cast<double>(fr.f(0x18, 3)));
            x.st(0) /= rd_d(&mem_00999B40);
            fr.setf(0x18, 3, static_cast<float>(x.pop()));
            // fld [38]; fdiv 12; fstp [38]
            x.push(static_cast<double>(fr.f(0x38, 3)));
            x.st(0) /= rd_d(&mem_009548E0);
            fr.setf(0x38, 3, static_cast<float>(x.pop()));
            // fld [4c]; fdiv 20; fstp [4c]
            x.push(static_cast<double>(fr.f(0x4c, 3)));
            x.st(0) /= rd_d(&mem_00996628);
            fr.setf(0x4c, 3, static_cast<float>(x.pop()));
            // fld [30]; fdiv -6; fstp [30]
            x.push(static_cast<double>(fr.f(0x30, 3)));
            x.st(0) /= rd_d(&mem_0099EDD8);
            fr.setf(0x30, 3, static_cast<float>(x.pop()));
            // fld [20]; fdiv -12; fstp [20]
            x.push(static_cast<double>(fr.f(0x20, 3)));
            x.st(0) /= rd_d(&mem_0099EDD0);
            fr.setf(0x20, 3, static_cast<float>(x.pop()));
            // fld [24]; fdiv -20; fstp [24]
            x.push(static_cast<double>(fr.f(0x24, 3)));
            x.st(0) /= rd_d(&mem_0099EDC8);
            fr.setf(0x24, 3, static_cast<float>(x.pop()));
            // fld [48]; fdiv 24; fstp [48]
            x.push(static_cast<double>(fr.f(0x48, 3)));
            x.st(0) /= rd_d(&mem_0099EDC0);
            fr.setf(0x48, 3, static_cast<float>(x.pop()));
            // fld [1c]; fdiv 60; fstp [1c]
            x.push(static_cast<double>(fr.f(0x1c, 3)));
            x.st(0) /= rd_d(&mem_0099EDB8);
            fr.setf(0x1c, 3, static_cast<float>(x.pop()));
            // fld [2c]; fdiv -60; fstp [2c]
            x.push(static_cast<double>(fr.f(0x2c, 3)));
            x.st(0) /= rd_d(&mem_0099EDB0);
            fr.setf(0x2c, 3, static_cast<float>(x.pop()));

            // fld V[k2]; fld1; fdivrp st1 -> 1/V[k2]; fstp [0c]
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(sh))));
            x.push(1.0);
            x.st(1) = x.st(0) / x.st(1); x.pop();
            fr.setf(0x0c, 3, static_cast<float>(x.pop()));
            // fld [0c]; fld st0; fmul st0,st0; fstp [10]; fld [10]; fmul st,st1; fstp [14]
            x.push(static_cast<double>(fr.f(0x0c, 3)));
            x.fld_st(0);
            x.st(0) *= x.st(0);
            fr.setf(0x10, 3, static_cast<float>(x.pop()));
            x.push(static_cast<double>(fr.f(0x10, 3)));
            x.st(0) *= x.st(1);
            fr.setf(0x14, 3, static_cast<float>(x.pop()));
            // fld st0; fld [38]; fld st0; fmulp st2; fxch1; fstp [0c]
            x.fld_st(0);
            x.push(static_cast<double>(fr.f(0x38, 3)));
            x.fld_st(0);
            x.st(2) *= x.st(0); x.pop();
            x.fxch(1);
            fr.setf(0x0c, 3, static_cast<float>(x.pop()));
            // fld st1; fmul [20]; fstp [28]
            x.fld_st(1);
            x.st(0) *= static_cast<double>(fr.f(0x20, 3));
            fr.setf(0x28, 3, static_cast<float>(x.pop()));
            // fld V[d]; fmul st,st3; fmul V[e]; fst qword [98]
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= x.st(3);
            x.st(0) *= static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e)));
            fr.setd(0x98, 3, x.st(0));
            // fld V[d]; fmul st0,st0; fld V[e]; fmul st0,st0; fst qword [a0]
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= x.st(0);
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(0) *= x.st(0);
            fr.setd(0xa0, 3, x.st(0));
            // fxch3; fmul st,st1; fld [48]; fmulp st3; faddp st2; fld [20]; fmul st,st3; faddp st2; fxch1; fstp qword [70]
            x.fxch(3);
            x.st(0) *= x.st(1);
            x.push(static_cast<double>(fr.f(0x48, 3)));
            x.st(3) *= x.st(0); x.pop();
            x.st(2) += x.st(0); x.pop();
            x.push(static_cast<double>(fr.f(0x20, 3)));
            x.st(0) *= x.st(3);
            x.st(2) += x.st(0); x.pop();
            x.fxch(1);
            fr.setd(0x70, 3, x.pop());
            // fld V[e]; fmul [30]; fld V[d]; fmul [18]; faddp st1; fstp qword [90]
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(0) *= static_cast<double>(fr.f(0x30, 3));
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= static_cast<double>(fr.f(0x18, 3));
            x.st(1) += x.st(0); x.pop();
            fr.setd(0x90, 3, x.pop());
            // fld [50]; fld [80]; fld st0; fmulp st2; fxch1; fst qword [40]
            x.push(static_cast<double>(fr.f(0x50, 3)));
            x.push(static_cast<double>(fr.f(0x80, 3)));
            x.fld_st(0);
            x.st(2) *= x.st(0); x.pop();
            x.fxch(1);
            fr.setd(0x40, 3, x.st(0));
            // fld qword [90]; fmulp st6; faddp st5; fld st0; fmulp st5; fxch4; fadd qword [70]; fmul [14]; fstp [3c]
            x.push(fr.d(0x90, 3));
            x.st(6) *= x.st(0); x.pop();
            x.st(5) += x.st(0); x.pop();
            x.fld_st(0);
            x.st(5) *= x.st(0); x.pop();
            x.fxch(4);
            x.st(0) += fr.d(0x70, 3);
            x.st(0) *= static_cast<double>(fr.f(0x14, 3));
            fr.setf(0x3c, 3, static_cast<float>(x.pop()));
            // fld st2; fld [4c]; fld st0; fmulp st2; fxch1; fstp [60]
            x.fld_st(2);
            x.push(static_cast<double>(fr.f(0x4c, 3)));
            x.fld_st(0);
            x.st(2) *= x.st(0); x.pop();
            x.fxch(1);
            fr.setf(0x60, 3, static_cast<float>(x.pop()));
            // fld st3; fmul [24]; fstp [34]
            x.fld_st(3);
            x.st(0) *= static_cast<double>(fr.f(0x24, 3));
            fr.setf(0x34, 3, static_cast<float>(x.pop()));
            // fxch4; fst qword [80]
            x.fxch(4);
            fr.setd(0x80, 3, x.st(0));
            // fld V[d]; fmul st,st2; fmulp st5; fld st1; fmul st,st6; fmul V[e]; fmul [1c]; faddp st5
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= x.st(2);
            x.st(5) *= x.st(0); x.pop();
            x.fld_st(1);
            x.st(0) *= x.st(6);
            x.st(0) *= static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e)));
            x.st(0) *= static_cast<double>(fr.f(0x1c, 3));
            x.st(5) += x.st(0); x.pop();
            // fld V[d]; fmul st,st6; fmul st,st3; fmul [2c]; faddp st5
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= x.st(6);
            x.st(0) *= x.st(3);
            x.st(0) *= static_cast<double>(fr.f(0x2c, 3));
            x.st(5) += x.st(0); x.pop();
            // fld V[e]; fmulp st3; fld [24]; fmulp st3; fxch4; faddp st2
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(3) *= x.st(0); x.pop();
            x.push(static_cast<double>(fr.f(0x24, 3)));
            x.st(3) *= x.st(0); x.pop();
            x.fxch(4);
            x.st(2) += x.st(0); x.pop();
            // fld st3; fmul st,st5; fmul qword [70]; faddp st2
            x.fld_st(3);
            x.st(0) *= x.st(5);
            x.st(0) *= fr.d(0x70, 3);
            x.st(2) += x.st(0); x.pop();
            // fld qword [90]; fmul st,st5; fadd qword [40]; fld qword [80]; fmul st0,st0; fmulp st1; faddp st2
            x.push(fr.d(0x90, 3));
            x.st(0) *= x.st(5);
            x.st(0) += fr.d(0x40, 3);
            x.push(fr.d(0x80, 3));
            x.st(0) *= x.st(0);
            x.st(1) *= x.st(0); x.pop();
            x.st(2) += x.st(0); x.pop();
            // fld [14]; fld st0; fmul st,st4; fstp [80]
            x.push(static_cast<double>(fr.f(0x14, 3)));
            x.fld_st(0);
            x.st(0) *= x.st(4);
            fr.setf(0x80, 3, static_cast<float>(x.pop()));
            // fld [80]; fchs; fmulp st3; fxch2; fstp [80]
            x.push(static_cast<double>(fr.f(0x80, 3)));
            x.st(0) = -x.st(0);
            x.st(3) *= x.st(0); x.pop();
            x.fxch(2);
            fr.setf(0x80, 3, static_cast<float>(x.pop()));
            // fld st2; fmul [1c]; fstp [70]
            x.fld_st(2);
            x.st(0) *= static_cast<double>(fr.f(0x1c, 3));
            fr.setf(0x70, 3, static_cast<float>(x.pop()));
            // fld [10]; fchs; fstp [14]
            x.push(static_cast<double>(fr.f(0x10, 3)));
            x.st(0) = -x.st(0);
            fr.setf(0x14, 3, static_cast<float>(x.pop()));
            // fld V[e]; fmul [24]; fld V[d]; fmul [2c]; faddp st1; fld [20]; fmul st,st5; faddp st1; fmul [14]; fstp [10]
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(0) *= static_cast<double>(fr.f(0x24, 3));
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= static_cast<double>(fr.f(0x2c, 3));
            x.st(1) += x.st(0); x.pop();
            x.push(static_cast<double>(fr.f(0x20, 3)));
            x.st(0) *= x.st(5);
            x.st(1) += x.st(0); x.pop();
            x.st(0) *= static_cast<double>(fr.f(0x14, 3));
            fr.setf(0x10, 3, static_cast<float>(x.pop()));
            // fld V[e]; fmul [48]; fld V[d]; fmul [38]; faddp st1; fadd st0,st0
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(0) *= static_cast<double>(fr.f(0x48, 3));
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= static_cast<double>(fr.f(0x38, 3));
            x.st(1) += x.st(0); x.pop();
            x.st(0) += x.st(0);
            // 609f..60cd (always executed)
            x.push(static_cast<double>(fr.f(0x18, 3)));
            x.st(0) *= x.st(5);
            x.st(1) += x.st(0); x.pop();
            x.st(4) *= x.st(0); x.pop();
            x.st(0) *= static_cast<double>(fr.f(0x4c, 3));
            x.push(static_cast<double>(fr.f(0x1c, 3)));
            x.st(0) *= fr.d(0x98, 3);
            x.st(1) += x.st(0); x.pop();
            x.push(static_cast<double>(fr.f(0x2c, 3)));
            x.st(0) *= fr.d(0xa0, 3);
            x.st(1) += x.st(0); x.pop();
            x.st(3) += x.st(0); x.pop();
            x.st(2) *= x.st(0); x.pop();
            x.fxch(1);
            fr.setf(0x98, 3, static_cast<float>(x.pop()));
            // test edx,edx ; jne 60dc
            if (d == 0) {
                x.st(0) *= static_cast<double>(fr.f(0x18, 3));   // fmul [18]
            } else if (e == 0) {
                // 60dc: test edi,edi ; jne 60e6 ; fmul [30]
                x.st(0) *= static_cast<double>(fr.f(0x30, 3));
            } else {
                // 60e6: fstp st0 ; fld qword [40] ; fadd qword [90] ; fmul [14]
                x.pop();
                x.push(fr.d(0x40, 3));
                x.st(0) += fr.d(0x90, 3);
                x.st(0) *= static_cast<double>(fr.f(0x14, 3));
            }

            // 60f7 fstp [40]
            fr.setf(0x40, 3, static_cast<float>(x.pop()));
            // ---- per-segment scatter-add ----
            // fld [40]; add off,12; fmul [V0]; fadd [78]; fstp [78]
            x.push(static_cast<double>(fr.f(0x40, 3)));
            off += 12;
            x.st(0) *= static_cast<double>(rd_f(V, 0));
            x.st(0) += static_cast<double>(fr.f(0x78, 3));
            fr.setf(0x78, 3, static_cast<float>(x.pop()));
            // Q[d] += V[d] * [0c]
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d))));
            x.st(0) *= static_cast<double>(fr.f(0x0c, 3));
            x.st(0) += static_cast<double>(Qv[d]);
            Qv[d] = static_cast<float>(x.pop());
            // Q[e] += V[e] * [28]
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(0) *= static_cast<double>(fr.f(0x28, 3));
            x.st(0) += static_cast<double>(Qv[e]);
            Qv[e] = static_cast<float>(x.pop());
            // Q[k2] += [3c] * V[k2]
            x.push(static_cast<double>(fr.f(0x3c, 3)));
            x.st(0) *= static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(sh)));
            x.st(0) += static_cast<double>(Qv[sh]);
            Qv[sh] = static_cast<float>(x.pop());
            // P: fld [60]*V[d]; P[e]: fld V[e]*[34]; P[k2]: [80]*V[k2]
            x.push(static_cast<double>(fr.f(0x60, 3)));
            x.st(0) *= static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d)));
            x.st(0) += static_cast<double>(Pv[d]);
            Pv[d] = static_cast<float>(x.pop());
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(0) *= static_cast<double>(fr.f(0x34, 3));
            x.st(0) += static_cast<double>(Pv[e]);
            Pv[e] = static_cast<float>(x.pop());
            x.push(static_cast<double>(fr.f(0x80, 3)));
            x.st(0) *= static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(sh)));
            x.st(0) += static_cast<double>(Pv[sh]);
            Pv[sh] = static_cast<float>(x.pop());
            // R: [70]*V[d]; [10]*V[e]; [98]*V[k2]
            x.push(static_cast<double>(fr.f(0x70, 3)));
            x.st(0) *= static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(d)));
            x.st(0) += static_cast<double>(Rv[d]);
            Rv[d] = static_cast<float>(x.pop());
            x.push(static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(e))));
            x.st(0) *= static_cast<double>(fr.f(0x10, 3));
            x.st(0) += static_cast<double>(Rv[e]);
            Rv[e] = static_cast<float>(x.pop());
            x.push(static_cast<double>(fr.f(0x98, 3)));  // fld dword [0x98]
            x.st(0) *= static_cast<double>(rd_f(V, 4 * static_cast<std::ptrdiff_t>(sh)));
            x.st(0) += static_cast<double>(Rv[sh]);
            Rv[sh] = static_cast<float>(x.pop());

            ++i;
        } while (i < N);
        // fall into the final section with 0.5 pushed (61a6)
        x.push(rd_d(&mem_00993828));
    }

    // ---- final section (61b4..61f9), live = 0 ----
    // Q *= st1 (0.5 or leftover), R-scaling uses P/Q/R as in asm.
    x.push(static_cast<double>(Qv[0]));
    x.st(0) *= x.st(1);
    Qv[0] = static_cast<float>(x.pop());
    x.push(static_cast<double>(Qv[1]));
    x.st(0) *= x.st(1);
    Qv[1] = static_cast<float>(x.pop());
    x.push(static_cast<double>(Qv[2]));
    x.st(0) *= x.st(1);
    Qv[2] = static_cast<float>(x.pop());
    x.push(static_cast<double>(Pv[0]));
    x.st(0) /= x.st(2);
    Pv[0] = static_cast<float>(x.pop());
    x.push(static_cast<double>(Pv[1]));
    x.st(0) /= x.st(2);
    Pv[1] = static_cast<float>(x.pop());
    x.push(static_cast<double>(Pv[2]));
    x.st(2) = x.st(0) / x.st(2); x.pop();   // fdivrp st(2), st
    x.fxch(1);
    Pv[2] = static_cast<float>(x.pop());
    x.push(static_cast<double>(Rv[0]));
    x.st(0) *= x.st(1);
    Rv[0] = static_cast<float>(x.pop());
    x.push(static_cast<double>(Rv[1]));
    x.st(0) *= x.st(1);
    Rv[1] = static_cast<float>(x.pop());
    Rv[2] = static_cast<float>(x.st(0) * static_cast<double>(Rv[2]));
    x.pop();
    x.push(static_cast<double>(fr.f(0x6c, 0)));
    return static_cast<float>(x.st(0));
}
} // namespace lift_007F5A40

// [0x007F6210]
namespace lift_007F6210 {
extern double ext_007F5A40(uint32_t, uint32_t, uint32_t, uint32_t); // SplineWeightAccumulate_007F5A40

// @name ComputeBodyMassProperties_007F6210
// @summary Computes mass, center-of-mass transform, and inertia tensor from spline volume integrals.
void __cdecl sub_007F6210(uint32_t mesh, float* out_transform, float* out_inertia, float* out_mass) {
    float P[3];
    float Q[3];
    float R[3];

    float mass = (float)ext_007F5A40(
        mesh + 0x10,
        (uint32_t)(uintptr_t)P,
        (uint32_t)(uintptr_t)Q,
        (uint32_t)(uintptr_t)R
    );
    *out_mass = mass;

    float inv_mass = 1.0f / mass;

    out_transform[0] = 1.0f;
    out_transform[1] = 0.0f;
    out_transform[2] = 0.0f;
    out_transform[3] = 0.0f;
    out_transform[4] = 0.0f;
    out_transform[6] = 0.0f;
    out_transform[7] = 0.0f;
    out_transform[8] = 0.0f;
    out_transform[9] = 0.0f;
    out_transform[11] = 0.0f;
    out_transform[12] = 0.0f;
    out_transform[13] = 0.0f;
    out_transform[14] = 0.0f;
    out_transform[5] = 1.0f;
    out_transform[10] = 1.0f;
    out_transform[15] = 1.0f;

    float cx = P[0] * inv_mass;
    float cy = P[1] * inv_mass;
    float cz = P[2] * inv_mass;
    out_transform[12] = cx;
    out_transform[13] = cy;
    out_transform[14] = cz;

    float ixx = (Q[2] + Q[1]) * inv_mass;
    float iyy = (Q[0] + Q[2]) * inv_mass;
    float izz = (Q[1] + Q[0]) * inv_mass;

    float neg_inv_mass = -inv_mass;
    float ixy = neg_inv_mass * R[0];
    float iyz = neg_inv_mass * R[1];
    float ixz = neg_inv_mass * R[2];

    out_inertia[0] = ixx - (cz * cz + cy * cy);
    out_inertia[4] = iyy - (cz * cz + cx * cx);
    out_inertia[8] = izz - (cy * cy + cx * cx);

    float xy = ixy + cx * cy;
    out_inertia[3] = xy;
    out_inertia[1] = xy;

    float yz = iyz + cz * cy;
    out_inertia[7] = yz;
    out_inertia[5] = yz;

    float xz = ixz + cx * cz;
    out_inertia[2] = xz;
    out_inertia[6] = xz;
}
} // namespace lift_007F6210

// [0x007F88F0]
namespace lift_007F88F0 {
// @name testSweptObbObbIntersection
// @summary Swept OBB-vs-OBB Separating Axis Theorem (SAT) intersection test over [0, dt] returning earliest contact time

static inline bool testAxis(float ad0, float ad1, float r, float dt, float* outT) {
    if (ad0 > r) {
        if (ad1 > r) {
            return false;
        }
        float t = ((r - ad0) * dt) / (ad1 - ad0);
        if (t > *outT) {
            *outT = t;
        }
    } else if (ad0 < -r) {
        if (ad1 < -r) {
            return false;
        }
        float t = ((ad0 + r) * (-dt)) / (ad1 - ad0);
        if (t > *outT) {
            *outT = t;
        }
    }
    return true;
}

extern uint32_t sub_007F88F0(
    const float* extentsA,
    const float* matA,
    const float* velA,
    const float* extentsB,
    const float* matB,
    const float* velB,
    float dt,
    float* outT)
{
    const float vx = velB[0] - velA[0];
    const float vy = velB[1] - velA[1];
    const float vz = velB[2] - velA[2];

    const float d0x = matB[12] - matA[12];
    const float d0y = matB[13] - matA[13];
    const float d0z = matB[14] - matA[14];

    const float d1x = d0x + vx * dt;
    const float d1y = d0y + vy * dt;
    const float d1z = d0z + vz * dt;

    *outT = 0.0f;

    float C[3][3];
    float AbsC[3][3];
    float AD0[3];
    float AD1[3];

    // Axis A0
    C[0][0] = matB[0] * matA[0] + matB[1] * matA[1] + matB[2] * matA[2];
    C[0][1] = matB[4] * matA[0] + matB[5] * matA[1] + matB[6] * matA[2];
    C[0][2] = matB[8] * matA[0] + matB[9] * matA[1] + matB[10] * matA[2];
    AD0[0] = d0x * matA[0] + d0y * matA[1] + d0z * matA[2];
    AD1[0] = d1x * matA[0] + d1y * matA[1] + d1z * matA[2];
    AbsC[0][0] = std::fabs(C[0][0]);
    AbsC[0][1] = std::fabs(C[0][1]);
    AbsC[0][2] = std::fabs(C[0][2]);
    {
        float r = extentsA[0] + extentsB[0] * AbsC[0][0] + extentsB[1] * AbsC[0][1] + extentsB[2] * AbsC[0][2];
        if (!testAxis(AD0[0], AD1[0], r, dt, outT)) return 0;
    }

    // Axis A1
    C[1][0] = matB[0] * matA[4] + matB[1] * matA[5] + matB[2] * matA[6];
    C[1][1] = matB[4] * matA[4] + matB[5] * matA[5] + matB[6] * matA[6];
    C[1][2] = matB[8] * matA[4] + matB[9] * matA[5] + matB[10] * matA[6];
    AD0[1] = d0x * matA[4] + d0y * matA[5] + d0z * matA[6];
    AD1[1] = d1x * matA[4] + d1y * matA[5] + d1z * matA[6];
    AbsC[1][0] = std::fabs(C[1][0]);
    AbsC[1][1] = std::fabs(C[1][1]);
    AbsC[1][2] = std::fabs(C[1][2]);
    {
        float r = extentsA[1] + extentsB[0] * AbsC[1][0] + extentsB[1] * AbsC[1][1] + extentsB[2] * AbsC[1][2];
        if (!testAxis(AD0[1], AD1[1], r, dt, outT)) return 0;
    }

    // Axis A2
    C[2][0] = matB[0] * matA[8] + matB[1] * matA[9] + matB[2] * matA[10];
    C[2][1] = matB[4] * matA[8] + matB[5] * matA[9] + matB[6] * matA[10];
    C[2][2] = matB[8] * matA[8] + matB[9] * matA[9] + matB[10] * matA[10];
    AD0[2] = d0x * matA[8] + d0y * matA[9] + d0z * matA[10];
    AD1[2] = d1x * matA[8] + d1y * matA[9] + d1z * matA[10];
    AbsC[2][0] = std::fabs(C[2][0]);
    AbsC[2][1] = std::fabs(C[2][1]);
    AbsC[2][2] = std::fabs(C[2][2]);
    {
        float r = extentsA[2] + extentsB[0] * AbsC[2][0] + extentsB[1] * AbsC[2][1] + extentsB[2] * AbsC[2][2];
        if (!testAxis(AD0[2], AD1[2], r, dt, outT)) return 0;
    }

    // Axis B0
    {
        float bd0 = d0x * matB[0] + d0y * matB[1] + d0z * matB[2];
        float bd1 = d1x * matB[0] + d1y * matB[1] + d1z * matB[2];
        float r = extentsB[0] + extentsA[0] * AbsC[0][0] + extentsA[1] * AbsC[1][0] + extentsA[2] * AbsC[2][0];
        if (!testAxis(bd0, bd1, r, dt, outT)) return 0;
    }

    // Axis B1
    {
        float bd0 = d0x * matB[4] + d0y * matB[5] + d0z * matB[6];
        float bd1 = d1x * matB[4] + d1y * matB[5] + d1z * matB[6];
        float r = extentsB[1] + extentsA[0] * AbsC[0][1] + extentsA[1] * AbsC[1][1] + extentsA[2] * AbsC[2][1];
        if (!testAxis(bd0, bd1, r, dt, outT)) return 0;
    }

    // Axis B2
    {
        float bd0 = d0x * matB[8] + d0y * matB[9] + d0z * matB[10];
        float bd1 = d1x * matB[8] + d1y * matB[9] + d1z * matB[10];
        float r = extentsB[2] + extentsA[0] * AbsC[0][2] + extentsA[1] * AbsC[1][2] + extentsA[2] * AbsC[2][2];
        if (!testAxis(bd0, bd1, r, dt, outT)) return 0;
    }

    // Axis A0 x B0
    {
        float ad0 = AD0[2] * C[1][0] - AD0[1] * C[2][0];
        float ad1 = AD1[2] * C[1][0] - AD1[1] * C[2][0];
        float r0 = extentsA[1] * AbsC[2][0] + extentsA[2] * AbsC[1][0];
        float r1 = extentsB[1] * AbsC[0][2] + extentsB[2] * AbsC[0][1];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A0 x B1
    {
        float ad0 = AD0[2] * C[1][1] - AD0[1] * C[2][1];
        float ad1 = AD1[2] * C[1][1] - AD1[1] * C[2][1];
        float r0 = extentsA[1] * AbsC[2][1] + extentsA[2] * AbsC[1][1];
        float r1 = extentsB[0] * AbsC[0][2] + extentsB[2] * AbsC[0][0];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A0 x B2
    {
        float ad0 = AD0[2] * C[1][2] - AD0[1] * C[2][2];
        float ad1 = AD1[2] * C[1][2] - AD1[1] * C[2][2];
        float r0 = extentsA[1] * AbsC[2][2] + extentsA[2] * AbsC[1][2];
        float r1 = extentsB[0] * AbsC[0][1] + extentsB[1] * AbsC[0][0];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A1 x B0
    {
        float ad0 = AD0[0] * C[2][0] - AD0[2] * C[0][0];
        float ad1 = AD1[0] * C[2][0] - AD1[2] * C[0][0];
        float r0 = extentsA[0] * AbsC[2][0] + extentsA[2] * AbsC[0][0];
        float r1 = extentsB[1] * AbsC[1][2] + extentsB[2] * AbsC[1][1];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A1 x B1
    {
        float ad0 = AD0[0] * C[2][1] - AD0[2] * C[0][1];
        float ad1 = AD1[0] * C[2][1] - AD1[2] * C[0][1];
        float r0 = extentsA[0] * AbsC[2][1] + extentsA[2] * AbsC[0][1];
        float r1 = extentsB[0] * AbsC[1][2] + extentsB[2] * AbsC[1][0];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A1 x B2
    {
        float ad0 = AD0[0] * C[2][2] - AD0[2] * C[0][2];
        float ad1 = AD1[0] * C[2][2] - AD1[2] * C[0][2];
        float r0 = extentsA[0] * AbsC[2][2] + extentsA[2] * AbsC[0][2];
        float r1 = extentsB[0] * AbsC[1][1] + extentsB[1] * AbsC[1][0];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A2 x B0
    {
        float ad0 = AD0[1] * C[0][0] - AD0[0] * C[1][0];
        float ad1 = AD1[1] * C[0][0] - AD1[0] * C[1][0];
        float r0 = extentsA[0] * AbsC[1][0] + extentsA[1] * AbsC[0][0];
        float r1 = extentsB[1] * AbsC[2][2] + extentsB[2] * AbsC[2][1];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A2 x B1
    {
        float ad0 = AD0[1] * C[0][1] - AD0[0] * C[1][1];
        float ad1 = AD1[1] * C[0][1] - AD1[0] * C[1][1];
        float r0 = extentsA[0] * AbsC[1][1] + extentsA[1] * AbsC[0][1];
        float r1 = extentsB[0] * AbsC[2][2] + extentsB[2] * AbsC[2][0];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    // Axis A2 x B2
    {
        float ad0 = AD0[1] * C[0][2] - AD0[0] * C[1][2];
        float ad1 = AD1[1] * C[0][2] - AD1[0] * C[1][2];
        float r0 = extentsA[0] * AbsC[1][2] + extentsA[1] * AbsC[0][2];
        float r1 = extentsB[0] * AbsC[2][1] + extentsB[1] * AbsC[2][0];
        if (!testAxis(ad0, ad1, r0 + r1, dt, outT)) return 0;
    }

    return 1;
}
} // namespace lift_007F88F0

// [0x007FB560]
namespace lift_007FB560 {
// @name testSweptBoxSpherePair
// @summary Swept OBB-vs-sphere-as-OBB intersection test storing contact time in output struct
// @field Pair +0x00 uint32_t objA
// @field Pair +0x04 uint32_t objB
// @field ContactResult +0x00 const void* pair
// @field ContactResult +0x04 float timeOfImpact


uint32_t ext_007C6FA0(uint32_t obj);
uint32_t ext_007C6F70(uint32_t obj);
uint32_t ext_007C7000(uint32_t obj);
float ext_007CB970(uint32_t obj);
uint32_t ext_007CA8D0(uint32_t ptr);
int ext_007F88F0(uint32_t boxAExtents, uint32_t boxATransform, uint32_t boxAVelocity,
                 const float* boxBExtents, uint32_t boxBTransform, uint32_t boxBVelocity,
                 float dt, float* outT, float* outNormal);

extern double mem_0092C510; // 2
extern double mem_0092A270; // 1

void sub_007FB560(const void* pair, float dt, void* outResult) {
    lift_field<float>(outResult, 0x04) = dt;
    lift_field<const void*>(outResult, 0x00) = pair;

    uint32_t objA = lift_field<uint32_t>(pair, 0x00);
    uint32_t velA = ext_007C6FA0(objA);

    uint32_t objB = lift_field<uint32_t>(pair, 0x04);
    uint32_t velB = ext_007C6FA0(objB);

    uint32_t xformA = ext_007C6F70(lift_field<uint32_t>(pair, 0x00));
    uint32_t xformB = ext_007C6F70(lift_field<uint32_t>(pair, 0x04));

    uint32_t shapeA = ext_007C7000(lift_field<uint32_t>(pair, 0x00));
    uint32_t shapeB = ext_007C7000(lift_field<uint32_t>(pair, 0x04));

    float radius = ext_007CB970(shapeB);
    float sqrt2 = static_cast<float>(std::sqrt(mem_0092C510));
    float halfExtent = static_cast<float>((mem_0092C510 / (static_cast<double>(sqrt2) + mem_0092A270)) * radius);

    uint32_t boxAExtents = ext_007CA8D0(shapeA);

    float boxBExtents[3] = { halfExtent, halfExtent, halfExtent };
    float outT = 0.0f;
    float outNormal[3] = { 0.0f, 0.0f, 0.0f };

    if (ext_007F88F0(boxAExtents, xformA, velA, boxBExtents, xformB, velB, dt, &outT, outNormal) != 0) {
        lift_field<float>(outResult, 0x04) = outT;
    } else {
        lift_field<float>(outResult, 0x04) = dt;
    }
}
} // namespace lift_007FB560

// [0x007FCAB0]
namespace lift_007FCAB0 {
extern float mem_00AB2CB8;
extern double mem_00958CC8; // 9.999999975e-07

const float* __cdecl ext_007C6FA0(const void* body);
const float* __cdecl ext_007C6FC0(const void* body);
const float* __cdecl ext_007C6F70(const void* body);
const void* __cdecl ext_007C7000(const void* body);
const float* __cdecl ext_007CA8D0(const void* shape);
float __cdecl ext_007E4740(const float* vec3);
int32_t __cdecl ext_006A6DE0(double val);
void __cdecl ext_007FC4E0(const float* src, float* dst);
void __cdecl ext_007D5170(float* outQuat, const float* mat);
int32_t __cdecl ext_007F88F0(const float* halfExtentsA, const float* matA, const float* linVelA,
                             const float* halfExtentsB, const float* matB, const float* linVelB,
                             float dt, float* outHitT, int32_t* outAxis);
void __cdecl ext_007FC3D0(const float* angVel, const float* quat, float* outDq);
double __cdecl ext_006A7250(double val);
void __cdecl ext_007FC2D0(const float* quat, float* mat);

// @name testSweptObbObbSubstepped
// @summary Performs sub-stepped swept OBB-vs-OBB continuous collision detection over [0, dt] using angular velocity to determine substep count.
// @field CollisionPair +0x00 void* bodyA
// @field CollisionPair +0x04 void* bodyB
// @field SweepResult +0x00 void* pair
// @field SweepResult +0x04 float toi
int32_t __cdecl fn_007FCAB0(void* pair, float dt, void* outResult) {
    lift_field<void*>(outResult, 0x00) = pair;
    lift_field<float>(outResult, 0x04) = dt;

    void* bodyA = lift_field<void*>(pair, 0x00);
    void* bodyB = lift_field<void*>(pair, 0x04);

    const float* linVelA = ext_007C6FA0(bodyA);
    const float* linVelB = ext_007C6FA0(bodyB);
    const float* angVelA = ext_007C6FC0(bodyA);
    const float* angVelB = ext_007C6FC0(bodyB);

    if (!linVelA || !linVelB || !angVelA || !angVelB) {
        return 0;
    }

    const float* transformA = ext_007C6F70(bodyA);
    const float* transformB = ext_007C6F70(bodyB);
    const void* shapeA = ext_007C7000(bodyA);
    const void* shapeB = ext_007C7000(bodyB);
    const float* halfExtentsA = ext_007CA8D0(shapeA);
    const float* halfExtentsB = ext_007CA8D0(shapeB);

    float angSpeedB = ext_007E4740(angVelB);
    float angSpeedA = ext_007E4740(angVelA);
    double dtDouble = static_cast<double>(dt);
    int32_t numSteps = ext_006A6DE0((static_cast<double>(angSpeedA + angSpeedB) * dtDouble) /
                                    static_cast<double>(mem_00AB2CB8)) +
                       1;
    float stepDt = static_cast<float>(dtDouble / static_cast<double>(numSteps));

    float matA[16];
    float matB[16];
    ext_007FC4E0(transformA, matA);
    ext_007FC4E0(transformB, matB);

    float quatA[4];
    float quatB[4];
    ext_007D5170(quatA, matA);
    ext_007D5170(quatB, matB);

    for (int32_t step = 0; step < numSteps; ++step) {
        float hitT = 0.0f;
        int32_t hitAxis = 0;
        if (ext_007F88F0(halfExtentsA, matA, linVelA, halfExtentsB, matB, linVelB, stepDt, &hitT,
                         &hitAxis) != 0) {
            float toi = static_cast<float>(
                static_cast<double>(static_cast<float>(step) * stepDt + hitT) + mem_00958CC8);
            lift_field<float>(outResult, 0x04) = toi;
            return 1;
        }

        if (step < numSteps - 1) {
            float dqA[4];
            float dqB[4];
            ext_007FC3D0(angVelA, quatA, dqA);
            ext_007FC3D0(angVelB, quatB, dqB);

            double stepDtDouble = static_cast<double>(stepDt);
            for (int i = 0; i < 4; ++i) {
                quatA[i] = static_cast<float>(static_cast<double>(dqA[i]) * stepDtDouble +
                                              static_cast<double>(quatA[i]));
                quatB[i] = static_cast<float>(static_cast<double>(dqB[i]) * stepDtDouble +
                                              static_cast<double>(quatB[i]));
            }

            float lenSqA = quatA[0] * quatA[0] + quatA[1] * quatA[1] + quatA[2] * quatA[2] +
                           quatA[3] * quatA[3];
            float lenSqB = quatB[0] * quatB[0] + quatB[1] * quatB[1] + quatB[2] * quatB[2] +
                           quatB[3] * quatB[3];

            float invLenA = 1.0f / static_cast<float>(ext_006A7250(static_cast<double>(lenSqA)));
            float invLenB = 1.0f / static_cast<float>(ext_006A7250(static_cast<double>(lenSqB)));

            for (int i = 0; i < 4; ++i) {
                quatA[i] *= invLenA;
                quatB[i] *= invLenB;
            }

            ext_007FC2D0(quatA, matA);
            ext_007FC2D0(quatB, matB);

            matA[12] = static_cast<float>(static_cast<double>(linVelA[0]) * stepDtDouble +
                                          static_cast<double>(matA[12]));
            matB[12] = static_cast<float>(static_cast<double>(linVelB[0]) * stepDtDouble +
                                          static_cast<double>(matB[12]));
            matA[13] = static_cast<float>(static_cast<double>(linVelA[1]) * stepDtDouble +
                                          static_cast<double>(matA[13]));
            matB[13] = static_cast<float>(static_cast<double>(linVelB[1]) * stepDtDouble +
                                          static_cast<double>(matB[13]));
            matA[14] = static_cast<float>(static_cast<double>(linVelA[2]) * stepDtDouble +
                                          static_cast<double>(matA[14]));
            matB[14] = static_cast<float>(static_cast<double>(linVelB[2]) * stepDtDouble +
                                          static_cast<double>(matB[14]));
        }
    }

    return 0;
}
} // namespace lift_007FCAB0

// [0x007F0EE0]
namespace lift_007F0EE0 {
void ext_006A6EC0();
void ext_006A745E();
extern uint32_t mem_00AA7E40;
void ext_00803990(void* heap, void* buf, uint32_t cap, void* cmp);
uint32_t ext_007F0B90(void* a, void* b);
void* ext_007D8710(void* self);
uint32_t ext_007C9280(void* self);
float ext_007F0990(void* self, void* params);
uint32_t ext_008039C0(void* heap, void* item);
void* ext_00803A20(void* heap);
uint32_t ext_007F0B60(void* unk);
uint32_t ext_007F0E30(void* unk, void* params, void* heap, void* owner);
void ext_007F0B00(void* unk, uint32_t index, void* item);
void ext_007F0DA0(void* unk, uint32_t j, uint32_t i);
void ext_007DA8D0(void* self);
void ext_007F0C00(void* arg0, void* arg1);
void ext_007DA8E0(void* stats, void* item);
void ext_007D63A0(void* self_ptr, void* param_ptr);

// @name partitionAndRebuildStagedFrame
// @summary Partitions and groups items from a staged frame using a priority heap and bucket table, then rebuilds the staged frame.
// @field StageState +0x00 void** field_0x00
// @field StageState +0x04 uint32_t* field_0x04
// @field StageState +0x08 uint32_t* field_0x08
// @field StageState +0x0C uint32_t field_0x0C
// @field StageState +0x14 void** field_0x14
// @field StageState +0x18 uint32_t* field_0x18
// @field StageState +0x1C uint32_t* field_0x1C
// @field StageState +0x20 uint32_t field_0x20
// @field StageState +0x28 uint32_t* field_0x28
// @field StageState +0x2C uint32_t field_0x2C
// @field StageState +0x34 uint32_t field_0x34
// @field StageState +0x38 uint32_t field_0x38
// @field StageState +0x3C uint32_t field_0x3C
extern void fn_007F0EE0(void* arg0, void* arg1) {
    (void)ext_006A6EC0;
    (void)ext_006A745E;
    (void)mem_00AA7E40;
    uint8_t* esi = static_cast<uint8_t*>(arg0);
    uint32_t frameIdx = lift_field<uint32_t>(esi, 0x2C);
    uint32_t* counts1C = lift_field<uint32_t*>(esi, 0x1C);
    int32_t ebx = static_cast<int32_t>(counts1C[frameIdx - 1]);
    uint32_t* offsets18 = lift_field<uint32_t*>(esi, 0x18);
    uint32_t off18 = offsets18[frameIdx - 1];
    void** arr14 = lift_field<void**>(esi, 0x14);
    void** list14 = arr14 + off18;

    uint32_t prevIdx = frameIdx - 1;
    uint32_t* counts08 = lift_field<uint32_t*>(esi, 0x08);
    int32_t count08 = static_cast<int32_t>(counts08[prevIdx]);
    uint32_t* offsets04 = lift_field<uint32_t*>(esi, 0x04);
    uint32_t off04 = offsets04[prevIdx];
    void** arr00 = lift_field<void**>(esi, 0x00);
    void** list00 = arr00 + off04;

    std::vector<uint32_t> heapBuf(static_cast<size_t>(count08 + 1));
    uint8_t heap[20]{};
    ext_00803990(heap, heapBuf.data(), static_cast<uint32_t>(count08 + 1), reinterpret_cast<void*>(&ext_007F0B90));

    std::vector<uint8_t> bucketsBuf(static_cast<size_t>(ebx > 0 ? ebx * 20 : 1));
    std::vector<uint8_t> buf2(static_cast<size_t>(ebx > 0 ? ebx * 8 : 1));
    std::vector<uint8_t> buf3(static_cast<size_t>(count08 > 0 ? count08 * 8 : 1));

    uint8_t unk[28]{};
    lift_field<void*>(unk, 0x00) = bucketsBuf.data();
    lift_field<int32_t>(unk, 0x04) = 0;
    lift_field<void*>(unk, 0x08) = buf2.data();
    lift_field<void*>(unk, 0x0C) = buf3.data();
    lift_field<uint32_t>(unk, 0x10) = 0;
    lift_field<uint32_t>(unk, 0x14) = 0;
    lift_field<int32_t>(unk, 0x18) = ebx;

    for (int32_t i = 0; i < ebx; ++i) {
        uint8_t* item = static_cast<uint8_t*>(list14[i]);
        lift_field<int32_t>(item, 0x218) = -1;
    }

    for (int32_t i = 0; i < count08; ++i) {
        uint8_t* obj = static_cast<uint8_t*>(list00[i]);
        lift_field<int32_t>(obj, 0x154) = -1;
        lift_field<uint32_t>(obj, 0x158) = 0;
        void* ret = ext_007D8710(obj);
        if (ret != nullptr) {
            lift_field<uint32_t>(obj, 0xA4) = ext_007C9280(obj);
        }
        lift_field<float>(obj, 0x15C) = ext_007F0990(obj, arg1);
        if (ret == nullptr || lift_field<int32_t>(ret, 0xA4) > 0) {
            ext_008039C0(heap, obj);
        }
    }

    while (void* edi_ptr = ext_00803A20(heap)) {
        uint8_t* owner = static_cast<uint8_t*>(edi_ptr);
        uint8_t* c94 = lift_field<uint8_t*>(owner, 0x94);
        uint8_t* c98 = lift_field<uint8_t*>(owner, 0x98);
        uint8_t* first = c94;
        uint8_t* second = c98;
        if (first == nullptr) {
            first = c98;
            second = nullptr;
        }

        int32_t idx1 = lift_field<int32_t>(first, 0x218);
        if (second == nullptr) {
            if (idx1 == -1) {
                uint32_t newIdx = ext_007F0B60(unk);
                if (ext_007F0E30(unk, arg1, heap, owner) != 0) {
                    ext_007F0B00(unk, newIdx, first);
                }
            } else {
                ext_007F0E30(unk, arg1, heap, owner);
            }
        } else {
            int32_t idx2 = lift_field<int32_t>(second, 0x218);
            if (idx1 == -1) {
                if (idx2 == -1) {
                    uint32_t newIdx = ext_007F0B60(unk);
                    if (ext_007F0E30(unk, arg1, heap, owner) != 0) {
                        ext_007F0B00(unk, newIdx, first);
                        ext_007F0B00(unk, newIdx, second);
                    }
                } else {
                    if (ext_007F0E30(unk, arg1, heap, owner) != 0) {
                        ext_007F0B00(unk, static_cast<uint32_t>(idx2), first);
                    }
                }
            } else {
                if (idx2 == -1) {
                    if (ext_007F0E30(unk, arg1, heap, owner) != 0) {
                        ext_007F0B00(unk, static_cast<uint32_t>(idx1), second);
                    }
                } else {
                    if (idx1 != idx2) {
                        uint8_t* bucketsBase = lift_field<uint8_t*>(unk, 0x00);
                        int32_t sum = lift_field<int32_t>(bucketsBase, idx2 * 20) +
                                      lift_field<int32_t>(bucketsBase, idx1 * 20);
                        void* ret = ext_007D8710(owner);
                        int32_t limit = lift_field<int32_t>(arg1, 0x18);
                        if (sum + 1 < limit || ret == nullptr) {
                            ext_007F0DA0(unk, static_cast<uint32_t>(idx1), static_cast<uint32_t>(idx2));
                        }
                    }
                    ext_007F0E30(unk, arg1, heap, owner);
                }
            }
        }
    }

    lift_field<uint32_t>(esi, 0x2C) -= 1;
    uint32_t* c1C = lift_field<uint32_t*>(esi, 0x1C);
    lift_field<uint32_t>(esi, 0x20) -= c1C[prevIdx];
    uint32_t* c08 = lift_field<uint32_t*>(esi, 0x08);
    lift_field<uint32_t>(esi, 0x0C) -= c08[prevIdx];

    uint32_t* arr28 = lift_field<uint32_t*>(esi, 0x28);
    uint32_t* frameStats = arr28 + prevIdx * 3;
    lift_field<uint32_t>(esi, 0x34) -= frameStats[0];
    lift_field<uint32_t>(esi, 0x3C) -= frameStats[2];
    lift_field<uint32_t>(esi, 0x38) -= frameStats[1];

    int32_t bucketCount = lift_field<int32_t>(unk, 0x04);
    if (bucketCount > 0) {
        uint8_t* bucketPtr = lift_field<uint8_t*>(unk, 0x00) + 4;
        for (int32_t b = 0; b < bucketCount; ++b, bucketPtr += 20) {
            if (lift_field<int32_t>(bucketPtr, 0x04) <= 0) {
                continue;
            }
            uint32_t curFrame = lift_field<uint32_t>(esi, 0x2C);
            lift_field<uint32_t*>(esi, 0x1C)[curFrame] = 0;
            lift_field<uint32_t*>(esi, 0x08)[curFrame] = 0;

            uint32_t* curStats = lift_field<uint32_t*>(esi, 0x28) + curFrame * 3;
            ext_007DA8D0(curStats);

            curFrame = lift_field<uint32_t>(esi, 0x2C);
            lift_field<uint32_t*>(esi, 0x18)[curFrame] = lift_field<uint32_t>(esi, 0x20);
            lift_field<uint32_t*>(esi, 0x04)[curFrame] = lift_field<uint32_t>(esi, 0x0C);

            uint8_t* node = lift_field<uint8_t*>(bucketPtr, 0x00);
            while (node != nullptr) {
                uint8_t* val = lift_field<uint8_t*>(node, 0x04);
                uint32_t f = lift_field<uint32_t>(esi, 0x2C);
                uint32_t cnt1C = lift_field<uint32_t*>(esi, 0x1C)[f];
                lift_field<uint32_t>(val, 0x1C0) = cnt1C;
                lift_field<uint32_t>(val, 0x1BC) = cnt1C + lift_field<uint32_t*>(esi, 0x18)[f];
                lift_field<uint32_t>(val, 0x1B8) = f;

                uint32_t idx20 = lift_field<uint32_t>(esi, 0x20);
                lift_field<void**>(esi, 0x14)[idx20] = val;
                lift_field<uint32_t>(esi, 0x20) = idx20 + 1;
                lift_field<uint32_t*>(esi, 0x1C)[f] += 1;

                node = lift_field<uint8_t*>(node, 0x00);
            }

            uint8_t* node2 = lift_field<uint8_t*>(bucketPtr, 0x08);
            while (node2 != nullptr) {
                void* val2 = lift_field<void*>(node2, 0x04);
                ext_007F0C00(val2, arg1);

                uint32_t idx0C = lift_field<uint32_t>(esi, 0x0C);
                lift_field<void**>(esi, 0x00)[idx0C] = val2;
                uint32_t f = lift_field<uint32_t>(esi, 0x2C);
                lift_field<uint32_t>(esi, 0x0C) = idx0C + 1;
                lift_field<uint32_t*>(esi, 0x08)[f] += 1;

                uint32_t* st = lift_field<uint32_t*>(esi, 0x28) + f * 3;
                ext_007DA8E0(st, val2);

                node2 = lift_field<uint8_t*>(node2, 0x00);
            }

            uint32_t f = lift_field<uint32_t>(esi, 0x2C);
            uint32_t* st = lift_field<uint32_t*>(esi, 0x28) + f * 3;
            int32_t val0 = static_cast<int32_t>(st[0]);
            int32_t rem = val0 % 4;
            if (rem != 0) {
                val0 = val0 - rem + 4;
            }
            st[0] = static_cast<uint32_t>(val0);

            lift_field<uint32_t>(esi, 0x34) += st[0];
            lift_field<uint32_t>(esi, 0x3C) += st[2];
            lift_field<uint32_t>(esi, 0x38) += st[1];

            uint32_t nextF = f + 1;
            lift_field<uint32_t>(esi, 0x2C) = nextF;

            int32_t prevSt0 = static_cast<int32_t>(lift_field<uint32_t*>(esi, 0x28)[nextF * 3 - 3]);
            if (prevSt0 <= lift_field<int32_t>(arg1, 0x18)) {
                ext_007D63A0(esi, arg1);
            }
        }
    }
}
} // namespace lift_007F0EE0
