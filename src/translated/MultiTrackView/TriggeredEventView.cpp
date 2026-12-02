// Translated C++20 unit: src/translated/MultiTrackView/TriggeredEventView.cpp
#include "lift_compat.h"
#include "MultiTrackView_TriggeredEventView.h"
#include <cstdint>
#include <new>
#include <string>

// Callee sub_0043DCF0 (99B): single stack arg (-1), no caller cleanup, returns a pointer in eax.
extern "C" void* ext_0043DCF0(int32_t arg); // TreeFindValue

// Callees use MSVC thiscall (ecx = member object, one stack argument).
// Portable form: the object is passed explicitly as the first parameter.
extern "C" void ext_00460540(void* self, void* arg); // CWnd::moveBottomLeftTo
// Known callee 0x006A5E72: thunk_MFC80_ord_6090 (IAT jump thunk forwarding to MFC80!ord_6090.)
extern "C" void ext_006A5E72(void* self, uint32_t arg); // thunk_MFC80_ord_6090

// @field MultiTrackView::TriggeredEventView +0x00 (unused) self is not dereferenced
void fn_0045D8B0(void* self, void* ret_slot) {
    (void)self;
    void* obj = ext_0043DCF0(-1);
    int32_t value = lift_field<int32_t>(obj, 0x4C);
    lift_field<uint32_t>(ret_slot, 0) = 0u;
    lift_field<int32_t>(ret_slot, 4) = value + 9;
}

// [0x0045E470] MultiTrackView::TriggeredEventView::vfunc_80 (36 bytes)
// @name MultiTrackView::TriggeredEventView::ForwardToMemberWithArg
// @class MultiTrackView::TriggeredEventView
// @summary Forwards the argument to the member object at +0x2D0 via ext_00460540, then calls ext_006A5E72 on that member with 5.
// @field MultiTrackView::TriggeredEventView +0x2D0 void* field_0x2D0
void fn_0045E470(void* self, void* arg) {
    void* member = lift_field<void*>(self, lifted_layout::MultiTrackView_TriggeredEventView_Fields::kOffset_owned_ptr_2D0);
    ext_00460540(member, arg);
    member = lift_field<void*>(self, lifted_layout::MultiTrackView_TriggeredEventView_Fields::kOffset_owned_ptr_2D0);
    ext_006A5E72(member, 5u);
}

// [0x0043CAB0] MultiTrackView::TriggeredEventView::vfunc_69 (66 bytes)
namespace lift_0043CAB0 {
extern void ext_0041C710(); // descriptiveName_0041C710 (delegateToChildVirtual19)
// Known callee 0x006A5DB2: thunk_MFC80_ord_5073 (IAT jump thunk forwarding to MFC80!ord_5073.)
extern void ext_006A5DB2(); // thunk_MFC80_ord_5073

// @name MultiTrackView::TriggeredEventView::vfunc_69
// @class MultiTrackView::TriggeredEventView
// @summary If a1 == 0x2A3 and the sub-object at +0x64 passes ext_0041C710, return 1; otherwise forward all four args to the MFC80 base handler.
// @field MultiTrackView::TriggeredEventView +0x64 uint8_t field_0x64
uint32_t fn_0043CAB0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    using SubCheckFn = uint8_t (*)(void*);
    using ForwardFn = uint32_t (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t);

    if (a1 == 0x2A3) {
        void* sub = reinterpret_cast<uint8_t*>(self) + 0x64;
        if (reinterpret_cast<SubCheckFn>(ext_0041C710)(sub) != 0) {
            return 1;
        }
    }

    return reinterpret_cast<ForwardFn>(ext_006A5DB2)(self, a1, a2, a3, a4);
}
} // namespace lift_0043CAB0

// [0x0045DAC0] MultiTrackView::TriggeredEventView::vfunc_85 (51 bytes)
namespace lift_0045DAC0 {
// Global-value lookup: returns the int32 stored in mem_00AD7CD8.
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Nested-field lookup: returns a 32-bit object pointer (this+0x18 -> +0xC chain).
extern uint32_t ext_00468660(uint32_t this_ptr); // AVIIO::vfunc_23
// Forwarding call: thiscall on the object from ext_00468180(), one int32 stack arg.
extern void ext_004686A0(void* this_ptr, int32_t value); // forwardClampedAllocation_004686A0

// @name MultiTrackView::TriggeredEventView::vfunc_85
// @class MultiTrackView::TriggeredEventView
// @summary Queries an object's virtual slot, adds a signed 16-bit argument, clamps the sum at zero, and forwards it to another global-derived object.
void fn_0045DAC0(void* self, int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
    (void)self;
    (void)arg0;
    (void)arg2;
    (void)arg3;

    // ecx = ext_00468180(); obj = ext_00468660(ecx)
    const uint32_t global_val = static_cast<uint32_t>(ext_00468180());
    const uint32_t obj_addr = ext_00468660(global_val);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));

    // Virtual call through vtable slot at byte offset 0x9C (32-bit vtable => index 39).
    void** vtable = *reinterpret_cast<void***>(obj);
    constexpr std::size_t kSlotIndex = 0x9C / 4;
    using QueryFn = int32_t (*)(void*);
    const int32_t queried = reinterpret_cast<QueryFn>(vtable[kSlotIndex])(obj);

    // Sign-extend the low 16 bits of the second stack argument and add (wrapping add).
    const int32_t delta = static_cast<int32_t>(static_cast<int16_t>(arg1));
    int32_t sum = static_cast<int32_t>(static_cast<uint32_t>(queried) + static_cast<uint32_t>(delta));

    // Clamp negative results to zero.
    if (sum < 0) {
        sum = 0;
    }

    // Forward to the object returned by a second ext_00468180() call.
    const uint32_t target_addr = static_cast<uint32_t>(ext_00468180());
    ext_004686A0(reinterpret_cast<void*>(static_cast<uintptr_t>(target_addr)), sum);
}
} // namespace lift_0045DAC0

// [0x004602B0] MultiTrackView::TriggeredEventView::vfunc_6_off_254 (34 bytes)
namespace lift_004602B0 {
extern uint32_t mem_00924FE4;     // IAT slot: std::basic_string<char>::basic_string(const char*, const allocator&)
extern const char mem_009381E8[]; // .rdata C-string literal passed to the string constructor

// @name MultiTrackView::TriggeredEventView::vfunc_6_off_254
// @class MultiTrackView::TriggeredEventView
// @summary Constructs a std::string from the literal at 0x009381E8 in the caller-supplied out object and returns out; the vtable this pointer is unused.
void* __stdcall fn_004602B0(void* out) {
    using StringCtorFn = void(__thiscall*)(void* self, const char* str, const void* alloc);
    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(out, mem_009381E8, nullptr);
    return out;
}
} // namespace lift_004602B0

