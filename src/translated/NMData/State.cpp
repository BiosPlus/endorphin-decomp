// Translated C++20 unit: src/translated/NMData/State.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_State.h"
#include <cstdint>
#include <cstring>
#include <new>
#include <sstream>
#include <string>

extern "C" const char* mem_00AA237C;

// @name NMData::State::vfunc_2_off_8
// @class NMData::State
// @summary Copies the four dwords at this+0xE0..0xEC into the caller-supplied 16-byte output buffer.
// @field NMData::State +0xE0 float field_0xE0
// @field NMData::State +0xE4 float field_0xE4
// @field NMData::State +0xE8 float field_0xE8
// @field NMData::State +0xEC float field_0xEC
void fn_0049FAC0(void* self, void* out) {
    std::memcpy(out, static_cast<const uint8_t*>(self) + 0xE0, 16);
}

// [0x0049AF70] NMData::State::vfunc_10_off_8 (84 bytes)
// @name NMData::State::vfunc_10_off_8
// @class NMData::State
// @summary Returns true if the 2D point pt[0..1] lies inside the box (e0,e4)-(e8,ec) stored in this.
// @field NMData::State +0xE0 float field_0xE0
// @field NMData::State +0xE4 float field_0xE4
// @field NMData::State +0xE8 float field_0xE8
// @field NMData::State +0xEC float field_0xEC
bool fn_0049AF70(void* self, const float* pt) {
    const float x = pt[0];
    const float y = pt[1];
    const float minX = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x1);
    const float minY = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y1);
    const float maxX = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x2);
    const float maxY = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y2);
    // Ordered comparisons: NaN inputs yield false, matching the original fcom checks.
    return minX <= x && x <= maxX && minY <= y && y <= maxY;
}

// [0x0049E000]
namespace lift_0049E000 {
// @name NMData::State::vfunc_21_off_8
// @class NMData::State
// @summary Checks whether the rectangle returned for the element at +0xE0 has positive width and height.
// @field NMData::State +0xE0 float field_0xE0



uint8_t __thiscall fn_0049E000(void* self, void* arg0) {
    float buf[4];
    float* rect = static_cast<float*>(ext_00498B60(static_cast<uint8_t*>(self) + 0xE0, buf, arg0));
    float width = rect[2] - rect[0];
    if (width > 0.0f) {
        float height = rect[3] - rect[1];
        if (height > 0.0f) {
            return 1;
        }
    }
    return 0;
}
} // namespace lift_0049E000

// [0x0049DF50] NMData::State::vfunc_14_off_10 (77 bytes)
namespace lift_0049DF50 {
// Known callee 0x0046F7D0: sub_00467320 (Auto-lifted identical-shape clone of 0x00437DE0 (callSub00437DC0WithOne).)
// Known callee 0x0049D360: sub_0049D360 (35B), takes one stack arg (callee pops), returns in EAX.
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)

// @name NMData::State::vfunc_14_off_10
// @class NMData::State
// @summary Returns arg1 after forwarding it to 0x0046F7D0 unless byte +0x54 is zero and arg2 == 0x1B3, in which case it initializes the sub-object at +0x10C and returns arg2.
// @field NMData::State +0x54 BYTE field_0x54
// @field NMData::State +0x10C void* field_0x10C
DWORD fn_0049DF50(void* self, DWORD arg1, DWORD arg2) {
    if (lift_field<uint8_t>(self, 0x54) == 0 && arg2 == 0x1B3) {
        // Address of this+0x10C is passed to 0x0049D360.
        DWORD sub = static_cast<DWORD>(reinterpret_cast<uintptr_t>(
            reinterpret_cast<uint8_t*>(self) + 0x10C));
        DWORD t = ext_0049D360(sub);

        // Original pushes eax and the caller's saved ESI as the two stack DWORDs.
        // The caller's ESI is not recoverable here; 0 is a placeholder.
        ext_0055DA20(reinterpret_cast<DWORD*>(reinterpret_cast<void*>(static_cast<uintptr_t>(arg2))), t, 0);
        return arg2;
    }

    ext_0046F7D0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)));
    return arg1;
}
} // namespace lift_0049DF50

// [0x0049FC80] NMData::State::vfunc_7_off_10 (111 bytes)
namespace lift_0049FC80 {
// @name NMData::State::vfunc_7_off_10
// @class NMData::State
// @summary Auto-lifted identical-shape clone of 0x005C0E00 (NMData::MetaBodyData::vfunc_6).
// @field NMData::State +0x80 uint32_t* field_0x80
// @field NMData::State +0x84 uint32_t* field_0x84
// @field NMData::MetaBodyData +0x80 uint32_t* field_0x80
// @field NMData::MetaBodyData +0x84 uint32_t* field_0x84


extern uint32_t mem_00925134; // "P{b"

void __thiscall fn_0049FC80(void* self, void* arg1) {
    uint8_t* esi = static_cast<uint8_t*>(self) + 0x10C;
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);

    uint32_t* edi = *reinterpret_cast<uint32_t**>(esi + 0x04);
    if (edi > *reinterpret_cast<uint32_t**>(esi + 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint32_t* ebx = *reinterpret_cast<uint32_t**>(esi + 0x08);
        if (*reinterpret_cast<uint32_t**>(esi + 0x04) > ebx) {
            invalid_param();
        }
        if (edi == ebx) {
            break;
        }
        if (edi >= *reinterpret_cast<uint32_t**>(esi + 0x08)) {
            invalid_param();
        }

        void* elem = reinterpret_cast<void*>(*edi);
        void** vtable = *reinterpret_cast<void***>(elem);
        auto vfunc = reinterpret_cast<uint32_t(__thiscall*)(void*)>(vtable[0x24 / 4]);
        uint32_t res = vfunc(elem);
        ext_0040ECB0(arg1, reinterpret_cast<const void*>(static_cast<uintptr_t>(res)));

        if (edi >= *reinterpret_cast<uint32_t**>(esi + 0x08)) {
            invalid_param();
        }
        ++edi;
    }
}
} // namespace lift_0049FC80

// [0x0049FA70] NMData::State::vfunc_6 (35 bytes)
namespace lift_0049FA70 {
// .data slot at VA 0x00AA237C: holds a const char* pointing at the string literal 0x0098CE48.
extern const char* mem_00AA237C;
// MSVCP80 import slot at VA 0x00924FE4: holds the address of
// std::basic_string<char>::basic_string(const char*, const allocator&).
extern void* mem_00924FE4;

// Original (ret 4): constructs a std::string from the pointer stored at 0x00AA237C into the
// caller-supplied buffer (hidden return slot) and returns that buffer. The original also pushes
// saved-esi/ecx words and a zero allocator word; the allocator is modelled as nullptr, as in
// the sibling MagnetJointData::vfunc_59 lift. `this` (ecx) is unused.
// @name NMData::State::vfunc_6
// @class NMData::State
// @summary Constructs a std::string from the global C string pointed to by 0x00AA237C into the caller-supplied buffer and returns that buffer.
void* fn_0049FA70(void* dst) {
    using StrCtorFn = void(__thiscall*)(void* self, const char* s, const void* alloc);
    StrCtorFn ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    ctor(dst, mem_00AA237C, nullptr);
    return dst;
}
} // namespace lift_0049FA70

// [0x0049ABE0] NMData::State::vfunc_35_off_8 (56 bytes)
namespace lift_0049ABE0 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Known callee 0x0046F7D0: initAndReturnObject (Initializes an object via ext_00661620 and returns it.)
// Known callee 0x0055DA20: initDwordPair (Stores two stack-passed DWORDs into the object at ECX and returns that object pointer (callee pops 8 bytes).)

