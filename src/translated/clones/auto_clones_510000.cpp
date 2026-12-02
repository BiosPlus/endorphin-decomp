// Translated C++20 unit: src/translated/clones/auto_clones_510000.cpp
#include "lift_compat.h"

// [0x0051BB10] sub_0051BB10 (238 bytes)
namespace lift_0051BB10 {
// Known callee 0x00405FB0: throwErrorFromLiteral (Builds a std::string from the .rdata literal at 0x928F30 and throws it wrapped in a std::exception-derived object.)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x006226A0: allocateElements20 (Allocates count * 20 bytes via MFC operator new, throwing std::bad_alloc on 32-bit overflow)
extern void* ext_006226A0(uint32_t count); // allocateElements20
// Known callee 0x00489DC0: CopyRecordRange20 (Copies 20-byte records from [src_begin, src_end) to dst, advancing both by 20 bytes per record; the copy is skipped while dst is zero.)
extern void* ext_00489DC0(const void* src_begin, const void* src_end, void* dst); // CopyRecordRange20
// Callee 0x00436F30 (sub_00436F30, 42B): cleanup of the destination container, run on unwind.
extern void ext_00436F30(void* self); // clearVectorBuffer
// IAT jump thunk 0x006A6DD2 (MSVCR80!_CxxThrowException). Rethrow is expressed as `throw;` below.
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
// IAT slot for MSVCR80!_invalid_parameter_noinfo.
extern void* mem_00925134; // "P{b"

static inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* lift_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name RecordVector20::copyFromRecordRange
// @class RecordVector20
// @summary Resets *this to empty, then allocates count = (src.end - src.begin) / 20 records and copies them in; returns this.
// @field RecordVector20 +0x04 uint32_t begin
// @field RecordVector20 +0x08 uint32_t end
// @field RecordVector20 +0x0C uint32_t cap_end
void* fn_0051BB10(void* self, const void* src) {
    const uint32_t src_begin = lift_field<uint32_t>(src, 0x04);
    const uint32_t src_end   = lift_field<uint32_t>(src, 0x08);

    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;

    int32_t count = 0;
    if (src_begin != 0) {
        count = static_cast<int32_t>(src_end - src_begin) / 20;
    }
    if (count == 0) {
        return self;
    }

    try {
        if (static_cast<uint32_t>(count) > 0x0CCCCCCCu) {
            ext_00405FB0(nullptr);
        }

        const uint32_t buf = lift_addr(ext_006226A0(static_cast<uint32_t>(count)));
        lift_field<uint32_t>(self, 0x04) = buf;
        lift_field<uint32_t>(self, 0x08) = buf;
        lift_field<uint32_t>(self, 0x0C) = buf + static_cast<uint32_t>(count) * 20u;

        // Debug-iterator checks from the original: begin <= end must hold for the source range.
        if (src_begin > src_end) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }
        if (src_begin > src_end) {
            (*reinterpret_cast<void (**)()>(&mem_00925134))();
        }

        void* dst_buf = lift_ptr(lift_field<uint32_t>(self, 0x04));
        const void* new_end = ext_00489DC0(lift_ptr(src_begin), lift_ptr(src_end), dst_buf);
        lift_field<uint32_t>(self, 0x08) = lift_addr(new_end);
    } catch (...) {
        ext_00436F30(self);
        throw;
    }

    return self;
}
} // namespace lift_0051BB10