// [0x0045DEB0] MultiTrackView::TriggeredEventView::vfunc_81 (242 bytes)
namespace lift_0045DEB0 {
// Callees (differentially tested against endorphin.exe; do not inline)
extern uint32_t ext_00594000(void);                          // sub_00594000: returns global object pointer (mem_00B40D08)
extern uint32_t ext_00468180(void);                          // sub_00468180: returns global object pointer (mem_00AD7CD8)
extern uint32_t ext_00468660(void* self);                    // sub_00468660: auto-lifted clone of AVIIO::vfunc_23
extern int32_t  ext_00477F30(void* self);                    // getMaxField0x160: max int32 at +0x160 over vector at +0x30 (0 if none > 0)
extern void     ext_0043DD60(void* self, double a, double b); // Unknown::clampAndDispatchFloatPair
extern int32_t  ext_006A6DE0(double v);                      // sub_006A6DE0: takes value from FPU stack, returns int32

// Data
extern const double mem_00937FC0;  // .rdata double 1.05 (qword 0x3FF0CCCCC0000000)
extern uintptr_t    mem_00925688;  // IAT slot: USER32!InvalidateRect

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name MultiTrackView::TriggeredEventView::vfunc_81
// @class MultiTrackView::TriggeredEventView
// @summary Computes a clamped max of four int values (ebx, edi, esi, vfunc result - 1), scales it by 1.05 via sub_006A6DE0 (default 300 if zero), clamps to >= 300, dispatches it to clampAndDispatchFloatPair, then invalidates the owning window.
// @field MultiTrackView::TriggeredEventView +0x20 HWND field_0x20
void fn_0045DEB0(void* self) {
    // ebx = sub_00594000()->[+0x26c]->[+0x1ec]
    void* root1 = as_ptr(ext_00594000());
    int32_t ebx = lift_field<int32_t>(as_ptr(lift_field<uint32_t>(root1, 0x26c)), 0x1ec);

    // edi = sub_00594000()->[+0x26c]->[+0x1e4]
    void* root2 = as_ptr(ext_00594000());
    int32_t edi = lift_field<int32_t>(as_ptr(lift_field<uint32_t>(root2, 0x26c)), 0x1e4);

    // esi = getMaxField0x160(sub_00594000()->[+0x26c])
    void* root3 = as_ptr(ext_00594000());
    int32_t esi = ext_00477F30(as_ptr(lift_field<uint32_t>(root3, 0x26c)));

    // n = obj->vfunc[+0xa0]() - 1, where obj = sub_00468660(sub_00468180())
    void* obj = as_ptr(ext_00468660(as_ptr(ext_00468180())));
    void** vtbl = lift_field<void**>(obj, 0);
    using VFn = int32_t (*)(void*);
    int32_t n = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0xa0))(obj) - 1;

    // Chain of signed max operations
    int32_t a = (esi < n) ? n : esi;
    int32_t b = (edi < a) ? a : edi;
    int32_t c = (ebx < b) ? b : ebx;

    // Scale: c * 1.05 via sub_006A6DE0, or 300 when c == 0; then clamp to >= 300
    int32_t r;
    if (c != 0) {
        r = ext_006A6DE0(static_cast<double>(c) * mem_00937FC0);
    } else {
        r = 300;
    }
    int32_t d = (r < 300) ? 300 : r;

    // clampAndDispatchFloatPair(self, 0.0, (double)d)
    ext_0043DD60(self, 0.0, static_cast<double>(d));

    // InvalidateRect(self->[+0x20], NULL, TRUE)
    using InvalidateRectFn = int32_t (*)(void*, const void*, int32_t);
    auto invalidate = reinterpret_cast<InvalidateRectFn>(mem_00925688);
    invalidate(as_ptr(lift_field<uint32_t>(self, lifted_layout::MultiTrackView_TriggeredEventView_Fields::kOffset_hwnd)), nullptr, 1);
}
} // namespace lift_0045DEB0

// [0x0043C6D0]
namespace lift_0043C6D0 {
// @name MultiTrackView::TriggeredEventView::vfunc_79
// @class MultiTrackView::TriggeredEventView
// @summary Allocates and registers nine view-element objects into the container at +0x64.
// @field MultiTrackView::TriggeredEventView +0x64 uint8_t field_0x64


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void __thiscall ext_0041C9A0(void* self, uint32_t index, void* item); // setSlotIfEmpty
extern void* __thiscall ext_00442990(void* self, void* arg1, void* arg2); // MultiTrackView::TriggeredEventView::call_InitWithTag
extern void* __thiscall ext_00442B60(void* self, void* arg1, void* arg2); // MultiTrackView::MultiTrackViewStates::PanState::InitWithTagAndSetVtable
extern void* __thiscall ext_00442B80(void* self, void* arg1, void* arg2); // MultiTrackView::MultiTrackViewStates::ZoomState::InitWithTagAndVtable
extern void* __thiscall ext_00442BB0(void* self, void* arg1, void* arg2); // MultiTrackView::MultiTrackViewStates::DragZoomState::InitWithTagAndVtable
extern void* __thiscall ext_00442BD0(void* self, void* arg1, void* arg2); // MultiTrackView::MultiTrackViewStates::SelectOrMoveState::InitWithVtable
extern void* __thiscall ext_00442C40(void* self, void* arg1, void* arg2); // MultiTrackView::MultiTrackViewStates::DragSelectState::InitWithTagAndVtable
extern void* __thiscall ext_00443960(void* self, void* arg1, void* arg2); // InitDerivedWithTag
extern void* __thiscall ext_004436B0(void* self, void* arg1, void* arg2); // MultiTrackView::MultiTrackViewStates::ResizeLeftState::InitP3DTagged
extern void* __thiscall ext_00443700(void* self, void* arg1, void* arg2); // MultiTrackView::TriggeredEventView::vfunc_37

void __thiscall fn_0043C6D0(void* self) {
    void* container = reinterpret_cast<uint8_t*>(self) + 0x64;

    using CtorFn = void* (__thiscall*)(void*, void*, void*);
    struct Entry {
        uint32_t size;
        CtorFn ctor;
    };

    const Entry entries[] = {
        {0x14, ext_00442990},
        {0x0C, ext_00442B60},
        {0x18, ext_00442B80},
        {0x0C, ext_00442BB0},
        {0x0C, ext_00442BD0},
        {0x0C, ext_00442C40},
        {0x38, ext_00443960},
        {0x14, ext_004436B0},
        {0x14, ext_00443700},
    };

    for (uint32_t i = 0; i < 9; ++i) {
        void* mem = ext_006A5C62(entries[i].size);
        void* obj = mem ? entries[i].ctor(mem, container, self) : nullptr;
        ext_0041C9A0(container, i, obj);
    }
}
} // namespace lift_0043C6D0