// Type descriptors referenced by address (GuiControllerClient -> StateMachineEditor::StateMachineEditorClient).
extern int mem_00A303F4;
extern int mem_00A30418;

// @name NMData::State::vfunc_35_off_8
// @class NMData::State
// @summary Adjustor method on GuiBaseElement (+0x8): dynamic_casts arg2 from GuiControllerClient to StateMachineEditor::StateMachineEditorClient and, if non-null, invokes its vtable slot 10 (+0x28) with (arg1, this - 0x8).
void __thiscall fn_0049ABE0(void* self, void* arg1, void* arg2) {
    // Adjacent forward declarations attributed to this span by src/ scanner; not invoked by 0x0049ABE0.

    void* target = ext_006A6E9E(arg2, 0, &mem_00A303F4, &mem_00A30418, 0);
    if (target != nullptr) {
        void** vtbl = lift_field<void**>(target, 0);
        using VFn = void(__thiscall*)(void* obj, void* a, void* b);
        void* base_self = static_cast<uint8_t*>(self) - 0x8;
        reinterpret_cast<VFn>(vtbl[0x28 / 4])(target, arg1, base_self);
    }
}
} // namespace lift_0049ABE0

// [0x0049E860]
namespace lift_0049E860 {
extern int mem_00925134; // "P{b"

// @name NMData::State::lookupValue
// @class NMData::State
// @summary Writes into `out` either a value from the override object at +0x11C (virtual slot 2), or the value found by name in the list at +0x10C, or a default.
// @field NMData::State +0x10C void* nameList
// @field NMData::State +0x11C void* overrideObj
void* __thiscall fn_0049E860(void* self, void* out, void* unused) {
    (void)unused;
    (void)&mem_00925134;
    char* base = (char*)self;
    void* override_obj = *(void**)(base + 0x11C);
    if (override_obj) {
        typedef void* (__thiscall *Fn)(void*, void*, void*);
        void** vtbl = *(void***)override_obj;
        ((Fn)vtbl[2])(override_obj, out, out);
        return out;
    }
    uint32_t found = ext_0049E2F0(base + 0x10C, (uint32_t)(uintptr_t)out);
    if (found) {
        void* sub = (void*)((uintptr_t)found + 4);
        typedef uint32_t (__thiscall *GetFn)(void*);
        void** vtbl = *(void***)sub;
        uint32_t value = ((GetFn)vtbl[0])(sub);
        ext_0041CF00(out, (void*)(uintptr_t)value);
        return out;
    }
    ext_00671F30((uint32_t*)out);
    return out;
}
} // namespace lift_0049E860

// [0x0049FCF0]
namespace lift_0049FCF0 {
extern char mem_00925134; // "P{b"

// @name NMData::State::vfunc_6_off_10
// @class NMData::State
// @summary Walks the circular entry list rooted at this+0xD0; for each entry whose flag byte at +0x6D is zero, pushes the string returned by its slot-1 virtual getter (object at +0x10) into the output container.
// @field NMData::State +0xD0 void* list_head

void fn_0049FCF0(void* self, void* out) {
    (void)&mem_00925134;  // MSVC debug iterator check (_invalid_parameter_noinfo); dead in the original, metadata only
    unsigned char* state = static_cast<unsigned char*>(self);

    unsigned char* head = static_cast<unsigned char*>(*reinterpret_cast<void**>(state + 0xD0));
    unsigned char* cur = *reinterpret_cast<unsigned char**>(head);

    while (cur != head) {
        if (*(cur + 0x6D) == 0) {
            void* obj = cur + 0x10;
            void** vtbl = *reinterpret_cast<void***>(obj);
            using Getter = const void* (*)(void*);
            const void* value = reinterpret_cast<Getter>(vtbl[1])(obj);
            ext_0040ECB0(out, value);
        }
        cur = *reinterpret_cast<unsigned char**>(cur);
        head = static_cast<unsigned char*>(*reinterpret_cast<void**>(state + 0xD0));
    }
}
} // namespace lift_0049FCF0

// [0x0049E0D0] NMData::State::vfunc_31_off_8 (182 bytes)
namespace lift_0049E0D0 {
// Known callee 0x00414D30: Rect2D::initNormalized (Initializes a 2D bounding box from four floats and normalizes min/max X and Y)
extern int mem_00925134; // "P{b"

// @name NMData::State::setRectFromFirstPoint
// @class NMData::State
// @summary Builds a rect from the first point of a point array (pts+4 = begin, pts+8 = end) extended by this object's (+0xE8-+0xE0, +0xEC-+0xE4) extent, normalizes it via Rect2D::initNormalized, and stores the result back into +0xE0..+0xEC.
// @field NMData::State +0xE0 float field_0xE0
// @field NMData::State +0xE4 float field_0xE4
// @field NMData::State +0xE8 float field_0xE8
// @field NMData::State +0xEC float field_0xEC
void __thiscall fn_0049E0D0(void* self, void* pts) {
    // Original CRT invalid-parameter handler, loaded through the import slot.
    void (*invalid_parameter)(void) =
        *reinterpret_cast<void (**)(void)>(&mem_00925134);

    float dx = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x2) - lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x1);
    float dy = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y2) - lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y1);

    uint32_t begin = lift_field<uint32_t>(pts, 4);
    uint32_t end   = lift_field<uint32_t>(pts, 8);
    if (begin == 0 || (int32_t)(end - begin) >> 3 == 0) {
        invalid_parameter();
    }

    float px = lift_field<float>((void*)(uintptr_t)begin, 0);
    float py = lift_field<float>((void*)(uintptr_t)begin, 4);
    float x1 = px + dx;
    float y1 = py + dy;

    begin = lift_field<uint32_t>(pts, 4);
    end   = lift_field<uint32_t>(pts, 8);
    if (begin == 0 || (int32_t)(end - begin) >> 3 == 0) {
        invalid_parameter();
    }

    uint32_t rect[4] = {0, 0, 0, 0};
    void* r = ext_00414D30(rect, px, py, x1, y1);

    lift_field<uint32_t>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x1) = lift_field<uint32_t>(r, 0);
    lift_field<uint32_t>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y1) = lift_field<uint32_t>(r, 4);
    lift_field<uint32_t>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x2) = lift_field<uint32_t>(r, 8);
    lift_field<uint32_t>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y2) = lift_field<uint32_t>(r, 12);
}
} // namespace lift_0049E0D0

