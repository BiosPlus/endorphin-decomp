// Translated C++20 unit: src/translated/leaf/tiny_740000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"


// [0x00743AB0] sub_00743AB0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00743AD0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00743AB0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00743AD0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0074ADF0] sub_0074ADF0 (16 bytes)
// @name thunk_thunk_ResetAndFreeBuffer156
// @summary Pure jump thunk forwarding to sub_006D2160.
extern "C" void fn_0074ADF0(void) {
    ext_006D2160(static_cast<void*>(nullptr));
}

// [0x0074B840] sub_0074B840 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0074B860 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0074B840(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0074B860(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0074F8F0] sub_0074F8F0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0074F910 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0074F8F0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0074F910(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0074AE20]
namespace lift_0074AE20 {
// @name copy16
// @summary Copies 16 bytes (four 32-bit words) from src to this and returns this.


void* __thiscall fn_0074AE20(void* self, const void* src) {
    auto* dst_words = static_cast<uint32_t*>(self);
    const auto* src_words = static_cast<const uint32_t*>(src);
    dst_words[0] = src_words[0];
    dst_words[1] = src_words[1];
    dst_words[2] = src_words[2];
    dst_words[3] = src_words[3];
    return self;
}
} // namespace lift_0074AE20

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00743AB0(void* p0, int p1, unsigned int p2) { return ::fn_00743AB0(p0, p1, p2); }
void ext_0074ADF0(void* p0) { (void)p0; ::fn_0074ADF0(); }
void* ext_0074B840(void* p0, int p1, unsigned int p2) { return ::fn_0074B840(p0, p1, p2); }
void* ext_0074F8F0(void* p0, int p1, unsigned int p2) { return ::fn_0074F8F0(p0, p1, p2); }
void* ext_0074AE20(void* p0, const void* p1) { return lift_0074AE20::fn_0074AE20(p0, p1); }