// [0x0045F0A0] MultiTrackView::TriggeredEventView::vfunc_3_off_24C (176 bytes)
namespace lift_0045F0A0 {
// Callees (differentially tested against endorphin.exe; do not inline).
// MSVC thiscall: ecx = object, remaining args on the stack. Portable form passes `this` first.
// sub_0045E920: this-adjustor thunk (+0x258) tail-calling sub_0045E700; returns an object pointer.
extern void* ext_0045E920(void* self, void* arg); // thisAdjustor_0x258_FindOrDefault
// sub_0045E9D0: 132-byte helper taking one stack arg.
extern void ext_0045E9D0(void* self, void* arg); // BiMap::eraseByKey
// eraseInt32Range: erases [first,last) from the int32 buffer at self; writes 2-pointer result to out.
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// GetPointerChainDword10: returns the DWORD at +0x10 of the pointer at self+0x44, or 0 if null.
extern uint32_t ext_004407B0(void* self); // GetPointerChainDword10
// sub_00440730: 49-byte helper taking only this.
extern void ext_00440730(void* self); // detachAndDestroy
// MSVCR80!__RTDynamicCast via IAT thunk: (in, vfDelta, srcType, targetType, isReference).
extern void* ext_006A6E9E(uintptr_t in, int32_t vf_delta, const void* src_type, const void* target_type, int32_t is_reference); // thunk_MSVCR80___RTDynamicCast

// Data
extern uint32_t mem_00925134;  // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern int mem_00A2E968;   // .data u32 0x009908FC (RTTI type descriptor slot)
extern int mem_00A2E99C;   // .data u32 0x009908FC (RTTI type descriptor slot)

// @name MultiTrackView::TriggeredEventView::vfunc_3_off_24C
// @class MultiTrackView::TriggeredEventView
// @summary Calls a virtual on arg, re-registers arg with the object at this-0x24C, clears the int32 range at this-0x1BC, and if the thunk returns a non-null object, RTTI-casts a value from it and runs two helpers.
// @field MultiTrackView::TriggeredEventView +0xFFFFFFFC void* field_0xFFFFFFFC
// @field MultiTrackView::TriggeredEventView +0x1B4 int32_t* field_0x1B4
// @field MultiTrackView::TriggeredEventView +0x1B8 int32_t* field_0x1B8
void fn_0045F0A0(void* self, void* arg) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // arg->vtable[0xFC / 4]() — result discarded.
    void** arg_vtable = lift_field<void**>(arg, 0);
    reinterpret_cast<void (*)(void*)>(arg_vtable[63])(arg);

    // ebp = thunk(this - 0x24C, arg)
    void* found = ext_0045E920(base - 0x24C, arg);

    // Range vector embedded at this - 0x1BC: begin at +4, end at +8.
    uint8_t* range = base - 0x1BC;
    int32_t* begin = lift_field<int32_t*>(range, 4);
    int32_t* end = lift_field<int32_t*>(range, 8);
    if (begin > end) {
        // Range precondition failed: MSVCR80!_invalid_parameter_noinfo (IAT slot), no return value.
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    // eraseInt32Range(range, out, range, begin, range, end) — clears [begin, end).
    void* out[2] = {nullptr, nullptr};
    ext_00596660(range, out, range, begin, range, end);

    if (found != nullptr) {
        // RTTI cast of the DWORD from the chain lookup on `found`.
        const uint32_t value = ext_004407B0(found);
        ext_006A6E9E(static_cast<uintptr_t>(value), 0,
                     &mem_00A2E99C, &mem_00A2E968, 0);
        ext_00440730(found);
        ext_0045E9D0(base + 0x0C, arg);
    }

    // Tail: (this - 4)->vtable[1](this - 4) — virtual call on the sub-object at this-4.
    uint8_t* sub = base - 4;
    void** sub_vtable = lift_field<void**>(sub, 0);
    reinterpret_cast<void (*)(void*)>(sub_vtable[1])(sub);
}
} // namespace lift_0045F0A0