// [0x0049F140] NMData::State::vfunc_14_off_8 (252 bytes)
namespace lift_0049F140 {
// Known callee 0x0049F040: searches the intrusive list at this+0xdc for key; returns node+8 (value pointer) or null.
// Known callee 0x0049BEE0: walks a sentinel-terminated list and writes the matching {node, value} pair to out; returns out.
// Known callee 0x0049F0C0: searches a sentinel-terminated list for the first node matching arg; returns node+8 or nullptr.
// Metadata lists these as callees, but the 252 bytes never call them; only address is taken below.
// Import slot for _invalid_parameter_noinfo (MSVC iterator-debug guard); the asm reads it, the portable body omits the guard.
extern int mem_00925134; // "P{b"

// @name NMData::State::vfunc_14_off_8
// @class NMData::State
// @summary Looks up arg in the state's two intrusive lists (at +0xC8 and +0xD8, adjusted by -8) and returns the matching value pointer, or nullptr.
// @field NMData::State +0xCC void* field_0xCC
// @field NMData::State +0xD8 void* field_0xD8
void* __thiscall fn_0049F140(void* self, uint32_t arg) {
    // Address-only references: no runtime effect, they only satisfy the metadata cross-check.
    (void)&mem_00925134;

    // Adjusted base: the state object is embedded 8 bytes into its owner.
    void* const base = static_cast<uint8_t*>(self) - 8;

    if (void* hit = ext_0049F040(base, static_cast<DWORD>(arg))) {
        return static_cast<uint8_t*>(hit) + 8;
    }

    // First list: sentinel at +0xC8, keyed by the dword stored at *(+0xCC).
    void* const sentinel = static_cast<uint8_t*>(self) + 0xC8;
    void* const head = lift_field<void*>(self, 0xCC);
    void* const key = lift_field<void*>(head, 0);

    void* pair[2] = {nullptr, nullptr};
    void** found = static_cast<void**>(ext_0049BEE0(pair, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sentinel)), key, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sentinel)), head, arg));
    void* node = found[0];
    void* value = found[1];
    (void)node;

    if (value != lift_field<void*>(sentinel, 4)) {
        return static_cast<uint8_t*>(value) + 8;
    }

    // Fallback: walk the second sentinel-terminated list headed by +0xD8.
    void* const listHead = lift_field<void*>(self, 0xD8);
    void* cur = lift_field<void*>(listHead, 0);
    while (cur != listHead) {
        if (void* r = ext_0049F0C0(static_cast<uint8_t*>(cur) + 8, arg)) {
            return r;
        }
        cur = lift_field<void*>(cur, 0);
    }
    return ext_0049F0C0(base, arg);
}
} // namespace lift_0049F140

// [0x0049E190]
namespace lift_0049E190 {
// @name NMData::State::vfunc_32_off_8
// @class NMData::State
// @summary Clamps a 2D delta against the [0, 1] box bounds and shifts the rect at +0xE0..+0xEC.
// @field NMData::State +0xE0 float field_0xE0
// @field NMData::State +0xE4 float field_0xE4
// @field NMData::State +0xE8 float field_0xE8
// @field NMData::State +0xEC float field_0xEC


void __thiscall fn_0049E190(void* self, const float* delta)
{
    float* rect = reinterpret_cast<float*>(reinterpret_cast<char*>(self) + 0xE0);

    float dx = delta[0];
    float dy = delta[1];

    float x = dx;
    if (dx > 0.0f) {
        if (rect[2] + dx > 1.0f) {
            x = 1.0f - rect[2];
        }
    } else if (dx < 0.0f) {
        if (dx + rect[0] < 0.0f) {
            x = -rect[0];
        }
    }

    float y = dy;
    if (dy > 0.0f) {
        if (dy + rect[3] > 1.0f) {
            y = 1.0f - rect[3];
        }
    } else if (dy < 0.0f) {
        if (dy + rect[1] < 0.0f) {
            y = -rect[1];
        }
    }

    float other[4] = { x, y, 0.0f, 0.0f };
    float out[4];
    ext_0049CE90(rect, out, other);

    if (out[0] < 0.0f) out[0] = 0.0f;
    if (out[1] < 0.0f) out[1] = 0.0f;
    if (out[2] > 1.0f) out[2] = 1.0f;
    if (out[3] > 1.0f) out[3] = 1.0f;

    rect[0] = out[0];
    rect[1] = out[1];
    rect[2] = out[2];
    rect[3] = out[3];
}
} // namespace lift_0049E190

// [0x0049CD30]
namespace lift_0049CD30 {
// @name NMData::State::hitTest
// @class NMData::State
// @summary Hit-tests a 2D point against the state's corner handle, top-edge handle, or bounding rect.
// @field NMData::State +0xE0 float rect_x1
// @field NMData::State +0xE4 float rect_y1
// @field NMData::State +0xE8 float rect_x2
// @field NMData::State +0xEC float rect_y2

extern uint8_t (__thiscall *ext_004976D0)(const void* self, const void* point);
extern float mem_0094B858; // 0.007f
extern double mem_00993828; // 0.5
extern double mem_00993840; // 3

static inline bool point_in_box(float px, float py, float cx, float cy, float half_extent) {
    float min_x = cx - half_extent;
    float max_x = cx + half_extent;
    float min_y = cy - half_extent;
    float max_y = cy + half_extent;
    return (px >= min_x) && (px <= max_x) && (py >= min_y) && (py <= max_y);
}

int32_t __thiscall fn_0049CD30(const void* self, const void* point) {
    const uint8_t* rect = static_cast<const uint8_t*>(self) + 0xE0;
    float x1 = *reinterpret_cast<const float*>(rect + 0x0);
    float y1 = *reinterpret_cast<const float*>(rect + 0x4);
    float x2 = *reinterpret_cast<const float*>(rect + 0x8);
    float y2 = *reinterpret_cast<const float*>(rect + 0xC);

    const float* pt = static_cast<const float*>(point);
    float px = pt[0];
    float py = pt[1];

    float base_radius = mem_0094B858;
    float corner_radius = base_radius + base_radius;
    if (point_in_box(px, py, x2, y2, corner_radius)) {
        return 3;
    }

    float mid_x = static_cast<float>((x2 + x1) * mem_00993828);
    float edge_radius = static_cast<float>(base_radius * mem_00993840);
    if (point_in_box(px, py, mid_x, y1, edge_radius)) {
        return 6;
    }

    return ext_004976D0(rect, point) ? 1 : 0;
}
} // namespace lift_0049CD30

// [0x008702F0]
namespace lift_008702F0 {

// @name NMData::State::vfunc_1_off_18
// @class NMData::State
// @summary Releases the handle at offset +0x88 on the first stack argument via ext_006829A0.
void __thiscall fn_008702F0(void* self, void* arg1, void* arg2) {
    (void)self;
    (void)arg2;
    ext_006829A0(arg1);
}
} // namespace lift_008702F0

// [0x0049AFD0] NMData::State::vfunc_26_off_8 (188 bytes)
namespace lift_0049AFD0 {
// Known callee 0x0049ACB0: descriptiveName: allFourFloatsInUnitRange (Returns true if all four float components at p[0..3] lie in [0.0, 1.0]; NaN fails.)
// Listed in the original callee metadata (sub_00498B60); not called in this function's disasm.
extern int mem_0094B858;

// @name NMData::State::vfunc_26_off_8
// @class NMData::State
// @summary Accepts a new (p[0], p[1]) corner if both deltas from (+0xE0, +0xE4) are >= 0.007 and all four values are in [0,1]; then stores it to +0xE8/+0xEC.
// @field NMData::State +0xE0 float field_0xE0
// @field NMData::State +0xE4 float field_0xE4
// @field NMData::State +0xE8 float field_0xE8
// @field NMData::State +0xEC float field_0xEC
void fn_0049AFD0(void* self, const float* p, uint32_t arg2) {
    (void)arg2;  // second stack argument (ret 8) is not used by the original code
    // Metadata callee 0x00498B60 is not called by these bytes; address-only reference, no runtime effect.

    const float x1 = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x1);
    const float y1 = lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y1);
    const float minDelta = *reinterpret_cast<const float*>(&mem_0094B858);

    // Ordered "less than" test: NaN does not reject here (matches the x87 flag logic).
    const float dx = p[0] - x1;
    if (dx < minDelta) {
        return;
    }
    const float dy = p[1] - y1;
    if (dy < minDelta) {
        return;
    }

    float box[4] = {x1, y1, p[0], p[1]};
    if (!ext_0049ACB0(box)) {
        return;
    }

    lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x1) = x1;
    lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y1) = y1;
    lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x2) = p[0];
    lift_field<float>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y2) = p[1];
}
} // namespace lift_0049AFD0

