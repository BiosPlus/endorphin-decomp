// Translated C++20 unit: src/translated/leaf/tiny_740000.cpp
#include "lift_compat.h"

extern "C" void __fastcall ext_00743AD0(void* self); // dtor_00743AD0
extern "C" void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern "C" void ext_006D2160(void); // thunk_ResetAndFreeBuffer156
extern "C" void __fastcall ext_0074B860(void* self); // dtor_0074B860
extern "C" void __fastcall ext_0074F910(void* self); // dtor_0074F910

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
    ext_006D2160();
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