// [0x0045FB00]
namespace lift_0045FB00 {
// @name MultiTrackView::TriggeredEventView::vfunc_86
// @class MultiTrackView::TriggeredEventView
// @summary Formats event label strings into a vector and returns the selected field value.
// @field MultiTrackView::TriggeredEventView +0x258 void* field_0x258


void* __cdecl ext_00404F00(void* out_str, int32_t value);
void __thiscall ext_0043F9E0(void* self, void* value);
uint32_t __thiscall ext_004407C0(void* self);
int32_t __thiscall ext_00441020(void* self);
int32_t __thiscall ext_00441040(void* self);
void* __thiscall ext_0045E690(void* self, void* key);
void* __cdecl ext_006A6E9E(void* ptr, int32_t vf_delta, void* src_type, void* dst_type, int32_t is_ref);

extern uint32_t mem_009242F0;
extern uint32_t mem_009242F4;
extern uint32_t mem_00924300;
extern uint32_t mem_00924ED0;
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FD8;
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;

namespace {
using str_ctor_cstr_t = void* (__thiscall*)(void*, const char*);
using str_ctor_copy_t = void* (__thiscall*)(void*, const void*);
using str_cstr_t = const char* (__thiscall*)(const void*);
using str_assign_cstr_t = void* (__thiscall*)(void*, const char*);
using str_append_cstr_t = void* (__thiscall*)(void*, const char*);
using str_append_str_t = void* (__thiscall*)(void*, const void*);
using str_dtor_t = void (__thiscall*)(void*);
using cstr_ctor_t = void* (__thiscall*)(void*, const char*);
using cstr_dtor_t = void (__thiscall*)(void*);
using cstr_get_t = const char* (__thiscall*)(void*);

inline void push_cstr(void* vec, const void* std_str) {
    uint8_t cstr[8];
    const char* s = reinterpret_cast<str_cstr_t>(mem_00924FF0)(std_str);
    reinterpret_cast<cstr_ctor_t>(mem_009242F0)(cstr, s);
    ext_0043F9E0(vec, cstr);
    reinterpret_cast<cstr_dtor_t>(mem_009242F4)(cstr);
}

inline void append_int(void* std_str, int32_t val) {
    uint8_t tmp[32];
    void* p = ext_00404F00(tmp, val);
    reinterpret_cast<str_append_str_t>(mem_00924FD8)(std_str, p);
    reinterpret_cast<str_dtor_t>(mem_00924FF4)(tmp);
}
} // namespace

uint32_t __thiscall fn_0045FB00(void* self, void* arg1, void* arg2) {
    void* edi = ext_0045E690(&lift_field<uint8_t>(self, lifted_layout::MultiTrackView_TriggeredEventView_Fields::kOffset_dual_tree_258_12), arg1);
    uint8_t str[32];

    if (edi == nullptr) {
        void* cast_res = ext_006A6E9E(
            arg1,
            0,
            reinterpret_cast<void*>(0x00A2F6F8),
            reinterpret_cast<void*>(0x00A30548),
            0
        );
        if (cast_res != nullptr) {
            reinterpret_cast<str_ctor_cstr_t>(mem_00924FE4)(str, "Time Slider");
            push_cstr(arg2, str);

            reinterpret_cast<str_assign_cstr_t>(mem_00924FD4)(str, "Frame: ");
            append_int(str, ext_00441020(arg1));
            push_cstr(arg2, str);

            uint32_t res = ext_004407C0(arg1);
            reinterpret_cast<str_dtor_t>(mem_00924FF4)(str);
            return res;
        } else {
            void* p = lift_field<void*>(arg1, 0x44);
            const char* s = reinterpret_cast<cstr_get_t>(mem_00924300)(&lift_field<uint8_t>(p, 0x8));
            reinterpret_cast<str_ctor_cstr_t>(mem_00924FE4)(str, s);
            push_cstr(arg2, str);

            int32_t v1 = ext_00441020(arg1);
            int32_t v2 = ext_00441040(arg1);
            if (v1 != v2) {
                reinterpret_cast<str_assign_cstr_t>(mem_00924FD4)(str, "Frames: ");
                append_int(str, ext_00441020(arg1));
                reinterpret_cast<str_append_cstr_t>(mem_00924ED0)(str, "-");
                append_int(str, ext_00441040(arg1));
                push_cstr(arg2, str);
            }

            uint32_t res = ext_004407C0(arg1);
            reinterpret_cast<str_dtor_t>(mem_00924FF4)(str);
            return res;
        }
    } else {
        reinterpret_cast<str_ctor_copy_t>(mem_00924FE0)(str, &lift_field<uint8_t>(arg1, 0xC));
        push_cstr(arg2, str);

        using vfn_t = int32_t(__thiscall*)(void*);
        void** vtable = *reinterpret_cast<void***>(edi);
        int32_t kind = reinterpret_cast<vfn_t>(vtable[0xF8 / sizeof(void*)])(edi);
        if (kind == 0 || kind == 3 || kind == 5) {
            reinterpret_cast<str_assign_cstr_t>(mem_00924FD4)(str, "Frame: ");
            append_int(str, lift_field<int32_t>(edi, 0x15C));
        } else {
            reinterpret_cast<str_assign_cstr_t>(mem_00924FD4)(str, "Frames: ");
            append_int(str, lift_field<int32_t>(edi, 0x15C));
            reinterpret_cast<str_append_cstr_t>(mem_00924ED0)(str, "-");
            append_int(str, lift_field<int32_t>(edi, 0x160));
        }

        push_cstr(arg2, str);
        uint32_t res = ext_004407C0(arg1);
        reinterpret_cast<str_dtor_t>(mem_00924FF4)(str);
        return res;
    }
}
} // namespace lift_0045FB00

// [0x0045DFF0] MultiTrackView::TriggeredEventView::vfunc_1_off_254 (899 bytes)
namespace lift_0045DFF0 {
// Known callee 0x0063F530: sub_0063F530 (thiscall: self=arg, stack=(name, 0, 1); returns item or not-found sentinel).
extern uint32_t ext_0063F530(void* self, uint32_t name, int32_t zero, int32_t one); // findNamedEntryValue_0063F530
// Known callee 0x0063EFE0: sub_0063EFE0 (thiscall: self=target, stack=(name); searches item vector for matching name, returns item or sentinel).
extern uint32_t ext_0063EFE0(uint32_t self, uint32_t name); // findItemByName
// Known callee 0x00427640: checkStringEqualsConst (cdecl: (field ptr, slot ptr); stores boolean result into the slot/out).
extern void ext_00427640(void* a, void* b); // checkStringEqualsConst
// Known callee 0x0053F5F0: parseIntFromStringProp (cdecl: (out ptr, slot ptr); stores atoi'd int at out).
extern void ext_0053F5F0(void* a, void* b); // parseIntFromStringProp
extern uint32_t mem_00A9F604;
extern uint32_t mem_00A9FAE0;

// Sentinel "not found" item addresses returned by the lookup helpers.
static constexpr uint32_t kSentinelA34 = 0x00B53A34u;
static constexpr uint32_t kSentinelB30 = 0x00B53B30u; // also the substitute target
static constexpr uint32_t kSentinelAB0 = 0x00B53AB0u;
static constexpr uint32_t kSentinelA70 = 0x00B53A70u;
static constexpr uint32_t kSentinelAF0 = 0x00B53AF0u;

static inline bool is_sentinel(uint32_t v) {
    return v == kSentinelA34 || v == kSentinelB30 || v == kSentinelAB0 ||
           v == kSentinelA70 || v == kSentinelAF0;
}

// Maps any not-found sentinel to the default target, otherwise passes through.
static inline uint32_t resolve_target(uint32_t v) {
    return is_sentinel(v) ? kSentinelB30 : v;
}

// Looks up `name` on `target`; if found, parses it as an int into `out`.
static void lookup_parse_int(uint32_t target, uint32_t name, void* out) {
    const uint32_t item = ext_0063EFE0(target, name);
    if (is_sentinel(item)) {
        return;
    }
    uint32_t slot = item;
    ext_0053F5F0(out, &slot);
}

// Looks up `name` on `target`; if found, evaluates the string-equals check into `out`.
static void lookup_check_bool(uint32_t target, uint32_t name, void* out) {
    const uint32_t item = ext_0063EFE0(target, name);
    if (is_sentinel(item)) {
        return;
    }
    uint32_t slot = item;
    ext_00427640(out, &slot);
}

// @name MultiTrackView::TriggeredEventView::vfunc_1_off_254
// @class MultiTrackView::TriggeredEventView
// @summary Resolves a set of named string properties on the arg object and stores bool/int results into the view's fields.
// @field MultiTrackView::TriggeredEventView +0xFFFFFF11 uint8_t field_0xFFFFFF11
// @field MultiTrackView::TriggeredEventView +0xFFFFFF14 int32_t field_0xFFFFFF14
// @field MultiTrackView::TriggeredEventView +0xFFFFFF18 int32_t field_0xFFFFFF18
// @field MultiTrackView::TriggeredEventView +0xFFFFFF1C int32_t field_0xFFFFFF1C
// @field MultiTrackView::TriggeredEventView +0xFFFFFF20 int32_t field_0xFFFFFF20
// @field MultiTrackView::TriggeredEventView +0xFFFFFF24 int32_t field_0xFFFFFF24
// @field MultiTrackView::TriggeredEventView +0xFFFFFF28 int32_t field_0xFFFFFF28
// @field MultiTrackView::TriggeredEventView +0xFFFFFF2C int32_t field_0xFFFFFF2C
// @field MultiTrackView::TriggeredEventView +0xFFFFFF34 int32_t field_0xFFFFFF34
void fn_0045DFF0(void* self, void* arg) {
    // Block 1: primary target from arg.
    const uint32_t target = resolve_target(ext_0063F530(arg, 0x00937F78u, 0, 1));
    {
        const uint32_t item = ext_0063EFE0(target, mem_00A9F604);
        if (!is_sentinel(item)) {
            uint32_t slot = item;
            ext_00427640(&lift_field<uint8_t>(self, -0xEF), &slot);
        }
    }
    lookup_parse_int(target, 0x00937F70u, &lift_field<int32_t>(self, -0xEC));
    lookup_parse_int(target, 0x00937F64u, &lift_field<int32_t>(self, -0xE8));
    lookup_parse_int(target, 0x00937F5Cu, &lift_field<int32_t>(self, -0xE0));

    // Block 2: second target from arg.
    const uint32_t target2 = resolve_target(ext_0063F530(arg, 0x00937F50u, 0, 1));
    lookup_check_bool(target2, mem_00A9F604, &lift_field<uint8_t>(self, -0xDC));
    lookup_parse_int(target2, mem_00A9FAE0, &lift_field<int32_t>(self, -0xD8));
    lookup_parse_int(target2, 0x00937F48u, &lift_field<int32_t>(self, -0xD4));

    // Block 3: third target from arg.
    const uint32_t target3 = resolve_target(ext_0063F530(arg, 0x00937F3Cu, 0, 1));
    lookup_parse_int(target3, 0x00937F70u, &lift_field<int32_t>(self, -0xE4));

    // Block 4: fourth target from arg; result stored to field -0xCC.
    const uint32_t target4 = resolve_target(ext_0063F530(arg, 0x00937F2Cu, 0, 1));
    const uint32_t item = ext_0063EFE0(target4, 0x00937F48u);
    if (!is_sentinel(item)) {
        int32_t out = 0;
        uint32_t slot = item;
        ext_0053F5F0(&out, &slot);
        lift_field<int32_t>(self, -0xCC) = out;
    }
}
} // namespace lift_0045DFF0