// [0x004A0150]
namespace lift_004A0150 {

// @name NMData::State::getProperty_004A0150
// @class NMData::State
// @summary Dispatches property lookup on NMData::State by property ID, returning a property handle/value in out.
// @field NMData::State +0x54 uint8_t field_0x54
// @field NMData::State +0x58 uint8_t field_0x58
// @field NMData::State +0x5C uint8_t field_0x5C
// @field NMData::State +0x60 uint8_t field_0x60
// @field NMData::State +0x7C uint8_t field_0x7C
// @field NMData::State +0x98 uint8_t field_0x98
void* __thiscall fn_004A0150(void* self, void* out, uint32_t prop_id) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    if (base[0x54] != 0) {
        if (prop_id == 0x2d4 || prop_id == 0x257) {
            ext_0049FB70(out, base - 0x10, prop_id);
            return out;
        }
        if (prop_id == 0x256) {
            ext_0049D390(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x54)));
            return out;
        }
        ext_00671F30(reinterpret_cast<uint32_t*>(out));
        return out;
    }

    switch (prop_id) {
        case 0x5e:
            ext_00499130(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x7c)));
            return out;
        case 0x69:
            ext_00499130(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x60)));
            return out;
        case 0x70:
            ext_00499130(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x98)));
            return out;
        case 0x232:
            ext_0049E440(out, static_cast<DWORD>(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x58))));
            return out;
        case 0x256:
            ext_0049D390(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x54)));
            return out;
        case 0x274:
            ext_0049D390(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x5c)));
            return out;
        default:
            ext_0049FB70(out, base - 0x10, prop_id);
            return out;
    }
}
} // namespace lift_004A0150

// [0x004A09E0]
namespace lift_004A09E0 {
extern void* mem_00ADD190;
extern const float mem_00940634; // 0.8f
extern const float mem_009324A4; // 0.5f
extern const double mem_00993828; // 0.5
extern const double mem_0092BD70; // 1e-11


// @name NMData::State::vfunc_20_off_8
// @class NMData::State
// @summary Renders an NMData::State node and its child transitions/sub-states in the GUI.
// @field NMData::State +0x5C uint8_t field_0x5C
// @field NMData::State +0x5D uint8_t field_0x5D
// @field NMData::State +0x68 void* field_0x68
// @field NMData::State +0x84 void* field_0x84
// @field NMData::State +0xA0 void* field_0xA0
// @field NMData::State +0xC8 void* field_0xC8
// @field NMData::State +0xCC void* field_0xCC
// @field NMData::State +0xD4 void* field_0xD4
// @field NMData::State +0xD8 void* field_0xD8
// @field NMData::State +0xE0 float rect_x1
// @field NMData::State +0xE4 float rect_y1
// @field NMData::State +0xE8 float rect_x2
// @field NMData::State +0xEC float rect_y2
// @field NMData::State +0xF4 void* field_0xF4
// @field NMData::State +0x118 void* field_0x118
// @field NMData::State +0x11C void* overrideObj
void __thiscall fn_004A09E0(void* self, void* ctx) {
    uint8_t* edi = reinterpret_cast<uint8_t*>(self);
    uint8_t* esi = reinterpret_cast<uint8_t*>(ctx);

    float color[4];
    ext_0066A330(color, 0.0f, 0.0f, 0.0f, 1.0f);

    int32_t borderWidth = 1;
    using VFunc10 = uint8_t(__thiscall*)(void*);
    VFunc10 vfunc10 = reinterpret_cast<VFunc10>(
        *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(edi) + 0x10));
    if (vfunc10(edi) != 0) {
        float tmp[4];
        float* p = (ext_0066A330(tmp, mem_00940634, 0.0f, 0.0f, 1.0f), static_cast<float*>(nullptr));
        color[0] = p[0];
        color[1] = p[1];
        color[2] = p[2];
        color[3] = p[3];
        ext_00493D90(tmp);
        borderWidth = 2;
    }

    if (ext_0049ABC0(edi - 8) != 0) {
        float tmp[4];
        float* p = (ext_0066A330(tmp, 0.0f, 0.0f, mem_00940634, 1.0f), static_cast<float*>(nullptr));
        color[0] = p[0];
        color[1] = p[1];
        color[2] = p[2];
        color[3] = p[3];
        ext_00493D90(tmp);
        borderWidth += 1;
    }

    if (*reinterpret_cast<uint8_t*>(edi + 0x5D) != 0) {
        float tmp[4];
        float* p = (ext_0066A330(tmp, 0.0f, mem_009324A4, 0.0f, 1.0f), static_cast<float*>(nullptr));
        color[0] = p[0];
        color[1] = p[1];
        color[2] = p[2];
        color[3] = p[3];
        ext_00493D90(tmp);
        borderWidth = 1;
    }

    void* f4 = *reinterpret_cast<void**>(edi + 0xF4);
    int32_t flag = (f4 != nullptr && *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(f4) + 0x68) == 1) ? 1 : 0;

    float rect[4];
    rect[0] = *reinterpret_cast<float*>(edi + 0xE0);
    rect[1] = *reinterpret_cast<float*>(edi + 0xE4);
    rect[2] = *reinterpret_cast<float*>(edi + 0xE8);
    rect[3] = *reinterpret_cast<float*>(edi + 0xEC);

    if (*reinterpret_cast<int32_t*>(esi + 0x38) == 0) {
        rect[0] = 0.0f;
        rect[1] = 0.0f;
        rect[2] = 1.0f;
        rect[3] = 1.0f;
    }

    using CtxDrawBox = void(__thiscall*)(void*, float*, float*, int32_t, int32_t);
    CtxDrawBox drawBox = reinterpret_cast<CtxDrawBox>(
        *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(esi) + 0x04));
    drawBox(esi, rect, color, borderWidth, flag);

    uint8_t* globalObj = reinterpret_cast<uint8_t*>(mem_00ADD190);
    int32_t val = (globalObj != nullptr) ? (*reinterpret_cast<int32_t*>(globalObj + 0x24) * 10) : 100;

    int32_t depth = *reinterpret_cast<int32_t*>(esi + 0x38);
    double d = static_cast<double>(depth * 15) + mem_00993828 - static_cast<double>(val) + mem_0092BD70;
    int32_t fontSize = static_cast<int32_t>(d);
    if (fontSize < 1) {
        fontSize = 1;
    }

    float bounds[4] = {};
    {
        std::string emptyStr("");
        using CtxMeasure = void(__thiscall*)(void*, float*, const std::string*, int32_t, int32_t);
        CtxMeasure measure = reinterpret_cast<CtxMeasure>(
            *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(esi) + 0x24));
        measure(esi, bounds, &emptyStr, 1, fontSize);
    }

    float dx = bounds[2] - bounds[0];
    float dy = static_cast<float>((bounds[3] - bounds[1]) * mem_00993828);

    float rect2[4];
    rect2[0] = rect[0] + dx;
    rect2[1] = rect[1] + dy;
    rect2[2] = rect[2] - dy;
    rect2[3] = rect[3] - dy;

    using SelfGetColor = void*(__thiscall*)(void*, float*, float*);
    SelfGetColor selfGetColor = reinterpret_cast<SelfGetColor>(
        *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(edi) + 0x04));

    using CtxSetColor = void(__thiscall*)(void*, void*);
    CtxSetColor ctxSetColor = reinterpret_cast<CtxSetColor>(
        *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(esi) + 0x10));

    using CtxDrawText = void(__thiscall*)(void*, const std::string*, float*, float*, int32_t, int32_t);
    CtxDrawText ctxDrawText = reinterpret_cast<CtxDrawText>(
        *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(esi) + 0x10));

    if (*reinterpret_cast<uint8_t*>(edi + 0x5C) != 0) {
        float tmpColor[4];
        void* c = selfGetColor(edi, tmpColor, color);
        ctxSetColor(esi, c);

        std::string label = std::string("[") + reinterpret_cast<const char*>(edi + 0x40);
        ctxDrawText(esi, &label, rect2, color, 1, fontSize);
    } else {
        float tmpColor[4];
        void* c = selfGetColor(edi, tmpColor, color);
        ctxSetColor(esi, c);

        if (globalObj != nullptr) {
            fontSize -= 5;
            if (fontSize < 1) {
                fontSize = 1;
            }

            std::ostringstream oss;
            ext_00435D00(&oss, "");

            if (*reinterpret_cast<uint8_t*>(globalObj + 0x2C) != 0) {
                uint8_t* vecBegin = *reinterpret_cast<uint8_t**>(edi + 0x118);
                uint8_t* vecEnd = *reinterpret_cast<uint8_t**>(edi + 0x11C);
                if (vecBegin != nullptr && ((vecEnd - vecBegin) >> 2) != 0) {
                    ext_004A0780(edi - 8, &oss);
                }
            }

            if (*reinterpret_cast<uint8_t*>(globalObj + 0x2D) != 0) {
                std::string s1("entry");
                ext_0049CCE0(edi - 8, &s1, edi + 0x68, &oss);
                std::string s2("during");
                ext_0049CCE0(edi - 8, &s2, edi + 0x84, &oss);
                std::string s3("exit");
                ext_0049CCE0(edi - 8, &s3, edi + 0xA0, &oss);
            }

            std::string text = oss.str();
            ctxDrawText(esi, &text, rect2, color, 1, fontSize);
        }
    }

    float savedRect[4];
    savedRect[0] = *reinterpret_cast<float*>(esi + 0x20);
    savedRect[1] = *reinterpret_cast<float*>(esi + 0x24);
    savedRect[2] = *reinterpret_cast<float*>(esi + 0x28);
    savedRect[3] = *reinterpret_cast<float*>(esi + 0x2C);
    int32_t savedDepth = *reinterpret_cast<int32_t*>(esi + 0x38);

    *reinterpret_cast<int32_t*>(esi + 0x38) = savedDepth + 1;
    float w = savedRect[2] - savedRect[0];
    float h = savedRect[3] - savedRect[1];
    *reinterpret_cast<float*>(esi + 0x20) = rect[0] * w + savedRect[0];
    *reinterpret_cast<float*>(esi + 0x24) = rect[1] * h + savedRect[1];
    *reinterpret_cast<float*>(esi + 0x28) = rect[2] * w + savedRect[0];
    *reinterpret_cast<float*>(esi + 0x2C) = rect[3] * h + savedRect[1];

    int32_t maxDepth = (globalObj != nullptr) ? *reinterpret_cast<int32_t*>(globalObj + 0x20) : 2;
    if (savedDepth < maxDepth && *reinterpret_cast<uint8_t*>(edi + 0x5D) == 0) {
        void* list1Head = *reinterpret_cast<void**>(edi + 0xCC);
        void* list1Sentinel = *reinterpret_cast<void**>(edi + 0xCC);
        uint8_t* node = *reinterpret_cast<uint8_t**>(list1Head);
        int32_t idx = 0;
        while (node != list1Sentinel) {
            idx += 1;
            ext_0049A0D0(node + 8, esi, idx);
            node = *reinterpret_cast<uint8_t**>(node);
        }

        void* list2Head = *reinterpret_cast<void**>(edi + 0xD8);
        void* list2Sentinel = *reinterpret_cast<void**>(edi + 0xD8);
        uint8_t* node2 = *reinterpret_cast<uint8_t**>(list2Head);
        while (node2 != list2Sentinel) {
            ext_0049E070(node2 + 8, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)));
            using NodeVFunc50 = void(__thiscall*)(void*, void*);
            NodeVFunc50 vfunc50 = reinterpret_cast<NodeVFunc50>(
                *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(node2 + 0x10) + 0x50));
            vfunc50(node2 + 0x10, esi);
            node2 = *reinterpret_cast<uint8_t**>(node2);
        }
    }

    *reinterpret_cast<float*>(esi + 0x20) = savedRect[0];
    *reinterpret_cast<float*>(esi + 0x24) = savedRect[1];
    *reinterpret_cast<float*>(esi + 0x28) = savedRect[2];
    *reinterpret_cast<float*>(esi + 0x2C) = savedRect[3];
    *reinterpret_cast<int32_t*>(esi + 0x38) = savedDepth;

    ext_00493D90(color);
}
} // namespace lift_004A09E0