// [0x0045ECA0] MultiTrackView::TriggeredEventView::vfunc_3_off_248 (272 bytes)
namespace lift_0045ECA0 {
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern uint32_t ext_00599F10(uint32_t value); // NMData::BackGroundData::call_checkBoundedIndexOrThrow
extern void* ext_0043DCF0(void* self, uint32_t key); // TreeFindValue
extern void ext_0043F8B0(void* self, void* node); // removeEntry_0043F8B0
extern void ext_0045EA60(void* self, uint32_t item); // BiMap::eraseByKey
extern int mem_00925134; // "P{b"
extern int mem_00925688;

// @name MultiTrackView::TriggeredEventView::vfunc_3_off_248
// @class MultiTrackView::TriggeredEventView
// @summary Looks up a key in the view's tree; if found, forwards each nested item to ext_0045EA60, calls the node's vtable slot 0 with 1, and invalidates the view window.
// @field MultiTrackView::TriggeredEventView +0x20 HWND hwnd
// @field MultiTrackView::TriggeredEventView +0x258 void* field_0x258
void fn_0045ECA0(void* self, uint32_t arg) {
    (void)arg; // stack argument is pushed by the original but never read
    (void)&mem_00925134; // CRT _invalid_parameter_noinfo pointer; only used by debug-bounds asserts, dropped
    // Metadata-only references: these callees are listed for this address but the
    // bytes never call them. Taking the address changes nothing at runtime.

    // Converts a 32-bit address value read from guest-layout memory to a pointer.
    auto as_ptr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };

    // `self` is the ContainerObserver<CharacterData> subobject at +0x248.
    void* tev = static_cast<uint8_t*>(self) - 0x248;

    int32_t g = ext_00594000();
    uint32_t key = ext_00599F10(static_cast<uint32_t>(g));
    void* node = ext_0043DCF0(tev, key);
    if (node == nullptr) {
        return;
    }

    // node: +0x08 = first slot, +0x0C = last slot (4-byte entries).
    uint32_t cur = lift_field<uint32_t>(node, 0x08);
    const uint32_t last = lift_field<uint32_t>(node, 0x0C);
    while (cur != last) {
        // Each slot holds a pointer to an element; element +0x18..+0x1C is a
        // begin/end range of 4-byte items.
        void* elem = as_ptr(lift_field<uint32_t>(as_ptr(cur), 0));
        uint32_t it = lift_field<uint32_t>(elem, 0x18);
        const uint32_t end = lift_field<uint32_t>(elem, 0x1C);
        while (it != end) {
            ext_0045EA60(static_cast<uint8_t*>(self) + 0x10,
                         lift_field<uint32_t>(as_ptr(it), 0));
            it += 4;
        }
        cur += 4;
    }

    ext_0043F8B0(tev, node);

    // Virtual call: node->vtable[0](node, 1).
    void* vtbl = lift_field<void*>(node, 0);
    using VFn = void (*)(void*, uint32_t);
    reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0))(node, 1);

    // InvalidateRect(hwnd, NULL, TRUE) through the IAT slot.
    void* hwnd = lift_field<void*>(self, -0x228);
    using InvalidateFn = int (*)(void*, const void*, int);
    reinterpret_cast<InvalidateFn>(as_ptr(static_cast<uint32_t>(mem_00925688)))(hwnd, nullptr, 1);
}
} // namespace lift_0045ECA0