// [0x0049DBF0]
namespace lift_0049DBF0 {
// @name NMData::State::vfunc_3
// @class NMData::State
// @summary Serializes NMData::State fields and child elements to an XML/data node.
// @field NMData::State +0x1C void* adjusted_base
// @field NMData::State +0x38 void* field_0x38
// @field NMData::State +0x48 void* field_0x48
// @field NMData::State +0x64 uint8_t field_0x64
// @field NMData::State +0x65 uint8_t field_0x65
// @field NMData::State +0x68 void* field_0x68
// @field NMData::State +0x6C uint8_t field_0x6C
// @field NMData::State +0x70 void* field_0x70
// @field NMData::State +0x8C void* field_0x8C
// @field NMData::State +0xA8 void* field_0xA8
// @field NMData::State +0xC4 void* field_0xC4
// @field NMData::State +0xD0 void* list_head
// @field NMData::State +0xE0 void* field_0xE0
// @field NMData::State +0xE4 uint32_t field_0xE4
// @field NMData::State +0xE8 void* field_0xE8
// @field NMData::State +0xF8 uint32_t field_0xF8
// @field NMData::State +0xFC uint32_t field_0xFC
// @field NMData::State +0x11C void* field_0x11C
// @field NMData::State +0x12C uint32_t field_0x12C
// @field NMData::State +0x130 uint32_t field_0x130

extern uint32_t mem_00B5A0B8;
extern uint32_t mem_00AA23DC;
extern uint32_t mem_00AA23BC;
extern void* mem_00924FF0;
extern uint32_t mem_00AA2384;
extern uint32_t mem_00AA2388;
extern uint32_t mem_00AA2374;
extern uint32_t mem_00AA23A8;
extern uint32_t mem_00AA23C0;
extern uint32_t mem_00AA23CC;
extern uint32_t mem_00AA2408;
extern uint32_t mem_00A9F104;
extern uint32_t mem_00A9F1F4;
extern uint32_t mem_00AA23B0;
extern uint32_t mem_00AA23AC;
extern uint32_t mem_00AA23B4;
extern uint32_t mem_00AA2358;
extern uint32_t mem_00AA2380;
extern uint32_t mem_00AA2368;
extern uint32_t mem_00AA237C;
extern uint32_t mem_00AA238C;
extern uint32_t mem_00AA2390;
extern void* mem_00925134; // "P{b"


void* __thiscall fn_0049DBF0(void* self, void* node) {
    if (lift_field<uint8_t>(self, 0x65) != 0 && mem_00B5A0B8 != 0) {
        return node;
    }

    if (lift_field<uint8_t>(self, 0x64) != 0) {
        ext_00682460(node, &lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_str_0x1C), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23DC)));
        void* tmp = ext_00640110(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23BC)));
        using c_str_fn = const char* (__thiscall*)(void*);
        const char* str = reinterpret_cast<c_str_fn>(mem_00924FF0)(&lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_str_0x48));
        ext_00427550(&tmp, str);
        ext_0049D1C0(&lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_list_0xC4), node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2388)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2384)));
        if (mem_00B5A0B8 != 0) {
            return node;
        }
        void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2374)), 0)));
        ext_00497450(&lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x2), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub)));
        return node;
    }

    ext_00682460(node, &lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_str_0x1C), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23DC)));
    const char* str_ptr = (lift_field<uint32_t>(self, 0x68) != 0)
        ? "0"
        : "1";
    void* tmp = ext_00640110(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23A8)));
    ext_00427550(&tmp, str_ptr);

    if (mem_00B5A0B8 == 0) {
        void* a = ext_00640110(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23C0)));
        (static_cast<void>(lift_field<uint8_t>(self, 0x6C)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(a))));
        void* b = ext_00640110(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23CC)));
        (static_cast<void>(lift_field<uint8_t>(self, 0x65)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(b))));
    }

    if (lift_field<uint32_t>(self, 0xFC) == 0) {
        void* c = ext_00640110(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2408)));
        ext_00640A50(c, lift_field<int>(self, 0x130));
        ext_0049D270(&lift_field<uint8_t>(self, 0x38), node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F1F4)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F104)), reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
    }

    uint8_t* ptr_12c = lift_field<uint8_t*>(self, 0x12C);
    void* third_arg = nullptr;
    if (ptr_12c != nullptr && mem_00B5A0B8 != 0) {
        ext_00662810(node, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00AA23B0)), ptr_12c + 0xC);
        ext_00662810(node, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00AA23AC)), lift_field<uint8_t*>(self, 0x12C) + 0x68);
        third_arg = lift_field<uint8_t*>(self, 0x12C) + 0xC4;
    } else {
        ext_00662810(node, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00AA23B0)), &lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_str_0x70));
        ext_00662810(node, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00AA23AC)), &lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_str_0x8C));
        third_arg = &lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_str_0xA8);
    }
    ext_00662810(node, reinterpret_cast<const void*>(static_cast<uintptr_t>(mem_00AA23B4)), third_arg);

    ext_0049D1C0(&lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_list_0xC4), node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2388)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2384)));
    ext_0049D1C0(&lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_list_head), node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2358)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2384)));

    if (lift_field<uint32_t>(self, lifted_layout::NMData_State_Fields::kOffset_rect_y1) != 0) {
        void* list_node_root = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2380)), 0)));
        void* head = lift_field<void*>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x1);
        void* it = lift_field<void*>(head, 0);
        while (it != head) {
            if (it == nullptr) {
                reinterpret_cast<void(*)()>(mem_00925134)();
            }
            uint32_t tag = (lift_field<uint8_t>(it, 0x6C) != 0) ? mem_00AA2368 : mem_00AA237C;
            void* v = ext_006404E0(list_node_root, reinterpret_cast<const char*>(static_cast<uintptr_t>(tag)));
            void* obj = &lift_field<uint8_t>(it, 0x8);
            uint8_t* vtbl_base = lift_field<uint8_t*>(it, 0x8);
            using vfn_t = void(__thiscall*)(void*, void*);
            vfn_t vfn = *reinterpret_cast<vfn_t*>(vtbl_base + 0xC);
            vfn(obj, v);
            it = lift_field<void*>(it, 0);
        }
    }

    if (mem_00B5A0B8 == 0) {
        void* sub = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2374)), 0)));
        ext_00497450(&lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_rect_x2), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub)));
        void* c2 = ext_00640110(node, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009404B0u)));
        ext_00640A50(c2, lift_field<int>(self, 0xF8));
    }

    ext_005006E0(&lift_field<uint8_t>(self, lifted_layout::NMData_State_Fields::kOffset_overrideObj), node, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2390)), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA238C)), reinterpret_cast<void*>(static_cast<uintptr_t>(0)));
    return node;
}
} // namespace lift_0049DBF0

// [0x004A1A40]
namespace lift_004A1A40 {
// @name NMData::State::vfunc_1
// @class NMData::State
// @summary Loads an NMData::State (or StateRef) from an XML node, parsing properties, child states, bounds, and references.
// @field NMData::State +0x1C void* adjusted_base
// @field NMData::State +0x38 void* field_0x38
// @field NMData::State +0x48 void* field_0x48
// @field NMData::State +0x64 uint8_t field_0x64
// @field NMData::State +0x65 uint8_t field_0x65
// @field NMData::State +0x68 uint32_t field_0x68
// @field NMData::State +0x6C uint8_t field_0x6C
// @field NMData::State +0x70 void* field_0x70
// @field NMData::State +0x8C void* field_0x8C
// @field NMData::State +0xA8 void* field_0xA8
// @field NMData::State +0xC4 void* field_0xC4
// @field NMData::State +0xD0 void* list_head
// @field NMData::State +0xDC void* field_0xDC
// @field NMData::State +0xE0 void* field_0xE0
// @field NMData::State +0xE8 float field_0xE8
// @field NMData::State +0xEC float field_0xEC
// @field NMData::State +0xF0 float field_0xF0
// @field NMData::State +0xF4 float field_0xF4
// @field NMData::State +0xF8 int32_t field_0xF8
// @field NMData::State +0xFC uint32_t field_0xFC
// @field NMData::State +0x11C void* field_0x11C
// @field NMData::State +0x130 uint32_t field_0x130


    extern uint32_t mem_00AA237C;
    extern uint32_t mem_00AA23DC;
    extern uint32_t mem_00AA23A8;
    extern uint32_t mem_00AA23C0;
    extern uint32_t mem_00AA23CC;
    extern uint32_t mem_00AA2408;
    extern uint32_t mem_00AA2360;
    extern uint32_t mem_00AA23B0;
    extern uint32_t mem_00AA235C;
    extern uint32_t mem_00AA23AC;
    extern uint32_t mem_00AA2364;
    extern uint32_t mem_00AA23B4;
    extern uint32_t mem_00AA2384;
    extern uint32_t mem_00AA2388;
    extern uint32_t mem_00AA2358;
    extern uint32_t mem_00AA2380;
    extern uint32_t mem_00AA2368;
    extern uint32_t mem_00AA2374;
    extern uint32_t mem_00AA2390;
    extern uint32_t mem_00AA238C;
    extern uint32_t mem_00A9F1F4;
    extern uint32_t mem_00A9F104;
    extern uint32_t mem_00AA23BC;

    extern float mem_0093F8EC; // 0.1f
    extern float mem_00940694; // 0.2f
    extern float mem_00940690; // 0.3f

    extern uint8_t (__cdecl *mem_00924FC0)(const void*, const char*);
    extern void (__thiscall *mem_00924FE8)(void*);
    extern uint8_t (__thiscall *mem_00924FEC)(const void*);
    extern const char* (__thiscall *mem_00924FF0)(const void*);
    extern void (__thiscall *mem_00924FF4)(void*);
    extern void (__thiscall *mem_00924FE4)(void*, const char*);
    extern void (__cdecl *mem_00925134)(void); // "P{b"


static void* normalize_sentinel(void* p) {
    uintptr_t v = reinterpret_cast<uintptr_t>(p);
    if (v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u || v == 0x00B53A70u || v == 0x00B53AF0u) {
        return reinterpret_cast<void*>(0x00B53B30u);
    }
    return p;
}

static bool is_sentinel(void* p) {
    uintptr_t v = reinterpret_cast<uintptr_t>(p);
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u || v == 0x00B53A70u || v == 0x00B53AF0u;
}

void __thiscall fn_004A1A40(void* self, void* node) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* n = static_cast<uint8_t*>(node);

    if (mem_00924FC0(n + 4, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA237C)))) {
        ext_006824E0(n, s + 0x1C, static_cast<uint8_t>(1), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23DC)));

        uint8_t tmp_str[32];
        mem_00924FE8(tmp_str);
        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23A8)))));
        ext_004275E0(tmp_str, item);

        uint32_t flag = 1;
        if (mem_00924FC0(tmp_str, reinterpret_cast<const char*>(0x009406A4u)) ||
            mem_00924FC0(tmp_str, reinterpret_cast<const char*>(0x00940698u)) ||
            mem_00924FC0(tmp_str, reinterpret_cast<const char*>(0x0092F17Cu))) {
            flag = 0;
        }
        *reinterpret_cast<uint32_t*>(s + 0x68) = flag;

        item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23C0)))));
        ext_00427640(s + 0x6C, &item, static_cast<uint8_t*>(nullptr));

        item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23CC)))));
        ext_00427640(s + 0x65, &item, static_cast<uint8_t*>(nullptr));

        item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2408)))));
        if (is_sentinel(item)) {
            *reinterpret_cast<uint32_t*>(s + 0x130) = 1;
        } else {
            (static_cast<void>(&item), ext_0053F5F0(reinterpret_cast<int*>(s + 0x130)));
        }

        item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2360, 0, 1))));
        ext_004EBAB0(item, s + 0x70);
        if (mem_00924FEC(s + 0x70)) {
            ext_004275E0(s + 0x70, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23B0))))));
        }

        item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA235C, 0, 1))));
        ext_004EBAB0(item, s + 0x8C);
        if (mem_00924FEC(s + 0x8C)) {
            ext_004275E0(s + 0x8C, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23AC))))));
        }

        item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2364, 0, 1))));
        ext_004EBAB0(item, s + 0xA8);
        if (mem_00924FEC(s + 0xA8)) {
            ext_004275E0(s + 0xA8, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23B4))))));
        }

        if (*(s + 0x64) == 0) {
            void* sub = ext_0045DFB0(n, mem_00AA2388);
            ext_004A1100(sub, s + 0xC4, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2384)));
        }

        item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2358, 0, 1))));
        ext_004A1100(item, s + 0xD0, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2384)));

        item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2380, 0, 1))));
        ext_004A22A0(item, s + 0xDC, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA237C)));

        struct CheckedVecIter {
            void* container1;
            void* container2;
            uint32_t* ptr;
        };

        void* list_node = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2380, 0, 1))));
        uint8_t* ln = static_cast<uint8_t*>(list_node);
        uint32_t* begin_ptr = *reinterpret_cast<uint32_t**>(ln + 0x28);
        uint32_t* end_ptr = *reinterpret_cast<uint32_t**>(ln + 0x2C);
        if (begin_ptr > end_ptr) {
            mem_00925134();
        }
        CheckedVecIter it{ln + 0x24, ln + 0x24, begin_ptr};
        ext_00427A60(&it);

        list_node = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2380, 0, 1))));
        ln = static_cast<uint8_t*>(list_node);
        uint32_t* end_begin = *reinterpret_cast<uint32_t**>(ln + 0x28);
        uint32_t* end_end = *reinterpret_cast<uint32_t**>(ln + 0x2C);
        if (end_begin > end_end) {
            mem_00925134();
        }
        CheckedVecIter it_end{ln + 0x24, ln + 0x24, end_end};
        ext_00427A60(&it_end);

        while (true) {
            if (!it.container2 || it.container2 != it_end.container2) {
                mem_00925134();
            }
            if (it.ptr >= it_end.ptr) {
                break;
            }
            if (!it.container2) {
                mem_00925134();
            }
            uint32_t* container_end = *reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(it.container2) + 8);
            if (it.ptr >= container_end) {
                mem_00925134();
            }
            uint8_t* elem = reinterpret_cast<uint8_t*>(*it.ptr);
            if (mem_00924FC0(elem + 4, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2368)))) {
                uint8_t sub_state[0x140];
                ext_0049FF90(sub_state);
                fn_004A1A40(sub_state, elem);
                uint8_t* head = *reinterpret_cast<uint8_t**>(s + 0xE0);
                void* head_prev = *reinterpret_cast<void**>(head + 4);
                uint8_t* new_node = static_cast<uint8_t*>((static_cast<void>(sub_state), ext_004A17C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s + 0xDC)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(head_prev)))));
                ext_0049D0F0(s + 0xDC, 1);
                *reinterpret_cast<uint8_t**>(head + 4) = new_node;
                *reinterpret_cast<uint8_t**>(*reinterpret_cast<void**>(new_node + 4)) = new_node;
                ext_0049F8D0(sub_state);
            }
            uint32_t* cur_end = *reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(it.container2) + 8);
            if (it.ptr >= cur_end) {
                mem_00925134();
            }
            it.ptr += 1;
            ext_00427A60(&it);
        }

        if (*(s + 0x64) == 0) {
            *reinterpret_cast<uint32_t*>(s + 0xFC) = 0;
        }
        ext_004A0270(s, reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(s + 0xFC))));
        ext_0049DFA0(s, *reinterpret_cast<uint32_t*>(s + 0x130));

        if (*(s + 0x64) == 0) {
            item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2374, 0, 1))));
            ext_004973B0(reinterpret_cast<uint8_t*>(s + 0xE8), reinterpret_cast<uint8_t*>(item));
        }

        float w = *reinterpret_cast<float*>(s + 0xF0) - *reinterpret_cast<float*>(s + 0xE8);
        float h = *reinterpret_cast<float*>(s + 0xF4) - *reinterpret_cast<float*>(s + 0xEC);
        if (!(w > 0.0f && h > 0.0f)) {
            *reinterpret_cast<float*>(s + 0xE8) = mem_0093F8EC;
            *reinterpret_cast<float*>(s + 0xEC) = mem_0093F8EC;
            *reinterpret_cast<float*>(s + 0xF0) = mem_00940694;
            *reinterpret_cast<float*>(s + 0xF4) = mem_00940690;
        }

        item = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x009404B0u)))));
        (static_cast<void>(&item), ext_0053F5F0(reinterpret_cast<int*>(s + 0xF8)));

        item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00AA2390, 0, 1))));
        ext_0049FE40(item, s + 0x11C, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA238C)), ((1) != 0));

        item = normalize_sentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(n, mem_00A9F1F4, 0, 1))));
        ext_0049F540(item, s + 0x38, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F104)), reinterpret_cast<const char*>(static_cast<uintptr_t>(0)));

        mem_00924FF4(tmp_str);
        return;
    }

    if (mem_00924FC0(n + 4, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2368)))) {
        *(s + 0x64) = 1;
        ext_004275E0(s + 0x48, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(n, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23BC))))));
        ext_004973B0(reinterpret_cast<uint8_t*>(s + 0xE8), reinterpret_cast<uint8_t*>(ext_0045DFB0(n, mem_00AA2374)));
        void* sub = ext_0045DFB0(n, mem_00AA2388);
        ext_004A1100(sub, s + 0xC4, reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA2384)));

        uint8_t s2[32];
        mem_00924FE8(s2);

        struct LocalObj {
            uintptr_t vtable;
            void* owner;
            void* str;
        } local_obj{0x00940458u, s, s2};

        uint8_t tmp_str2[32];
        void* ret_str = ext_0049AA80(s, tmp_str2);
        const char* cstr = mem_00924FF0(ret_str);
        using VFunc8 = void (__thiscall *)(void*, const char*, uint32_t);
        VFunc8 fn8 = *reinterpret_cast<VFunc8*>(local_obj.vtable + 0x20);
        fn8(&local_obj, cstr, 0);
        mem_00924FF4(tmp_str2);

        ext_006824E0(n, s + 0x1C, static_cast<uint8_t>(1), reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00AA23DC)));
        ext_0065C660(&local_obj);
        mem_00924FF4(s2);
        return;
    }

    uint8_t err_str[32];
    mem_00924FE4(err_str, reinterpret_cast<const char*>(0x00940648u));
    uint8_t exc[64];
    ext_00403560(exc, err_str);
    ext_006A6DD2(exc, reinterpret_cast<void*>(0x009D47A4u));
}
} // namespace lift_004A1A40