// [0x0045F6F0] MultiTrackView::TriggeredEventView::vfunc_0_off_250 (76 bytes)
namespace lift_0045F6F0 {
// Callees (differentially tested against endorphin.exe; do not inline).
// MSVC thiscall: ecx = object, one stack argument, callee cleans up (ret 4).
// Portable form passes `this` explicitly as the first parameter.
extern void ext_0045F610(void* self, void* arg); // MultiTrackView::TriggeredEventView::castAndCollectObjects_0045F610
extern void ext_0045E570(void* self, void* arg); // MultiTrackView::TriggeredEventView::clearRangeFlagsAndMarkCastNodes
extern void ext_0043DC90(void* self, int32_t arg); // Object::updateEntryCount

// IAT slots (USER32 imports)
extern uintptr_t mem_00925688; // USER32!InvalidateRect
extern uintptr_t mem_0092568C; // USER32!UpdateWindow

// @name MultiTrackView::TriggeredEventView::ResetAndRepaint
// @class MultiTrackView::TriggeredEventView
// @summary Runs two helpers on the TriggeredEventView base (this-0x250) with the stack argument, invalidates and updates the view's HWND, then calls a helper on the base with -1.
// @field MultiTrackView::TriggeredEventView +0x20 HWND hwnd
void fn_0045F6F0(void* self, void* arg) {
    // edi = this - 0x250: the TriggeredEventView base object.
    void* tev = static_cast<uint8_t*>(self) - 0x250;

    ext_0045F610(tev, arg);
    ext_0045E570(tev, arg);

    // hwnd = [this - 0x230] == TriggeredEventView +0x20.
    void* hwnd = lift_field<void*>(self, -0x230);
    using InvalidateRectFn = int32_t (__stdcall*)(void*, const void*, int32_t);
    using UpdateWindowFn = int32_t (__stdcall*)(void*);
    reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688))(hwnd, nullptr, 1);
    reinterpret_cast<UpdateWindowFn>(static_cast<uintptr_t>(mem_0092568C))(hwnd);

    ext_0043DC90(tev, -1);
}
} // namespace lift_0045F6F0

// [0x0045F740]
namespace lift_0045F740 {
// @name MultiTrackView::TriggeredEventView::vfunc_83
// @class MultiTrackView::TriggeredEventView
// @summary Looks up an event entry by key and dispatches it via sub_00468F50 or sub_00469000 based on flags.

extern void* __cdecl ext_0043D620(void* arg1); // findItemAtPoint
extern void* __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_00468F50(void* self, void* arg1); // MultiTrackView::TriggeredEventView::forwardFieldsToSub004AF4D0
extern void __thiscall ext_00469000(void* self, void* arg1, int32_t arg2); // forwardSelectionPair_00469000
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern uint8_t* __thiscall ext_00597630(void* self, int32_t key); // findValueByKey
extern void __thiscall ext_005A6300(void* self, void* arg1); // Vector::insertUnique
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern void __thiscall fn_0045F740(void* self, void* arg1, uint32_t flags)
{
    (void)self;
    void* obj = ext_0043D620(arg1);
    void* vec[3] = { nullptr, nullptr, nullptr };

    int32_t key = lift_field<int32_t>(obj, 0x14);
    uint8_t* entry = ext_00597630(ext_00594000(), key);
    if (entry != nullptr)
    {
        void* val_ptr = entry + 4;
        arg1 = val_ptr;
        ext_005A6300(vec, &arg1);
        if ((flags & 0x8u) != 0)
        {
            ext_00468F50(ext_00468180(), val_ptr);
        }
        else
        {
            ext_00469000(ext_00468180(), vec, 0);
        }
    }

    if (vec[0] != nullptr)
    {
        ext_006A5C5C(vec[0]);
    }
}
} // namespace lift_0045F740

// [0x0045F7F0]
namespace lift_0045F7F0 {
// @name MultiTrackView::TriggeredEventView::vfunc_84
// @class MultiTrackView::TriggeredEventView
// @summary Updates triggered event selection in the multitrack view based on the given event list and flags.
// @field MultiTrackView::TriggeredEventView +0x258 void* field_0x258


struct TreeIter {
    void* container;
    void* node;
};

struct PtrVec {
    void* proxy;
    void** begin;
    void** end;
    void** cap;
};

extern void __thiscall ext_00419F50(TreeIter* iter); // TreeIterator::increment
extern void* __thiscall ext_0045E930(void* self, void* item); // MultiTrackView::TriggeredEventView::thisAdjustor_0x258_LookupOrDefault
extern void __thiscall ext_00468F70(void* obj, void* item); // forwardFieldsToSub004AF4D0
extern void __thiscall ext_005A6300(PtrVec* vec, void** item); // Vector::insertUnique
extern uint32_t __thiscall ext_004407B0(void* self); // GetPointerChainDword10
extern void* __cdecl ext_006A6E9E(uint32_t ptr, int32_t vf_delta, uint32_t src_type, uint32_t dst_type, int32_t is_ref); // thunk_MSVCR80___RTDynamicCast
extern void* __cdecl ext_00468180(void); // getGlobal_00AD7CD8
extern void __thiscall ext_00468F50(void* obj, void* item); // MultiTrackView::TriggeredEventView::forwardFieldsToSub004AF4D0
extern void __thiscall ext_00469000(void* obj, PtrVec* vec, int32_t flag); // forwardSelectionPair_00469000
extern void* __thiscall ext_00468660(void* obj); // AVIIO::vfunc_23
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (__cdecl* mem_00925134)(void); // "P{b"

void __thiscall fn_0045F7F0(void* self, uint32_t flags, void* items_vec) {
    PtrVec vec1{};
    uint8_t* tree = static_cast<uint8_t*>(self) + 0x258;
    void* head = lift_field<void*>(tree, 0x4);
    TreeIter iter{tree, lift_field<void*>(head, 0x0)};

    while (iter.node != lift_field<void*>(tree, 0x4)) {
        if (iter.container != tree) {
            mem_00925134();
        }
        void* val = lift_field<void*>(iter.node, 0xC);
        if (val != nullptr) {
            ext_005A6300(&vec1, &val);
        }
        ext_00419F50(&iter);
    }

    PtrVec vec2{};
    bool has_type_4 = false;
    void** it = lift_field<void**>(items_vec, 0x4);
    void** it_end = lift_field<void**>(items_vec, 0x8);

    for (; it != it_end; ++it) {
        void* elem = *it;
        if (lift_field<int32_t>(elem, 0x8) == 4) {
            has_type_4 = true;
        }
        uint32_t inner = ext_004407B0(elem);
        if (ext_006A6E9E(inner, 0, 0x00A2E99C, 0x00A2E968, 0) != nullptr) {
            void* mapped = ext_0045E930(self, elem);
            if (mapped != nullptr) {
                ext_005A6300(&vec2, &mapped);
            }
        }
    }

    void* mgr = ext_00468180();
    void* sub14 = lift_field<void*>(mgr, 0x14);
    void* sub34 = lift_field<void*>(sub14, 0x34);
    void** vtbl34 = lift_field<void**>(sub34, 0x0);
    reinterpret_cast<void(__thiscall*)(void*)>(vtbl34[0x40 / 4])(sub34);

    if ((flags & 0x8) != 0) {
        for (void** p = vec1.begin; p != vec1.end; ++p) {
            void* item = *p;
            bool found = false;
            for (void** q = vec2.begin; q != vec2.end; ++q) {
                if (*q == item) {
                    found = true;
                    break;
                }
            }
            if (found) {
                ext_00468F50(mgr, item);
            } else {
                ext_00468F70(mgr, item);
            }
        }
    } else {
        ext_00469000(mgr, &vec2, 0);
    }

    if (has_type_4) {
        void* target = ext_00468660(mgr);
        void** vtbl = lift_field<void**>(target, 0x0);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0xC0 / 4])(target);
    } else if (vec2.begin == nullptr || (vec2.end - vec2.begin) == 0) {
        void* target = ext_00468660(mgr);
        void** vtbl = lift_field<void**>(target, 0x0);
        reinterpret_cast<void(__thiscall*)(void*)>(vtbl[0xD4 / 4])(target);
    }

    if (vec2.begin != nullptr) {
        ext_006A5C5C(vec2.begin);
    }
    if (vec1.begin != nullptr) {
        ext_006A5C5C(vec1.begin);
    }
}
} // namespace lift_0045F7F0

// [0x0045EDB0]
namespace lift_0045EDB0 {
// @name MultiTrackView::TriggeredEventView::vfunc_2_off_24C
// @class MultiTrackView::TriggeredEventView
// @summary Creates and registers a triggered event item view from event data and refreshes layout.
// @field MultiTrackView::TriggeredEventView +0xC4 void* field_0xC4
// @field MultiTrackView::TriggeredEventView +0x24C void* triggeredEventObserver
// @field MultiTrackView::TriggeredEventView +0x258 void* field_0x258
// @field MultiTrackView::TriggeredEventView +0x290 uint8_t field_0x290
// @field MultiTrackView::TriggeredEventView +0x294 uint8_t field_0x294
// @field MultiTrackView::TriggeredEventView +0x298 uint8_t field_0x298
// @field MultiTrackView::TriggeredEventView +0x2C4 uint8_t field_0x2C4


struct LiftFloat4 {
    float f[4];
};

    int32_t __cdecl ext_00468180(void);
    void __thiscall ext_004A5850(void* self);
    void* __thiscall ext_0043DCF0(void* self, int32_t key);
    void* __thiscall ext_00412E20(void* self);
    int32_t __stdcall ext_0045D8D0(int32_t index);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_0043B3E0(void* self, const void* src);
    void* __thiscall ext_00459260(void* self, int32_t kind, void* container, void* view, void* p1, void* p2, LiftFloat4 f4);
    void* __thiscall ext_00441330(void* self, int32_t kind, void* container, void* view, void* p1, void* p2, LiftFloat4 f4);
    void* __thiscall ext_00441630(void* self, int32_t kind, void* container, void* view, void* p1, void* p2, LiftFloat4 f4);
    void* __thiscall ext_004419A0(void* self, int32_t kind, void* container, void* view, void* p1, void* p2, LiftFloat4 f4);
    void* __thiscall ext_0045D960(void* self, void* out_str, void* event_data);
    void __thiscall ext_004408E0(void* self, double a0, double a1);
    void __thiscall ext_00440900(void* self, double a0, double a1);
    void __thiscall ext_0043C070(void* self, void* item);
    void __thiscall ext_0045E940(void* self, void* event_data, void* item);

    extern uintptr_t mem_00924FDC;
    extern uintptr_t mem_00924FF4;

extern void __thiscall fn_0045EDB0(void* self, void* event_data, uint8_t should_update) {
    uint8_t* self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* view = self_bytes - 0x24C;

    uint8_t* g = reinterpret_cast<uint8_t*>(ext_00468180());
    void* obj1 = lift_field<void*>(g, 0x14);
    void* obj2 = lift_field<void*>(obj1, 0x34);
    typedef void (__thiscall *VFn0)(void*);
    (reinterpret_cast<VFn0*>(*reinterpret_cast<uintptr_t**>(obj2))[0x40 / 4])(obj2);

    obj1 = lift_field<void*>(g, 0x14);
    obj2 = lift_field<void*>(obj1, 0x34);
    (reinterpret_cast<VFn0*>(*reinterpret_cast<uintptr_t**>(obj2))[0])(obj2);

    obj1 = lift_field<void*>(g, 0x14);
    obj2 = lift_field<void*>(obj1, 0x34);
    ext_004A5850(lift_field<void*>(obj2, 0x3B4));

    typedef int32_t (__thiscall *VFnGetI32)(void*);
    int32_t key = (reinterpret_cast<VFnGetI32*>(*reinterpret_cast<uintptr_t**>(event_data))[0xFC / 4])(event_data);
    void* tree_val = ext_0043DCF0(view, key);
    if (tree_val) {
        void* container = ext_00412E20(tree_val);
        if (container) {
            int32_t raw_type = (reinterpret_cast<VFnGetI32*>(*reinterpret_cast<uintptr_t**>(event_data))[0xF8 / 4])(event_data);
            int32_t code = ext_0045D8D0(raw_type);

            void* item = ext_006A5C62(0xA8);
            void* created = nullptr;
            if (item) {
                LiftFloat4 f4;
                ext_0043B3E0(&f4, lift_field<void*>(self_bytes - 0x188, 0));
                switch (code) {
                    case 0:
                        created = ext_00459260(item, 0, container, view, self_bytes + 0x44, self_bytes + 0x78, f4);
                        break;
                    case 1:
                        created = ext_00441330(item, 1, container, view, self_bytes + 0x48, self_bytes + 0x78, f4);
                        break;
                    case 2:
                        created = ext_00441630(item, 2, container, view, self_bytes + 0x4C, self_bytes + 0x78, f4);
                        break;
                    default:
                        created = ext_004419A0(item, code, container, view, self_bytes + 4 * code + 0x44, self_bytes + 0x78, f4);
                        break;
                }
            }

            uint8_t tmp_str[28];
            void* ret_str = ext_0045D960(view, tmp_str, event_data);
            typedef void* (__thiscall *StrAssignFn)(void*, const void*);
            typedef void (__thiscall *StrDtorFn)(void*);
            reinterpret_cast<StrAssignFn>(mem_00924FDC)(reinterpret_cast<uint8_t*>(created) + 0xC, ret_str);
            reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmp_str);

            lift_field<uint8_t>(created, 0x8F) = (code == 0 || code == 8) ? 0 : 1;

            double d0 = static_cast<double>(lift_field<int32_t>(event_data, 0x15C));
            double d1 = static_cast<double>(lift_field<int32_t>(event_data, 0x160));
            ext_004408E0(created, d0, d1);

            typedef uint8_t (__thiscall *VFnGetU8)(void*);
            lift_field<uint8_t>(created, 0xA1) =
                (reinterpret_cast<VFnGetU8*>(*reinterpret_cast<uintptr_t**>(event_data))[0x104 / 4])(event_data);

            int32_t v1 = (reinterpret_cast<VFnGetI32*>(*reinterpret_cast<uintptr_t**>(event_data))[0x10C / 4])(event_data);
            int32_t v0 = (reinterpret_cast<VFnGetI32*>(*reinterpret_cast<uintptr_t**>(event_data))[0x108 / 4])(event_data);
            ext_00440900(created, static_cast<double>(v0), static_cast<double>(v1));

            ext_0043C070(container, created);
            ext_0045E940(self_bytes + 0xC, event_data, created);
        }
    }