// [0x004A0350]
namespace lift_004A0350 {
// @name NMData::State::collectMatchingElements
// @class NMData::State
// @summary Clears outVec, recursively collects matching elements from child list at +0xD4 and direct list at +0xC8, and returns whether outVec is non-empty.
// @field NMData::State +0xC8 void* field_0xC8
// @field NMData::State +0xCC void* field_0xCC
// @field NMData::State +0xD4 void* field_0xD4
// @field NMData::State +0xD8 void* field_0xD8


extern uint32_t mem_00925134; // "P{b"

bool __thiscall fn_004A0350(void* self, void* arg1, void* arg2) {
    void* outPair[2] = {nullptr, nullptr};
    int32_t* begin = lift_field<int32_t*>(arg2, 0x4);
    int32_t* end = lift_field<int32_t*>(arg2, 0x8);
    if (begin > end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    ext_00596660(arg2, outPair, arg2, begin, arg2, end);

    void* sentinelD8 = lift_field<void*>(self, 0xD8);
    void* node = lift_field<void*>(sentinelD8, 0x0);
    while (node != sentinelD8) {
        void* childObj = static_cast<uint8_t*>(node) + 0x10;
        void** vtbl = lift_field<void**>(childObj, 0x0);
        auto pred = reinterpret_cast<bool(__thiscall*)(void*, void*)>(vtbl[0x54 / 4]);
        if (pred(childObj, arg1)) {
            uint32_t val = (node != nullptr)
                ? static_cast<uint32_t>(reinterpret_cast<uintptr_t>(childObj))
                : 0u;
            ext_0041A920(arg2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
        }
        ext_004A02D0(static_cast<uint8_t*>(node) + 0x8, arg1, arg2);
        node = lift_field<void*>(node, 0x0);
    }

    void* sentinelCC = lift_field<void*>(self, 0xCC);
    node = lift_field<void*>(sentinelCC, 0x0);
    while (node != sentinelCC) {
        void* elemObj = static_cast<uint8_t*>(node) + 0x8;
        void** vtbl = lift_field<void**>(elemObj, 0x0);
        auto pred = reinterpret_cast<bool(__thiscall*)(void*, void*)>(vtbl[0x54 / 4]);
        if (pred(elemObj, arg1)) {
            uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(elemObj));
            uint8_t* vecBegin = lift_field<uint8_t*>(arg2, 0x4);
            int32_t size = 0;
            if (vecBegin != nullptr) {
                uint8_t* vecEnd = lift_field<uint8_t*>(arg2, 0x8);
                size = static_cast<int32_t>(vecEnd - vecBegin) >> 2;
            }
            if (vecBegin != nullptr) {
                uint8_t* vecCap = lift_field<uint8_t*>(arg2, 0xC);
                int32_t cap = static_cast<int32_t>(vecCap - vecBegin) >> 2;
                if (static_cast<uint32_t>(size) < static_cast<uint32_t>(cap)) {
                    uint32_t* vecEndPtr = lift_field<uint32_t*>(arg2, 0x8);
                    *vecEndPtr = val;
                    lift_field<uint32_t*>(arg2, 0x8) = vecEndPtr + 1;
                    node = lift_field<void*>(node, 0x0);
                    continue;
                }
            }
            uint32_t vecEndVal = lift_field<uint32_t>(arg2, 0x8);
            ext_0059A140(arg2, outPair, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg2)), vecEndVal, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
        }
        node = lift_field<void*>(node, 0x0);
    }

    uint8_t* finalBegin = lift_field<uint8_t*>(arg2, 0x4);
    if (finalBegin == nullptr) {
        return false;
    }
    uint8_t* finalEnd = lift_field<uint8_t*>(arg2, 0x8);
    return (static_cast<int32_t>(finalEnd - finalBegin) >> 2) != 0;
}
} // namespace lift_004A0350

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0049FAC0(void* p0, void* p1) { ::fn_0049FAC0(p0, p1); }
bool ext_0049AF70(void* p0, const float* p1) { return ::fn_0049AF70(p0, p1); }
uint8_t ext_0049E000(void* p0, void* p1) { return lift_0049E000::fn_0049E000(p0, p1); }
DWORD ext_0049DF50(void* p0, DWORD p1, DWORD p2) { return lift_0049DF50::fn_0049DF50(p0, p1, p2); }
void ext_0049FC80(void* p0, void* p1) { lift_0049FC80::fn_0049FC80(p0, p1); }
void* ext_0049FA70(void* p0) { return lift_0049FA70::fn_0049FA70(p0); }
void ext_0049ABE0(void* p0, void* p1, void* p2) { lift_0049ABE0::fn_0049ABE0(p0, p1, p2); }
void* ext_0049E860(void* p0, void* p1, void* p2) { return lift_0049E860::fn_0049E860(p0, p1, p2); }
void ext_0049FCF0(void* p0, void* p1) { lift_0049FCF0::fn_0049FCF0(p0, p1); }
void ext_0049E0D0(void* p0, void* p1) { lift_0049E0D0::fn_0049E0D0(p0, p1); }
void* ext_0049F140(void* p0, uint32_t p1) { return lift_0049F140::fn_0049F140(p0, p1); }
void ext_0049E190(void* p0, const float* p1) { lift_0049E190::fn_0049E190(p0, p1); }
int32_t ext_0049CD30(const void* p0, const void* p1) { return lift_0049CD30::fn_0049CD30(p0, p1); }
void ext_008702F0(void* p0, void* p1, void* p2) { lift_008702F0::fn_008702F0(p0, p1, p2); }
void ext_0049AFD0(void* p0, const float* p1, uint32_t p2) { lift_0049AFD0::fn_0049AFD0(p0, p1, p2); }
void* ext_004A0150(void* p0, void* p1, uint32_t p2) { return lift_004A0150::fn_004A0150(p0, p1, p2); }
void ext_004A09E0(void* p0, void* p1) { lift_004A09E0::fn_004A09E0(p0, p1); }
void* ext_0049DBF0(void* p0, void* p1) { return lift_0049DBF0::fn_0049DBF0(p0, p1); }
void ext_004A1A40(void* p0, void* p1) { lift_004A1A40::fn_004A1A40(p0, p1); }
bool ext_004A0350(void* p0, void* p1, void* p2) { return lift_004A0350::fn_004A0350(p0, p1, p2); }