    if (should_update != 0) {
        (reinterpret_cast<VFn0*>(*reinterpret_cast<uintptr_t**>(view))[0x144 / 4])(view);
    }
    void* sub_fc = self_bytes - 0x4;
    (reinterpret_cast<VFn0*>(*reinterpret_cast<uintptr_t**>(sub_fc))[0x4 / 4])(sub_fc);
}
} // namespace lift_0045EDB0

// [0x0045EAF0]
namespace lift_0045EAF0 {
// @name MultiTrackView::TriggeredEventView::vfunc_2_off_248
// @class MultiTrackView::TriggeredEventView
// @summary Handles triggered event data notification, creates and populates an event item, adds it to the view, and invalidates the window.
// @field MultiTrackView::TriggeredEventView +0x20 HWND hwnd

    int32_t __cdecl ext_00594000(void);
    void* __thiscall ext_00599F10(void* self, void* arg1);
    void* __cdecl ext_006A5C62(uint32_t size);
    void* __thiscall ext_004114D0(void* self, void* a1, void* a2, void* a3, int32_t a4);
    void __thiscall ext_004135A0(void* self, void* a1);
    void* __thiscall ext_00584A10(void* self);
    void __thiscall ext_00412C10(void* self, void* a1);
    void* __thiscall ext_005A5760(void* self, void* out_vec);
    void __thiscall ext_00413700(void* self, void* a1);
    void __thiscall ext_004026E0(void* self);
    void __thiscall ext_0043EAA0(void* self, void* item);

    extern uintptr_t mem_00924C28;
    extern uintptr_t mem_009242F4;
    extern uintptr_t mem_00924FF0;
    extern uintptr_t mem_009242F0;
    extern uintptr_t mem_00925688;

extern void __thiscall fn_0045EAF0(void* self, void* arg1, void* arg2) {
    (void)arg2;
    uint32_t flags = 0;
    int32_t global_mgr = ext_00594000();
    void* track_list = ext_00599F10(reinterpret_cast<void*>(static_cast<uintptr_t>(global_mgr)), arg1);

    int32_t event_val = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(arg1) + 0x4E8);
    void* item_mem = ext_006A5C62(0x64);

    void* item = nullptr;
    uint8_t cstring_buf[16] = {};
    if (item_mem != nullptr) {
        typedef void(__thiscall* cstr_ctor_lit_t)(void*, const char*);
        reinterpret_cast<cstr_ctor_lit_t>(mem_00924C28)(cstring_buf, "");
        flags |= 1;
        void* base_view = static_cast<uint8_t*>(self) - 0x248;
        item = ext_004114D0(item_mem, track_list, cstring_buf, base_view, event_val);
    }

    if ((flags & 1) != 0) {
        typedef void(__thiscall* cstr_dtor_t)(void*);
        reinterpret_cast<cstr_dtor_t>(mem_009242F4)(cstring_buf);
    }

    void* arg1_sub = static_cast<uint8_t*>(arg1) + 0x4;
    typedef void*(__thiscall* get_name_t)(void*);
    void* vtbl_sub = *reinterpret_cast<void**>(arg1_sub);
    get_name_t get_name = *reinterpret_cast<get_name_t*>(static_cast<uint8_t*>(vtbl_sub) + 0x24);
    void* name_str = get_name(arg1_sub);

    typedef const char*(__thiscall* c_str_t)(void*);
    const char* name_cstr = reinterpret_cast<c_str_t>(mem_00924FF0)(name_str);

    uint8_t temp_cstr[16] = {};
    typedef void(__thiscall* cstr_ctor_t)(void*, const char*);
    typedef void(__thiscall* cstr_dtor_t)(void*);
    reinterpret_cast<cstr_ctor_t>(mem_009242F0)(temp_cstr, name_cstr);
    ext_004135A0(item, temp_cstr);
    reinterpret_cast<cstr_dtor_t>(mem_009242F4)(temp_cstr);

    void* fallback_str = ext_00584A10(arg1_sub);
    const char* fallback_cstr = reinterpret_cast<c_str_t>(mem_00924FF0)(fallback_str);
    reinterpret_cast<cstr_ctor_t>(mem_009242F0)(temp_cstr, fallback_cstr);
    ext_00412C10(item, temp_cstr);
    reinterpret_cast<cstr_dtor_t>(mem_009242F4)(temp_cstr);

    uint8_t vec_buf[16] = {};
    void* vec_ptr = ext_005A5760(arg1, vec_buf);
    ext_00413700(item, vec_ptr);
    ext_004026E0(vec_buf);

    void* base_view = static_cast<uint8_t*>(self) - 0x248;
    ext_0043EAA0(base_view, item);

    typedef void(__thiscall* update_view_t)(void*);
    void* view_vtbl = *reinterpret_cast<void**>(base_view);
    update_view_t update_view = *reinterpret_cast<update_view_t*>(static_cast<uint8_t*>(view_vtbl) + 0x144);
    update_view(base_view);

    HWND hwnd = *reinterpret_cast<HWND*>(static_cast<uint8_t*>(self) - 0x228);
    typedef int(__stdcall* invalidate_rect_t)(HWND, const void*, int);
    reinterpret_cast<invalidate_rect_t>(mem_00925688)(hwnd, nullptr, 1);
}
} // namespace lift_0045EAF0
