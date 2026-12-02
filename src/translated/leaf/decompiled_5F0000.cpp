// Lifted C++ translation unit: lifted/leaf/decompiled_5F0000.cpp
#include "lift_compat.h"
#include <string>
#include <new>
#include <cstdint>
#include <cstring>
#include <cstddef>
#include <cmath>
#include <cstdlib>

#include <cstdlib>
namespace lift_005FF000 {
// Known callee 0x005FD330: TreeNode_eraseSubtree (recursively erases a red-black subtree).
extern void ext_005FD330(uint32_t self, uint32_t node);
extern uint32_t mem_00B4B3F0; // RbTree head pointer (+0x04 of tree object)
extern uint32_t mem_00B4B3F4; // RbTree element count (+0x08 of tree object)
extern uint32_t mem_00B4B3EC; // RbTree object base (passed as this)

// Read/write a 32-bit word at a guest address held in a uint32_t.
static inline uint32_t& word_at(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

// @name RbTree_clear
// @class RbTree
// @summary Erases the whole tree below the head sentinel, then resets the head to empty (self-linked) with count 0.
// @field RbTree +0x04 uint32_t head
// @field RbTree +0x08 uint32_t count
// @field TreeNode +0x00 uint32_t left
// @field TreeNode +0x04 uint32_t parent
// @field TreeNode +0x08 uint32_t right
void fn_005FF000() {
    uint32_t head = mem_00B4B3F0;
    // Erase the subtree rooted at head->parent.
    ext_005FD330(0x00B4B3ECu, word_at(head + 0x04));

    head = mem_00B4B3F0;
    word_at(head + 0x04) = head; // parent = head (empty root)
    mem_00B4B3F4 = 0;            // count = 0
    word_at(head + 0x00) = head; // left = head
    word_at(head + 0x08) = head; // right = head
}
} // namespace lift_005FF000
#include <stdexcept>
#include <bit>

#include <bit>
namespace lift_005F3A30 {
extern int mem_00B46790;

// @name recordRangeIfNonEmpty
// @summary Stores arg into mem_00B46790 when arg is non-null, its +0x04 pointer is non-null and the +0x04..+0x08 span holds at least one dword; otherwise stores 0. Returns self unchanged.
// @field LiftRange +0x04 uint32_t field_0x04
// @field LiftRange +0x08 uint32_t field_0x08
void* fn_005F3A30(void* self, void* arg) {
    if (arg == nullptr) {
        mem_00B46790 = 0;
        return self;
    }

    const uint32_t begin = lift_field<uint32_t>(arg, 0x04);
    if (begin == 0) {
        mem_00B46790 = 0;
        return self;
    }

    const uint32_t end = lift_field<uint32_t>(arg, 0x08);
    const int32_t diff = static_cast<int32_t>(end - begin);
    if ((diff >> 2) != 0) {
        mem_00B46790 = static_cast<int>(reinterpret_cast<uintptr_t>(arg));
    } else {
        mem_00B46790 = 0;
    }
    return self;
}
} // namespace lift_005F3A30

// [0x005F5240]
namespace lift_005F5240 {
// @name FindStringTableIndex
// @summary Linear search over a 6-entry, 28-byte-stride table at mem_00B46F80 comparing each entry against the argument with std::string operator==; returns the matching index, or 0 if none match.
// @field table entries are 0x1C bytes apart from mem_00B46F80 up to (exclusive) mem_00B46F80+0xA8

// Table of 0x1C-byte records (6 entries) starting at 0x00B46F80 and ending at 0x00B47028.
extern uint8_t mem_00B46F80[];
// Pointer slot at 0x00924FC4 holding the std::string equality routine (MSVCP80).
extern uint32_t mem_00924FC4;
// The MSVCP80 std::operator==(const basic_string&, const basic_string&) implementation.
extern bool ext_basic_string_equal(const void* lhs, const void* rhs);

using StringEqFn = bool (*)(const void*, const void*);

UINT __stdcall fn_005F5240(const void* name) {
    StringEqFn eq = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(mem_00924FC4));
    if (eq == nullptr) {
        eq = &ext_basic_string_equal;
    }

    constexpr uintptr_t kStride = 0x1C;
    constexpr uintptr_t kTableEnd = 0xA8; // 0x00B47028 - 0x00B46F80

    UINT index = 0;
    for (uintptr_t off = 0; off < kTableEnd; off += kStride, ++index) {
        const void* entry = mem_00B46F80 + off;
        if (eq(name, entry)) {
            return index;
        }
    }
    return 0;
}
} // namespace lift_005F5240

// [0x005F5BA0]
namespace lift_005F5BA0 {
extern uint32_t __stdcall ext_005F5240(const void* name);
extern uint32_t __thiscall ext_005F5470(void* self, uint32_t index);

// @name FindStringIndexAndInvoke
// @summary Looks up a name in the static string table to get its index, then passes that index to sub_005F5470 on the same this pointer and returns its result.
uint32_t __thiscall fn_005F5BA0(void* self, const void* name) {
    // mov eax, [esp+4]  -> name (first stack argument)
    // push esi / mov esi, ecx -> this saved in esi (here: the self parameter)
    // push eax; call ext_005F5240 -> index in eax
    // push eax; mov ecx, esi; call ext_005F5470 -> result in eax
    // ret 4 -> callee-cleans the one stack argument (thiscall)
    uint32_t index = ext_005F5240(name);
    return ext_005F5470(self, index);
}
} // namespace lift_005F5BA0

// [0x005F51D0] sub_005F51D0 (69 bytes)
namespace lift_005F51D0 {
extern uint32_t mem_00B40640;

// @name ExprParser::ReadWriteMethodType<HelperGraphic, bool, {public: bool __thiscall HelperGraphic::getFSMVisibility(void) const, 0}, bool, {public: void __thiscall HelperGraphic::setFSMVisibility(bool), 0}>::setField20cAndNotifySubobject
// @class ExprParser::ReadWriteMethodType<HelperGraphic, bool, {public: bool __thiscall HelperGraphic::getFSMVisibility(void) const, 0}, bool, {public: void __thiscall HelperGraphic::setFSMVisibility(bool), 0}>
// @summary Stores the low byte of its argument at +0x20C; if the sub-object at +0x10 is non-null, calls its vtable slot 0x30 with (0x1000, arg, global mem_00B40640), then its vtable slot 0x2C with (0x1000, stored byte).
// @field Unknown +0x10 void* subobject
// @field Unknown +0x20C uint8_t flag
extern void __thiscall fn_005F51D0(void* self, uint32_t arg) {
    using VFn4 = void (*)(void*, uint32_t, uint32_t, uint32_t);
    using VFn3 = void (*)(void*, uint32_t, uint32_t);

    lift_field<uint8_t>(self, 0x20C) = static_cast<uint8_t>(arg & 0xFFu);

    void* sub = lift_field<void*>(self, 0x10);
    if (sub == nullptr) {
        return;
    }

    void* vt = lift_field<void*>(sub, 0);
    VFn4 slot30 = reinterpret_cast<VFn4>(lift_field<void*>(vt, 0x30));
    slot30(sub, 0x1000u, arg, mem_00B40640);

    // Re-read the sub-object and its vtable: the first call may have changed them.
    uint8_t stored = lift_field<uint8_t>(self, 0x20C);
    sub = lift_field<void*>(self, 0x10);
    vt = lift_field<void*>(sub, 0);
    VFn3 slot2C = reinterpret_cast<VFn3>(lift_field<void*>(vt, 0x2C));
    slot2C(sub, 0x1000u, static_cast<uint32_t>(stored));
}
} // namespace lift_005F51D0

// [0x005F5350] sub_005F5350 (74 bytes)
namespace lift_005F5350 {
// IAT slot 0x924FDC: MSVCP80 std::basic_string<char>::operator=(const basic_string&).
// Called thiscall (this in ecx, source string pushed as the single argument).
extern uint32_t mem_00924FDC;
extern void ext_00924FDC(void* dst_string, const void* src_string);

// @name HelperGraphic::CopyFromSource_005F5350
// @class HelperGraphic
// @summary Copies a 4-byte flag (from src+4, or the byte at address 0 when src is null), two floats at +0x08/+0x0C, two floats at +0x10/+0x14, assigns the std::string at +0x18 from src+0x18, and copies the byte at +0x34; returns self.
// @field Unknown +0x04 BYTE field_0x04
// @field Unknown +0x08 FLOAT field_0x08
// @field Unknown +0x0C FLOAT field_0x0c
// @field Unknown +0x10 FLOAT field_0x10
// @field Unknown +0x14 FLOAT field_0x14
// @field Unknown +0x18 std::string field_0x18
// @field Unknown +0x34 BYTE field_0x34
void* fn_005F5350(void* self, const void* src) {
    const uint8_t* s = static_cast<const uint8_t*>(src);
    uint8_t* d = static_cast<uint8_t*>(self);

    // Byte at (src + 4) when src is non-null; the original reads address 0 otherwise.
    const uint8_t* flag_src = s ? s + 0x04 : nullptr;
    lift_field<uint8_t>(d, 0x04) = *flag_src;

    lift_field<float>(d, 0x08) = lift_field<float>(s, 0x08);
    lift_field<float>(d, 0x0C) = lift_field<float>(s, 0x0C);
    lift_field<float>(d, 0x10) = lift_field<float>(s, 0x10);
    lift_field<float>(d, 0x14) = lift_field<float>(s, 0x14);

    // std::string assignment at +0x18 from src+0x18.
    ext_00924FDC(d + 0x18, s + 0x18);

    lift_field<uint8_t>(d, 0x34) = lift_field<uint8_t>(s, 0x34);
    return self;
}
} // namespace lift_005F5350

// [0x005F5410]
namespace lift_005F5410 {
// @name CopyThisFloatTripletToGlobals
// @summary On first call, zeroes three float globals and sets init flag bit 0 in mem_00B46878; then copies this->+0x170/+0x174/+0x178 into mem_00B4686C/mem_00B46870/mem_00B46874. thiscall, this in ecx.
// @field <unknown-class> +0x170 float field_0x170
// @field <unknown-class> +0x174 float field_0x174
// @field <unknown-class> +0x178 float field_0x178

extern uint32_t mem_00B46878;
extern float mem_00B4686C;
extern float mem_00B46870;
extern float mem_00B46874;

extern void __thiscall sub_005F5410(void* self) {
    if ((mem_00B46878 & 1u) == 0) {
        mem_00B46874 = 0.0f;
        mem_00B46870 = 0.0f;
        mem_00B4686C = 0.0f;
        mem_00B46878 |= 1u;
    }

    mem_00B4686C = lift_field<float>(self, 0x170);
    mem_00B46870 = lift_field<float>(self, 0x174);
    mem_00B46874 = lift_field<float>(self, 0x178);
}
} // namespace lift_005F5410

// [0x005F3730] sub_005F3730 (87 bytes)
namespace lift_005F3730 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B467F0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B467EC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F3730() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A6F4Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B467F0 & 1u) == 0) {
        mem_00B467F0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B467EC, frame[0]);
        mem_00B467EC = 0x96BE94u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B467EC;
}
} // namespace lift_004CAE30
} // namespace lift_005F3730

// [0x005F3790] sub_005F3790 (87 bytes)
namespace lift_005F3790 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B467F8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B467F4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F3790() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A6F6Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B467F8 & 1u) == 0) {
        mem_00B467F8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B467F4, frame[0]);
        mem_00B467F4 = 0x96BF6Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B467F4;
}
} // namespace lift_004CAE30
} // namespace lift_005F3790

// [0x005F37F0] sub_005F37F0 (87 bytes)
namespace lift_005F37F0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B46800;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B467FC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F37F0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A6F8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B46800 & 1u) == 0) {
        mem_00B46800 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B467FC, frame[0]);
        mem_00B467FC = 0x96C044u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B467FC;
}
} // namespace lift_004CAE30
} // namespace lift_005F37F0

// [0x005F3850] sub_005F3850 (87 bytes)
namespace lift_005F3850 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B46808;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B46804;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F3850() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A6FAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B46808 & 1u) == 0) {
        mem_00B46808 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B46804, frame[0]);
        mem_00B46804 = 0x96C11Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B46804;
}
} // namespace lift_004CAE30
} // namespace lift_005F3850

// [0x005F38B0] sub_005F38B0 (87 bytes)
namespace lift_005F38B0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B46810;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4680C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F38B0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A6FCEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B46810 & 1u) == 0) {
        mem_00B46810 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4680C, frame[0]);
        mem_00B4680C = 0x96C1F4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4680C;
}
} // namespace lift_004CAE30
} // namespace lift_005F38B0

// [0x005F3910] sub_005F3910 (87 bytes)
namespace lift_005F3910 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B46818;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B46814;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F3910() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A6FEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B46818 & 1u) == 0) {
        mem_00B46818 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B46814, frame[0]);
        mem_00B46814 = 0x96C2CCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B46814;
}
} // namespace lift_004CAE30
} // namespace lift_005F3910

// [0x005F3970] sub_005F3970 (87 bytes)
namespace lift_005F3970 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B46820;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B4681C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F3970() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A700Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B46820 & 1u) == 0) {
        mem_00B46820 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B4681C, frame[0]);
        mem_00B4681C = 0x96C3A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B4681C;
}
} // namespace lift_004CAE30
} // namespace lift_005F3970

// [0x005F39D0] sub_005F39D0 (87 bytes)
namespace lift_005F39D0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B46828;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B46824;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005F39D0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A702Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B46828 & 1u) == 0) {
        mem_00B46828 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B46824, frame[0]);
        mem_00B46824 = 0x96C47Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B46824;
}
} // namespace lift_004CAE30
} // namespace lift_005F39D0

// [0x005FD090] sub_005FD090 (87 bytes)
namespace lift_005FD090 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4702C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47028;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005FD090() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A797Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4702C & 1u) == 0) {
        mem_00B4702C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47028, frame[0]);
        mem_00B47028 = 0x96E5DCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47028;
}
} // namespace lift_004CAE30
} // namespace lift_005FD090

// [0x005FD0F0] sub_005FD0F0 (87 bytes)
namespace lift_005FD0F0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47034;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47030;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005FD0F0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A799Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47034 & 1u) == 0) {
        mem_00B47034 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47030, frame[0]);
        mem_00B47030 = 0x96E6B4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47030;
}
} // namespace lift_004CAE30
} // namespace lift_005FD0F0

// [0x005FD150] sub_005FD150 (87 bytes)
namespace lift_005FD150 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4703C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47038;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005FD150() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A79BEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4703C & 1u) == 0) {
        mem_00B4703C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47038, frame[0]);
        mem_00B47038 = 0x96E78Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47038;
}
} // namespace lift_004CAE30
} // namespace lift_005FD150

// [0x005FD1B0] sub_005FD1B0 (87 bytes)
namespace lift_005FD1B0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47044;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47040;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005FD1B0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A79DEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47044 & 1u) == 0) {
        mem_00B47044 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47040, frame[0]);
        mem_00B47040 = 0x96E864u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47040;
}
} // namespace lift_004CAE30
} // namespace lift_005FD1B0

// [0x005FD210] sub_005FD210 (87 bytes)
namespace lift_005FD210 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B4704C;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47048;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005FD210() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A79FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B4704C & 1u) == 0) {
        mem_00B4704C |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47048, frame[0]);
        mem_00B47048 = 0x96E93Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47048;
}
} // namespace lift_004CAE30
} // namespace lift_005FD210

// [0x005FD270] sub_005FD270 (87 bytes)
namespace lift_005FD270 {
// @name Registry::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B47054;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B47050;

// @name Registry::initStaticObjectOnce
// @class Registry
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_005FD270() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8A7A1Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B47054 & 1u) == 0) {
        mem_00B47054 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B47050, frame[0]);
        mem_00B47050 = 0x96EA14u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B47050;
}
} // namespace lift_004CAE30
} // namespace lift_005FD270

// [0x005FD2D0] sub_005FD2D0 (95 bytes)
namespace lift_005FD2D0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Called here as (out_str, arg) with a string-object pointer and a constant pointer argument.
extern void* ext_0066AD10(void* out_str, const void* arg);
// Callee 0x006A6C87 (18B), called once with a constant pointer argument during init.
extern void ext_006A6C87(const void* arg);
extern int mem_00B47074;
extern int mem_00B47058;

// @name GetOnceInitString_005FD2D0
// @class Vector
// @summary Lazily initializes the static string object at mem_00B47058 exactly once and returns its address.
void* fn_005FD2D0() {
    if ((mem_00B47074 & 1) == 0) {
        mem_00B47074 |= 1;
        void* out = reinterpret_cast<void*>(&mem_00B47058);
        ext_0066AD10(out, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A92EC0u)));
        ext_006A6C87(reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0091E6B0u)));
    }
    return reinterpret_cast<void*>(&mem_00B47058);
}
} // namespace lift_005FD2D0

// [0x005FF300]
namespace lift_005FF300 {
extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t arg0);

// @name allocAndInitObject_005FF300
// @summary Allocates 0x40 bytes, runs base initializer, and sets vtable to 0x0096EBCC.
// @field Unknown +0x00 uint32_t vtable
void* fn_005FF300(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    (void)arg1;
    (void)arg2;
    (void)arg3;
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00627240(obj, arg0);
    *reinterpret_cast<uint32_t*>(obj) = 0x0096EBCCu;
    return obj;
}
} // namespace lift_005FF300

// [0x005FF370] sub_005FF370 (112 bytes)
namespace lift_005FF370 {
// @name createObject
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObject
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF370(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00627240(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96EC3C;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF370

// [0x005FF3E0] sub_005FF3E0 (112 bytes)
namespace lift_005FF3E0 {
// @name createObject
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObject
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF3E0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00627240(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96ECAC;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF3E0

// [0x005FF450] sub_005FF450 (112 bytes)
namespace lift_005FF450 {
// @name createObject
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObject
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF450(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00627240(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96ED1C;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF450

// [0x005FF4C0] sub_005FF4C0 (112 bytes)
namespace lift_005FF4C0 {
// @name createObject
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObject
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF4C0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00627240(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96ED8C;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF4C0

// [0x005FF530] sub_005FF530 (112 bytes)
namespace lift_005FF530 {
// @name createObject
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObject
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00629370(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF530(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00629370(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96EDFC;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF530

// [0x005FF5A0] sub_005FF5A0 (112 bytes)
namespace lift_005FF5A0 {
// @name createObject
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObject
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00629370(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF5A0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00629370(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96EE6C;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF5A0

// [0x005FF790] sub_005FF790 (115 bytes)
namespace lift_005FF790 {
// @name createMetaBodySensorSub
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createMetaBodySensorSub
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00629AA0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF790(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x80);
    if (!obj) {
        return nullptr;
    }
    ext_00629AA0(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F074;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF790

// [0x005FF810] sub_005FF810 (115 bytes)
namespace lift_005FF810 {
// @name MetaBodySensorSub::create
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name MetaBodySensorSub::create
// @class MetaBodySensorSub
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00629AA0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF810(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x80);
    if (!obj) {
        return nullptr;
    }
    ext_00629AA0(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F0E4;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF810

// [0x005FF920] sub_005FF920 (112 bytes)
namespace lift_005FF920 {
// @name createObjectWithVtableAndZeroFloats
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObjectWithVtableAndZeroFloats
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_006271A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF920(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_006271A0(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F1C4;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF920

// [0x005FF990] sub_005FF990 (112 bytes)
namespace lift_005FF990 {
// @name createObjectWithVtableAndZeroFloats
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObjectWithVtableAndZeroFloats
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_006271A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF990(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_006271A0(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F234;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF990

// [0x005FFA00] sub_005FFA00 (112 bytes)
namespace lift_005FFA00 {
// @name createObjectWithZeroFloats
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObjectWithZeroFloats
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FFA00(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00627240(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F2A4;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FFA00

// [0x005FFA70] sub_005FFA70 (112 bytes)
namespace lift_005FFA70 {
// @name createObjectWithFloatsAndVtable
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObjectWithFloatsAndVtable
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00629370(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FFA70(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00629370(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F314;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FFA70

// [0x005FFAE0] sub_005FFAE0 (115 bytes)
namespace lift_005FFAE0 {
// @name MetaBodySensorSub::create
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name MetaBodySensorSub::create
// @class MetaBodySensorSub
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00629AA0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FFAE0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x80);
    if (!obj) {
        return nullptr;
    }
    ext_00629AA0(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F384;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FFAE0

// [0x005FFC40] sub_005FFC40 (112 bytes)
namespace lift_005FFC40 {
// @name createObjectWithVtableAndZeroFloats
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name createObjectWithVtableAndZeroFloats
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_006271A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FFC40(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_006271A0(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96F3FC;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FFC40

// [0x005FEFD0] sub_005FEFD0 (45 bytes)
namespace lift_005FEFD0 {
extern int mem_00924FDC;

// @name fillRangeFromRecord_005FEFD0
// @summary For each 0x20-byte element in [first, last), string-assigns from src via MSVCP80 operator= and copies src +0x1C into the element.
// @field Unknown +0x1C uint32_t field_0x1C
void fn_005FEFD0(uint8_t* first, uint8_t* last, const uint8_t* src) {
    // MSVCP80 std::string::operator=(const string&), resolved via the IAT slot mem_00924FDC.
    using StringAssign = void* (__thiscall*)(void* self, const void* rhs);
    const auto assign = reinterpret_cast<StringAssign>(static_cast<uintptr_t>(mem_00924FDC));

    for (uint8_t* p = first; p != last; p += 0x20) {
        assign(p, src);
        lift_field<uint32_t>(p, 0x1C) = lift_field<const uint32_t>(src, 0x1C);
    }
}
} // namespace lift_005FEFD0

// [0x005FD330]
namespace lift_005FD330 {
// @name Tree::_Erase
// @class Tree
// @summary Recursively erases a red-black tree subtree and frees nodes via MFC80!ord_764.
// @field TreeNode +0x00 void* left
// @field TreeNode +0x08 void* right
// @field TreeNode +0x19 uint8_t is_nil


extern void ext_006A5C5C(void* ptr);

void __thiscall fn_005FD330(void* self, void* node) {
    uint8_t* cur = static_cast<uint8_t*>(node);
    while (lift_field<uint8_t>(cur, 0x19) == 0) {
        void* right = lift_field<void*>(cur, 0x08);
        fn_005FD330(self, right);
        uint8_t* left = lift_field<uint8_t*>(cur, 0x00);
        ext_006A5C5C(cur);
        cur = left;
    }
}
} // namespace lift_005FD330

// [0x005FF040]
namespace lift_005FF040 {
extern void __cdecl ext_006A5C5C(void* ptr);
extern void __fastcall ext_0065F440(void* self);
extern uint8_t mem_00B46790[];

// @name destroyObjectAndFreeField
// @summary Destructor/cleanup that resets vtable, frees field_0x8 via MFC80_ord_764 if non-null, zeroes fields 0x8..0x10, and tail-calls ext_0065F440.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
extern void __fastcall fn_005FF040(void* self) {
    (void)mem_00B46790;
    lift_field<uint32_t>(self, 0x0) = 0x0096EAECu;

    void* ptr = lift_field<void*>(self, 0x8);
    if (ptr != nullptr) {
        ext_006A5C5C(ptr);
    }

    lift_field<uint32_t>(self, 0x8) = 0;
    lift_field<uint32_t>(self, 0xC) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;

    ext_0065F440(self);
}
} // namespace lift_005FF040

// [0x005FF290] sub_005FF290 (112 bytes)
namespace lift_005FF290 {
// @name allocAndConstruct64B
// @summary Auto-lifted identical-shape clone of 0x005FF790 (sub_005FF790).
namespace lift_005FF790 {
// @name allocAndConstruct64B
// @summary Auto-lifted identical-shape clone of 0x005FF290 (Unknown::create_005FF290).
namespace lift_005FF290 {
// @name allocAndConstruct64B
// @summary Allocates a 0x40-byte object, initializes it via ext_00627240 with four 32-bit arguments, and sets its vtable to 0x0096EB5C.
// @field Unknown +0x00 uint32_t vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

void* fn_005FF290(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    ext_00627240(obj, arg0, arg1, arg2, arg3);
    *reinterpret_cast<uint32_t*>(obj) = 0x96EB5C;
    return obj;
}
} // namespace lift_005FF290
} // namespace lift_005FF790
} // namespace lift_005FF290

// [0x005FF240] sub_005FF240 (65 bytes)
namespace lift_005FF240 {
// @name MetaBodySensor::MetaBodySensor
// @class MetaBodySensor
// @summary Constructor: installs the MetaBodySensor primary vtable (0x0096F154), zeroes the three fields at +0x08/+0x0C/+0x10, and stores the single stack argument at +0x28. The original SEH frame setup/teardown is omitted.
// @field MetaBodySensor +0x00 uint32_t vtable
// @field MetaBodySensor +0x08 uint32_t field_0x08
// @field MetaBodySensor +0x0C uint32_t field_0x0C
// @field MetaBodySensor +0x10 uint32_t field_0x10
// @field MetaBodySensor +0x28 uint32_t field_0x28
void __thiscall fn_005FF240(void* self, uint32_t arg) {
    lift_field<uint32_t>(self, 0x00) = 0x0096F154u;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x28) = arg;
}
} // namespace lift_005FF240

// [0x005F3E70]
namespace lift_005F3E70 {
// @name std::binary_search_checked
// @summary Performs lower_bound via ext_004AB940 with MSVC80 iterator validation and checks if key is found
// @field iter +0x08 uint32_t end_ptr


extern void* ext_004AB940(void* first, void* last, void* val, void* pred, uint32_t zero);
extern void (*mem_00925134)();

uint32_t sub_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred) {
    void* it = ext_004AB940(first, last, key_ptr, pred, 0);
    if (iter_container == nullptr || iter_container != expected_container) {
        mem_00925134();
    }
    if (it == last) {
        return 0;
    }
    if (iter_container == nullptr) {
        mem_00925134();
    }
    if (reinterpret_cast<uintptr_t>(it) >= lift_field<uint32_t>(iter_container, 0x08)) {
        mem_00925134();
    }
    if (lift_field<uint32_t>(key_ptr, 0x00) < lift_field<uint32_t>(it, 0x00)) {
        return 0;
    }
    return 1;
}
} // namespace lift_005F3E70

// [0x005FC890] sub_005FC890 (118 bytes)
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00629E20(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC890(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x38);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00629E20(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890

// [0x005FC090]
namespace lift_005FC090 {
// @name allocAndInitUnknown006271A0
// @summary Allocates 0x40 bytes and initializes an Unknown object with 4 uint32_t arguments

extern void* ext_006A5C62(uint32_t size);
extern void* __thiscall ext_006271A0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);

extern void* fn_005FC090(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    return ext_006271A0(obj, a0, a1, a2, a3);
}
} // namespace lift_005FC090

// [0x005FC110]
namespace lift_005FC110 {
// @name createAndInit
// @summary Allocates 0x40 bytes via MFC80::operator new and initializes the object with fn_00627240.


extern void* ext_006A5C62(uint32_t size);
extern void* ext_00627240(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3);

void* fn_005FC110(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }
    return ext_00627240(obj, a0, a1, a2, a3);
}
} // namespace lift_005FC110

// [0x005FC190] sub_005FC190 (121 bytes)
namespace lift_005FC190 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_006273B0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC190(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0xA0);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006273B0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC190

// [0x005FC210] sub_005FC210 (121 bytes)
namespace lift_005FC210 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00627970(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC210(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x88);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00627970(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC210

// [0x005FC290] sub_005FC290 (118 bytes)
namespace lift_005FC290 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_006291D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC290(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x78);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006291D0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC290

// [0x005FC310] sub_005FC310 (118 bytes)
namespace lift_005FC310 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00629370(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC310(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00629370(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC310

// [0x005FC390] sub_005FC390 (118 bytes)
namespace lift_005FC390 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_006293A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC390(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006293A0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC390

// [0x005FC410] sub_005FC410 (118 bytes)
namespace lift_005FC410 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_006294D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC410(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x38);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006294D0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC410

// [0x005FC490] sub_005FC490 (118 bytes)
namespace lift_005FC490 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_006295E0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC490(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x38);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006295E0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC490

// [0x005FC510] sub_005FC510 (118 bytes)
namespace lift_005FC510 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00624E50(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC510(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x38);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00624E50(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC510

// [0x005FC590] sub_005FC590 (118 bytes)
namespace lift_005FC590 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00624EA0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC590(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00624EA0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC590

// [0x005FC610] sub_005FC610 (118 bytes)
namespace lift_005FC610 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_006296D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC610(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x58);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006296D0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC610

// [0x005FC690] sub_005FC690 (118 bytes)
namespace lift_005FC690 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_006296A0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC690(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (obj == nullptr) {
        return 0;
    }
    return ext_006296A0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC690

// [0x005FC710] sub_005FC710 (118 bytes)
namespace lift_005FC710 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00629850(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC710(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x78);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00629850(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC710

// [0x005FC790] sub_005FC790 (121 bytes)
namespace lift_005FC790 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00629AA0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC790(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x80);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00629AA0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC790

// [0x005FC810] sub_005FC810 (118 bytes)
namespace lift_005FC810 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_00629D00(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC810(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (obj == nullptr) {
        return 0;
    }
    return ext_00629D00(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC810

// [0x005FC910] sub_005FC910 (118 bytes)
namespace lift_005FC910 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_0062A0C0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC910(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x40);
    if (obj == nullptr) {
        return 0;
    }
    return ext_0062A0C0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC910

// [0x005FC990] sub_005FC990 (118 bytes)
namespace lift_005FC990 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_0062B250(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FC990(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x50);
    if (obj == nullptr) {
        return 0;
    }
    return ext_0062B250(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FC990

// [0x005FCA10] sub_005FCA10 (118 bytes)
namespace lift_005FCA10 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_0062C4D0(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FCA10(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x50);
    if (obj == nullptr) {
        return 0;
    }
    return ext_0062C4D0(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FCA10

// [0x005FCA90] sub_005FCA90 (118 bytes)
namespace lift_005FCA90 {
// @name allocateAndConstruct
// @summary Auto-lifted identical-shape clone of 0x005FC890 (UnknownClass::allocateAndConstruct).
namespace lift_005FC890 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 — operator new; takes a size and returns the allocation in eax.)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629E20: UnknownClass::constructWithVtable (Runs base initializer with the first stack argument, then installs the vtable at 0x009785C4 and returns this.)
// Original is __thiscall (ECX = this) with four stack args; expressed here with this as the first parameter.
extern uintptr_t ext_0062C510(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);

// @name allocateAndConstruct
// @summary Allocates a 0x38-byte object, and if the allocation succeeds, constructs it with the four stack arguments; returns the constructed object or 0.
uintptr_t fn_005FCA90(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0x50);
    if (obj == nullptr) {
        return 0;
    }
    return ext_0062C510(obj, arg0, arg1, arg2, arg3);
}
} // namespace lift_005FC890
} // namespace lift_005FCA90

// [0x005FF610] sub_005FF610 (119 bytes)
namespace lift_005FF610 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Operator new(size_t): called with the object size (0x78).
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629850: Sub_00629850::Sub_00629850 (Constructor: initializes MetaBodySensor base, installs vtables at +0x00/+0x30, and initializes float fields at +0x34..+0x70.)
// Thiscall-style constructor: self in ecx, four stack args.
extern void* ext_00629850(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);

// @name createObjectWithOverriddenVtables
// @summary Allocates a 0x78-byte Sub_00629850 object, runs its constructor with four args, then overrides its vtable pointers; returns null if allocation fails.
// @field Sub_00629850 +0x00 uint32_t vfptr
// @field Sub_00629850 +0x30 uint32_t vfptr_30
void* fn_005FF610(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3) {
    void* obj = ext_006A5C62(0x78);
    if (obj == nullptr) {
        return nullptr;
    }
    ext_00629850(obj, p0, p1, p2, p3);
    lift_field<uint32_t>(obj, 0x00) = 0x0096EEF4u;
    lift_field<uint32_t>(obj, 0x30) = 0x0096EEDCu;
    return obj;
}
} // namespace lift_005FF610

// [0x005FF710] sub_005FF710 (119 bytes)
namespace lift_005FF710 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new, cdecl)
extern void* ext_006A5C62(uint32_t size);
// Known callee 0x00629850: Sub_00629850::Sub_00629850 (thiscall ctor; 4 stack args, callee-cleaned)
extern void* ext_00629850(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);

// @name allocateAndInitDualVtableObject
// @class Sub_00629850
// @summary Allocates a 0x78-byte Sub_00629850 via operator new, runs its constructor with four forwarded args, then installs the two vtable pointers; returns the object or NULL if allocation failed.
// @field Sub_00629850 +0x00 void* vftable
// @field Sub_00629850 +0x30 void* vftable_30
void* fn_005FF710(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    // Original SEH frame (fs:[0] push/restore) only guards the ctor call; no cleanup
    // is performed on the failure path, so it is not reproduced here.
    void* obj = ext_006A5C62(0x78);
    if (obj == nullptr) {
        return nullptr;
    }
    ext_00629850(obj, arg1, arg2, arg3, arg4);
    lift_field<uint32_t>(obj, 0x00) = 0x0096F004u; // vftable (base)
    lift_field<uint32_t>(obj, 0x30) = 0x0096EFECu; // vftable_30
    return obj;
}
} // namespace lift_005FF710

// [0x005FF690] sub_005FF690 (119 bytes)
namespace lift_005FF690 {
extern void* __cdecl ext_006A5C62(uint32_t size);
extern void* __thiscall ext_00629850(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern int mem_0096EF7C;
extern int mem_0096EF64;

// @name createObjectWithDualVtables
// @class Sub_00629850
// @summary Factory: allocates a 0x78-byte object, runs Sub_00629850 constructor with four args, installs final vtables at +0x00 and +0x30, returns object or null if allocation fails.
// @field Sub_00629850 +0x00 void* field_0x00
// @field Sub_00629850 +0x30 void* field_0x30
extern void* __cdecl fn_005FF690(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    void* obj = ext_006A5C62(0x78u);
    if (obj == nullptr) {
        return nullptr;
    }
    ext_00629850(obj, arg1, arg2, arg3, arg4);
    lift_field<void*>(obj, 0x00) = &mem_0096EF7C;
    lift_field<void*>(obj, 0x30) = &mem_0096EF64;
    return obj;
}
} // namespace lift_005FF690

// [0x005F56E0]
namespace lift_005F56E0 {
// @name ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationSE(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationSE(class NM::Vector3 const &), 0}>::forwardPaddedViaSubobject
// @class ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationSE(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationSE(class NM::Vector3 const &), 0}>
// @summary Calls the function pointer at subobject+0xC with (this=self+4, global, p), then passes the result as self to fn_0067E560 with p.
// @field Unknown +0x04 void* field_0x04 (pointer to subobject; its +0xC holds a function pointer)

extern void ext_0067E560(void* self, const void* p);
extern uint32_t mem_00B40640;

using SubFn = void* (*)(void* self, uintptr_t value, const void* p);

void fn_005F56E0(void* self, const void* p) {
    unsigned char* base = reinterpret_cast<unsigned char*>(self);
    unsigned char* sub = *reinterpret_cast<unsigned char**>(base + 0x4);
    SubFn fn = *reinterpret_cast<SubFn*>(sub + 0xC);
    void* r = fn(base + 0x4, static_cast<uintptr_t>(mem_00B40640), p);
    ext_0067E560(r, p);
}
} // namespace lift_005F56E0

// [0x005F56A0] sub_005F56A0 (32 bytes)
namespace lift_005F56A0 {
// Known callee 0x0067E5B0: setPaddedMatrixFromAdjustedIdentity (Builds a packed 3x3 identity, adjusts it via sub_006951A0 using the stack argument, then copies it into self's padded 4-stride matrix.)
extern void ext_0067E5B0(void* self, uint32_t arg);
extern int mem_00B40640;

// @name ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationTS(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationTS(class NM::Vector3 const &), 0}>::CallSubobjectVirtual3ThenSetPaddedMatrix
// @class ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationTS(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationTS(class NM::Vector3 const &), 0}>
// @summary Calls virtual slot +0x0C of the object at self+0x04 with (self+0x04, mem_00B40640, arg), then passes the returned pointer as `self` to fn_0067E5B0 together with arg.
// @field Unknown +0x04 void* field_0x04
using SubobjectVirtual3 = void* (*)(void* self, int global, uint32_t arg);

void fn_005F56A0(void* self, uint32_t arg) {
    auto* base = static_cast<unsigned char*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x04);
    auto fn = *reinterpret_cast<SubobjectVirtual3*>(static_cast<unsigned char*>(sub) + 0x0C);
    void* result = fn(base + 0x04, mem_00B40640, arg);
    ext_0067E5B0(result, arg);
}
} // namespace lift_005F56A0

// [0x005F56C0] sub_005F56C0 (32 bytes)
namespace lift_005F56C0 {
// Known callee 0x0067E600: buildPaddedMatrixFromParam (Starts from a packed 3x3 identity, applies ext_006951E0 with the stack parameter, then copies the result into the padded matrix at self.)
extern int mem_00B40640;
extern void ext_0067E600(void* self, const void* p);

// @name buildPaddedMatrixFromParamThunk
// @class ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationTSA(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationTSA(class NM::Vector3 const &), 0}>
// @summary Calls the indirect method at [[self+4]+0xC] with (mem_00B40640, p), then forwards its result as self to fn_0067E600(result, p).
// @field Unknown +0x04 void* field_0x04
void fn_005F56C0(void* self, const void* p) {
    // Original convention: __thiscall-style with ecx = self, one stack arg p, ret 4.
    using IndirectFn = void* (__thiscall*)(void* thisPtr, DWORD arg0, const void* arg1);

    void* thisPtr = static_cast<uint8_t*>(self) + 0x4;           // ecx after "add ecx, 4"
    void* inner = lift_field<void*>(self, 0x4);                   // mov edx, [ecx+4]
    auto fn = reinterpret_cast<IndirectFn>(lift_field<void*>(inner, 0xC)); // mov edx, [edx+0xc]

    // push p; push [mem_00B40640]; call edx
    void* result = fn(thisPtr, static_cast<DWORD>(mem_00B40640), p);

    // mov ecx, eax; call fn_0067E600 (stack still holds p)
    ext_0067E600(result, p);
}
} // namespace lift_005F56C0

// [0x005F5730] sub_005F5730 (32 bytes)
namespace lift_005F5730 {
// Known callee 0x0067E510: sub_0067E510 (Auto-lifted identical-shape clone of 0x0067E600 (buildPaddedMatrixFromParam).)
extern void ext_0067E510(void* self, const void* p);
extern int mem_00B40640;

// @name ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector4 const &, {public: class NM::Vector4 const & __thiscall HelperGraphic::getOrientationQuat(void) const, 0}, NM::Vector4 const &, {public: void __thiscall HelperGraphic::setOrientationQuat(class NM::Vector4 const &), 0}>::CallSlot3ThenForwardToSubcall
// @class ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector4 const &, {public: class NM::Vector4 const & __thiscall HelperGraphic::getOrientationQuat(void) const, 0}, NM::Vector4 const &, {public: void __thiscall HelperGraphic::setOrientationQuat(class NM::Vector4 const &), 0}>
// @summary Virtual-calls slot 3 of the embedded object at +0x04 with (mem_00B40640, p), then passes the result as self and p to 0x0067E510.
// @field UnknownClass +0x04 void* embeddedObject
void fn_005F5730(void* self, const void* p) {
    using Slot3Fn = uint32_t (*)(void* thisPtr, int value, const void* arg);

    // [self+4] holds the vtable pointer of the embedded object; slot 3 is at +0x0C.
    void* vtable = lift_field<void*>(self, 4);
    void* slot3 = lift_field<void*>(vtable, 0xC);

    // The embedded object's address is self+4 (passed as `this`).
    void* embeddedThis = static_cast<uint8_t*>(self) + 4;

    auto fn = reinterpret_cast<Slot3Fn>(slot3);
    uint32_t result = fn(embeddedThis, mem_00B40640, p);

    // Result is passed as the `self` argument (ecx) of 0x0067E510.
    void* newSelf = reinterpret_cast<void*>(static_cast<uintptr_t>(result));
    ext_0067E510(newSelf, p);
}
} // namespace lift_005F5730

// [0x005FC050]
namespace lift_005FC050 {
// @name makeFromTypeName_005FC050
// @class NMData::MetaBodySensorData
// @summary Gets the type_info name of a static type and forwards it as std::string to sub_0066AC90, returning the sret result
typedef const char*(__thiscall* TypeInfoNameFn)(void* self, void* node);
typedef void(__thiscall* StringCtorFn)(void* self, const char* s);

extern uint8_t mem_00925354[4];
extern uint8_t mem_00924FE4[4];
extern uint8_t mem_00A92CB4[4];
extern uint8_t mem_00B5CE94[4];
extern void* __cdecl ext_0066AC90(void* out, std::string s);

void* __cdecl fn_005FC050(void* out)
{
    TypeInfoNameFn nameFn = *reinterpret_cast<TypeInfoNameFn*>(mem_00925354);
    const char* name = nameFn(mem_00A92CB4, mem_00B5CE94);
    (void)&mem_00924FE4;
    ext_0066AC90(out, std::string(name));
    return out;
}
} // namespace lift_005FC050

// [0x005F4480]
namespace lift_005F4480 {
extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern uint8_t* mem_00B46790;
extern uint8_t mem_00925134[];

struct VecHdr {
    void* proxy;
    void** first;
    void** last;
};

// @name ObjectList::applyFloatToFiltered
// @class ObjectList
// @summary For each object in vector at +0x2c, calls vtable slot 0x64 with a float if the global filter set is null or contains the object
// @field ObjectList +0x2c VecHdr items
void __fastcall fn_005F4480(uint8_t* self, void* /*edx*/, float value) {
    (void)&mem_00925134;
    VecHdr* vec =reinterpret_cast<VecHdr*>(self + 0x2c);
    void** it = vec->first;
    void** end = vec->last;
    while (it != end) {
        uint8_t* filter = mem_00B46790;
        bool doCall = true;
        if (filter) {
            VecHdr* fv = reinterpret_cast<VecHdr*>(filter);
            uint32_t bits;
            __builtin_memcpy(&bits, &value, 4);
            uint8_t found = (uint8_t)ext_005F3E70(filter, fv->first, filter, fv->last,
                                                  it, reinterpret_cast<void*>((uintptr_t)bits));
            doCall = found != 0;
        }
        if (doCall) {
            void* obj = *it;
            using Fn = void(__thiscall*)(void*, float);
            Fn f = reinterpret_cast<Fn>((*reinterpret_cast<void***>(obj))[0x64 / 4]);
            f(obj, value);
        }
        ++it;
        end = vec->last;
    }
}
} // namespace lift_005F4480

// [0x005FFFB0]
namespace lift_005FFFB0 {
// @name getSingleton_00B47078
// @class NMData::MetaBodySensorData
// @summary Lazily constructs and returns the static singleton instance at 0x00B47078, registering its destructor via atexit.


extern uint32_t mem_00B4709C;
extern uint8_t mem_00B47078[];
extern uint8_t mem_0091E6C0[];

void __thiscall ext_005FF8A0(void* self);
int __cdecl ext_006A6C87(void* func);

extern void* __cdecl sub_005FFFB0() {
    if ((mem_00B4709C & 1u) == 0u) {
        mem_00B4709C |= 1u;
        ext_005FF8A0(mem_00B47078);
        ext_006A6C87(mem_0091E6C0);
    }
    return mem_00B47078;
}
} // namespace lift_005FFFB0

// [0x005FF8A0] sub_005FF8A0 (128 bytes)
namespace lift_005FF8A0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value);
// Known callee 0x005FC050: makeFromTypeName_005FC050 (Gets the type_info name of a static type and forwards it as std::string to sub_0066AC90, returning the sret result)
extern void* ext_005FC050(void* out);
extern int mem_00924FF4;
extern uint8_t mem_00B5962C[];

// @name initTypeNameRecord_005FF8A0
// @class NMData::MetaBodySensorData
// @summary Initializes a 0x24-byte record, builds a std::string type name via ext_005FC050, pushes it into the global string list at mem_00B5962C, destroys the temporary and returns the record.
// @field <ClassName> +0x00 uint32_t vtable
// @field <ClassName> +0x08 uint32_t field_0x08
// @field <ClassName> +0x0C uint32_t field_0x0C
// @field <ClassName> +0x10 uint32_t field_0x10
// @field <ClassName> +0x18 uint32_t field_0x18
// @field <ClassName> +0x1C uint32_t field_0x1C
// @field <ClassName> +0x20 uint32_t field_0x20
void* fn_005FF8A0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0096F3F4u;
    lift_field<uint32_t>(self, 0x08) = 0u;
    lift_field<uint32_t>(self, 0x0C) = 0u;
    lift_field<uint32_t>(self, 0x10) = 0u;
    lift_field<uint32_t>(self, 0x18) = 0u;
    lift_field<uint32_t>(self, 0x1C) = 0u;
    lift_field<uint32_t>(self, 0x20) = 0u;

    // 28-byte std::string temporary (MSVC 2005 layout).
    alignas(8) unsigned char tmp[28] = {};
    void* value = ext_005FC050(tmp);
    ext_0040ECB0(mem_00B5962C, value);

    // Destroy the temporary through the basic_string destructor slot.
    auto dtor = reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);

    return self;
}
} // namespace lift_005FF8A0

// [0x005F1010]
namespace lift_005F1010 {
// @name Vector::InsertUniqueOrThrow_005F1010
// @class Vector
// @summary Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.

extern void fn_006A6DD2(void);
void* ext_004276B0(void* dst, const void* src);
bool ext_005CD120(void* self, const void* value);
void* ext_005E46B0();
void ext_004142E0(void* self, void* arg);
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

bool __thiscall fn_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup) {
    // Local std::string (MSVCP80 layout, 0x1C bytes) plus trailing dword.
    alignas(4) uint8_t local_str[0x1C];
    uint32_t src_word = *src_ptr;   // original reads *arg2 into a dead local; kept for fault parity
    (void)src_word;

    // Copy-construct local string from value (MSVCP80 copy ctor via IAT slot).
    using copy_t = void (*)(void*, const void*);
    reinterpret_cast<copy_t>(static_cast<uintptr_t>(mem_00924FE0))(local_str, value);

    bool inserted = ext_005CD120(self, local_str);

    // Destroy local string (MSVCP80 basic_string dtor via IAT slot).
    using dtor_t = void (*)(void*);
    reinterpret_cast<dtor_t>(static_cast<uintptr_t>(mem_00924FF4))(local_str);

    if (inserted) {
        return true;
    }
    if (throw_on_dup == 0) {
        return false;
    }

    // Duplicate and throwing requested: build temp string copy, construct exception, throw.
    alignas(4) uint8_t tmp_str[0x1C];
    ext_004276B0(tmp_str, value);
    void* static_str = ext_005E46B0();
    alignas(4) uint8_t exc_obj[0x10];
    ext_004142E0(exc_obj, static_str);

    using throw_t = void (*)(void*, const void*);
    const void* throw_info = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278u));
    reinterpret_cast<throw_t>(fn_006A6DD2)(exc_obj, throw_info);
    return false; // unreachable: _CxxThrowException does not return
}
} // namespace lift_005F1010

// [0x005F4570] sub_005F4570 (236 bytes)
namespace lift_005F4570 {
// Known callee 0x005F3E70: std::binary_search_checked (lower_bound via ext_004AB940 with iterator validation; returns found flag)
extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void (*mem_00925134)();   // _invalid_parameter_noinfo (IAT slot)
extern int mem_00B46790;         // global pointer to iterator-container object

namespace {
inline void* u2p(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
} // namespace

// @name ExprParser::WriteMethodType<EffectorGroup, float, &public: void __thiscall EffectorGroup::setGradientCaps(float)>::forEachMatchInRange
// @class ExprParser::WriteMethodType<EffectorGroup, float, &public: void __thiscall EffectorGroup::setGradientCaps(float)>
// @summary Walks the uint32 pointer range at this+0x2c; for each element, optionally verifies it via the global search container (ext_005F3E70) and calls its vtable slot 0x68 with the float argument.
// @field Unknown +0x30 uint32_t range_begin
// @field Unknown +0x34 uint32_t range_end
// @field iter +0x04 uint32_t field_0x04
// @field iter +0x08 uint32_t end_ptr
void fn_005F4570(void* self, float x) {
    void* const container = static_cast<uint8_t*>(self) + 0x2c;
    uint32_t cur = lift_field<uint32_t>(container, 0x04);
    const uint32_t end = lift_field<uint32_t>(container, 0x08);
    if (cur > end) {
        mem_00925134();
    }

    uint32_t xbits = 0;
    std::memcpy(&xbits, &x, sizeof(xbits));

    while (cur != end) {
        if (container == nullptr) {
            mem_00925134();
        }

        bool doCall = true;
        const uint32_t g = static_cast<uint32_t>(mem_00B46790);
        if (g != 0) {
            if (cur >= end) {
                mem_00925134();
            }
            void* const gp = u2p(g);
            const uint32_t gFirst = lift_field<uint32_t>(gp, 0x04);
            const uint32_t gLast = lift_field<uint32_t>(gp, 0x08);
            if (gFirst > gLast) {
                mem_00925134();
            }
            const uint32_t found = ext_005F3E70(gp, u2p(gFirst), gp, u2p(gLast), u2p(cur), u2p(xbits));
            doCall = (found & 0xFFu) != 0;
        }

        if (doCall) {
            if (container == nullptr) {
                mem_00925134();
            }
            if (cur >= end) {
                mem_00925134();
            }
            void* const obj = u2p(lift_field<uint32_t>(u2p(cur), 0));
            const uint32_t vtable = lift_field<uint32_t>(obj, 0x00);
            const uint32_t fnAddr = lift_field<uint32_t>(u2p(vtable), 0x68);
            auto method = reinterpret_cast<void(__thiscall*)(void*, float)>(u2p(fnAddr));
            method(obj, x);
        }

        if (cur >= end) {
            mem_00925134();
        }
        cur += 4;
    }
}
} // namespace lift_005F4570

// [0x005FFB60] sub_005FFB60 (211 bytes)
namespace lift_005FFB60 {
// Known callee 0x004276B0: StdStringCopyConstruct (Copy-constructs a std::string at dst from src via the MSVCP80 copy constructor; returns dst.)
extern void* ext_004276B0(void* dst, const void* src);
// Known callee 0x005CD120: Vector::InsertSortedUnique_005CD120 (Inserts a std::string into the sorted vector unless an equal element exists; returns true if inserted.)
extern bool ext_005CD120(void* self, const void* value);
// Known callee 0x005FD2D0: GetOnceInitString_005FD2D0 (Lazily initializes the static string object at mem_00B47058 exactly once and returns its address.)
extern void* ext_005FD2D0();
// Unlifted callee 0x004142E0 (sub_004142E0, 302 bytes); thiscall, constructs the exception object in place.
extern void ext_004142E0(void* self, void* a, void* b);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// MSVCP80 IAT slots: the slot value is the function pointer.
extern void* mem_00924FE0; // std::basic_string copy constructor (thiscall, 1 arg)
extern void* mem_00924FF4; // std::basic_string destructor (thiscall, no args)
// _CxxThrowException type info for the thrown exception.
extern char mem_009D1278;

// @name Vector::InsertUniqueStringOrThrow
// @summary Inserts a copy of a std::string into the sorted vector; if it is already present and throwOnDup is set, throws an exception built from a static string and the copy.
bool fn_005FFB60(void* self, const void* name, const uint32_t* key, bool throwOnDup) {
    // Local std::string copy of *name (thiscall copy constructor through the IAT slot).
    alignas(8) unsigned char s1[0x18];
    reinterpret_cast<void (*)(void*, const void*)>(mem_00924FE0)(s1, name);

    // The key value is read but never used afterwards in the original code.
    uint32_t keyCopy = *key;
    (void)keyCopy;

    bool inserted = ext_005CD120(self, s1);

    // Destroy the local string (thiscall destructor through the IAT slot).
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(s1);

    if (inserted) {
        return true;
    }
    if (!throwOnDup) {
        return false;
    }

    // Duplicate and throwing requested: build a temp copy and throw.
    alignas(8) unsigned char tmp[0x18];
    ext_004276B0(tmp, name);
    void* prefix = ext_005FD2D0();

    alignas(8) unsigned char exc[0x18]; // exception object; size not recovered
    ext_004142E0(exc, prefix, tmp);
    ext_006A6DD2(exc, &mem_009D1278);

    // Unreachable: _CxxThrowException does not return.
    return false;
}
} // namespace lift_005FFB60

// [0x005F14E0] sub_005F14E0 (66 bytes)
namespace lift_005F14E0 {
extern void* __fastcall ext_005EF180(void* self, int edx_unused, void* a1);

// @name Object::initVtables
// @class Object
// @summary Runs the base initializer on a1, then stamps six vtable pointers into this and returns this.
// @field Object +0x00 uint32_t vtbl0
// @field Object +0x04 uint32_t vtbl1
// @field Object +0x08 uint32_t vtbl2
// @field Object +0x0C uint32_t vtbl3
// @field Object +0x150 uint32_t vtbl4
// @field Object +0x154 uint32_t vtbl5
extern void* __fastcall fn_005F14E0(void* self, int edx_unused, void* a1) {
    ext_005EF180(self, 0, a1);

    lift_field<uint32_t>(self, 0x00) = 0x0096B814u;
    lift_field<uint32_t>(self, 0x04) = 0x0096B7CCu;
    lift_field<uint32_t>(self, 0x08) = 0x0096B78Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x0096B73Cu;
    lift_field<uint32_t>(self, 0x150) = 0x0096B728u;
    lift_field<uint32_t>(self, 0x154) = 0x0096B720u;

    return self;
}
} // namespace lift_005F14E0

// [0x005F1A80] sub_005F1A80 (335 bytes)
namespace lift_005F1A80 {
// @name createCheckedObject_005F1A80
// @summary Dynamic-casts arg0 to the target RTTI type; on failure throws a StringExceptionWithMember naming the source type, on success allocates 0x2FC bytes and constructs the object from the cast pointer. A null arg0 allocates and runs the default ctor path instead.

// Callees. Thiscall callees take self as the first parameter; the callee's
// return value (eax after the call) is the function's result where the asm
// returns it.
extern void* ext_00403560(void* self, const void* src);          // StringExceptionWithMember::ctor
extern void* ext_004CA3E0(void* self);                            // typeinfo name -> std::string
extern void* ext_00584F10(void* self);
extern void* ext_005851E0(void* self, void* arg0);                // sub_005851E0_ctor
extern void* ext_006A5C62(size_t size);                           // operator new (MFC80 ord_762)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // _CxxThrowException (never returns)
extern void* ext_006A6E9E(void* inptr, ptrdiff_t vfDelta, const void* srcType,
                              const void* targetType, int isReference);    // __RTDynamicCast

// Data / IAT slots.
extern int mem_00A2FBBC;   // source type_info
extern int mem_00A3065C;   // target type_info
extern int mem_009D47A4;   // _ThrowInfo for StringExceptionWithMember
extern int mem_0092F9D4;   // string literal prefix for the error message
extern int mem_00924FE4;   // MSVCP80 IAT slot: basic_string(const char*)
extern int mem_00924FD0;   // MSVCP80 IAT slot: operator+(string const&, string const&)

// MSVC-ABI std::string is 0x18 bytes on this target; treated as opaque storage.
using MsvcStringCtorFn = void* (*)(void* self, const char* s);
using MsvcStringConcatFn = void* (*)(void* ret, const void* lhs, const void* rhs);

void* fn_005F1A80(void* arg0) {
    if (arg0 != nullptr) {
        void* typed = ext_006A6E9E(arg0, 0, &mem_00A2FBBC, &mem_00A3065C, 0);
        if (typed == nullptr) {
            // Cast failed: message = "<literal>" + typeName(source); throw.
            unsigned char typeName[0x18];
            unsigned char literal[0x18];
            unsigned char message[0x18];
            unsigned char exc[0x24];  // exception object storage (vtable + what + string at +0x0C)

            void* typeNameStr = ext_004CA3E0(typeName);
            auto strCtor = *reinterpret_cast<MsvcStringCtorFn*>(&mem_00924FE4);
            auto strConcat = *reinterpret_cast<MsvcStringConcatFn*>(&mem_00924FD0);
            void* lit = strCtor(literal, reinterpret_cast<const char*>(&mem_0092F9D4));
            void* msg = strConcat(message, lit, typeNameStr);
            ext_00403560(exc, msg);
            ext_006A6DD2(exc, &mem_009D47A4);  // does not return
            return nullptr;                    // unreachable
        }

        void* obj = ext_006A5C62(0x2FC);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005851E0(obj, typed);
    }

    void* obj = ext_006A5C62(0x2FC);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00584F10(obj);
}
} // namespace lift_005F1A80

// [0x005F1930] sub_005F1930 (335 bytes)
namespace lift_005F1930 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
// Callee 0x00584F80 (80B): initializes the freshly allocated object with the cast pointer.
extern void* ext_00584F80(void* self, void* arg);
// Callee 0x005F0960 (118B): default-initializes the freshly allocated object.
extern void* ext_005F0960(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference);
// MSVCP80 IAT slots used by the original std::string ctor / operator+ calls; replaced by std::string below.
extern int mem_00924FE4;
extern int mem_00924FD0;
extern const char mem_0092F9D4;
extern int mem_00A2FBBC;
extern int mem_00A30680;
extern int mem_009D47A4;

// @name createFromCastOrDefault_005F1930
// @summary If src is non-null and dynamically castable to the target type, allocates a 0x2FC-byte object initialized from the cast pointer; if src is null, allocates one default-initialized; if the cast fails, throws a StringExceptionWithMember built from the source type name.
void* fn_005F1930(void* src) {
    // Metadata-only references to the MSVCP80 IAT slots (not real accesses; std::string below replaces them).
    (void)&mem_00924FE4;
    (void)&mem_00924FD0;

    if (src == nullptr) {
        void* obj = ext_006A5C62(0x2FC);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005F0960(obj);
    }

    void* casted = ext_006A6E9E(src, 0, &mem_00A2FBBC, &mem_00A30680, 0);
    if (casted == nullptr) {
        // Cast failed: build "<prefix><type name>" and throw it.
        std::string typeName;
        ext_004CA3E0(&typeName);
        std::string message = std::string(&mem_0092F9D4) + typeName;
        // Exception object storage; size inferred from the stack layout (not verified).
        alignas(8) unsigned char exc[0x20] = {};
        ext_00403560(exc, &message);
        ext_006A6DD2(exc, &mem_009D47A4);  // _CxxThrowException never returns
        return nullptr;
    }

    void* obj = ext_006A5C62(0x2FC);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_00584F80(obj, casted);
}
} // namespace lift_005F1930

// [0x005F1BD0] sub_005F1BD0 (335 bytes)
namespace lift_005F1BD0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: self in ecx, src on stack). Stores c_str() as the message, sets vtable, copy-constructs std::string at +0x0C.
extern void* __thiscall ext_00403560(void* self, const void* src);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (cdecl, one stack arg). Writes the decorated type name of mem_00A2FBBC into a std::string at self and returns self.
extern void* ext_004CA3E0(void* self);
// Known callee 0x005EFEE0 (114B): thiscall, this in ecx, no stack args.
extern void* __thiscall ext_005EFEE0(void* self);
// Known callee 0x005F14E0: Object::initVtables (fastcall: self in ecx, edx unused, a1 on stack). Returns this.
extern void* __fastcall ext_005F14E0(void* self, int edx_unused, void* a1);
// IAT thunk 0x006A5C62: thunk_MFC80_ord_762 (allocator; called with size 0x2f8).
extern void* ext_006A5C62(size_t size);
// IAT thunk 0x006A6DD2: thunk_MSVCR80__CxxThrowException (noreturn).
extern void ext_006A6DD2(void* exc, const void* throw_info) [[noreturn]];
// IAT thunk 0x006A6E9E: thunk_MSVCR80___RTDynamicCast.
extern void* ext_006A6E9E(void* volptr, ptrdiff_t vf_delta, const void* src_type, const void* target_type, int is_reference);

// Type-info / ThrowInfo / string-literal data referenced by address.
extern char mem_00A2FBBC[];   // source RTTI type_info
extern char mem_00A91218[];   // target RTTI type_info
extern char mem_009D47A4[];   // _ThrowInfo for the exception
extern const char mem_0092F9D4[]; // string literal prefix for the exception message

// MSVCP80 IAT slots (indirect calls through the import table).
extern uint32_t mem_00924FE4; // std::basic_string<char>::basic_string(const char*) (thiscall)
extern uint32_t mem_00924FD0; // std::operator+(const string&, const string&) (cdecl, sret)

// @name createObjectFromCastSource
// @summary Dynamic-casts a1 to the target RTTI type; on success allocates a 0x2f8-byte object and initializes it from the cast result; if a1 is null allocates and default-constructs one; if the cast fails throws a StringExceptionWithMember built from a message prefix and the decorated type name.
extern void* fn_005F1BD0(void* a1) {
    if (a1 == nullptr) {
        void* obj = ext_006A5C62(0x2f8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005EFEE0(obj);
    }

    void* cast = ext_006A6E9E(a1, 0, mem_00A2FBBC, mem_00A91218, 0);
    if (cast == nullptr) {
        uint8_t name_buf[0x20] = {};
        uint8_t prefix[0x20] = {};
        uint8_t combined[0x20] = {};
        uint8_t exc[0x40] = {};

        void* type_name = ext_004CA3E0(name_buf);

        using BasicStringCtorFn = void*(__thiscall*)(void* self, const char* s);
        using StringConcatFn = void*(__cdecl*)(void* sret, const void* lhs, const void* rhs);
        auto string_ctor = reinterpret_cast<BasicStringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
        auto string_concat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));

        void* lhs = string_ctor(prefix, mem_0092F9D4);
        string_concat(combined, lhs, type_name);
        ext_00403560(exc, combined);
        ext_006A6DD2(exc, mem_009D47A4);
    }

    void* obj = ext_006A5C62(0x2f8);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_005F14E0(obj, 0, cast);
}
} // namespace lift_005F1BD0

// [0x005F1D20] sub_005F1D20 (335 bytes)
namespace lift_005F1D20 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (self = exception object, src = std::string to copy from)
extern void* ext_00403560(void* self, const void* src);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (fills the std::string at self with the decorated name of mem_00A2FBBC; returns self)
extern void* ext_004CA3E0(void* self);
// Known callee 0x0055DDE0: default constructor for the 0x2F8-byte object (thiscall, ecx = object)
extern void* ext_0055DDE0(void* self);
// Known callee 0x005F1530: constructs the new 0x2F8-byte object from the cast pointer (thiscall, ecx = object)
extern void* ext_005F1530(void* self, void* arg);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new, forwards to MFC80!ord_762)
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (noreturn)
extern void ext_006A6DD2(void* exc, const void* throw_info) [[noreturn]];
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast
extern void* ext_006A6E9E(void* inptr, int vf_delta, const void* src_type, const void* dst_type, int is_reference);

// Data referenced by address in the original asm.
extern const unsigned char mem_00A2FBBC[];   // source type_info
extern const unsigned char mem_00A36694[];   // target type_info
extern const unsigned char mem_009D47A4[];   // throw info
extern const char mem_0092F9D4[];            // message literal
// IAT slots (indirect calls through these pointers).
extern void* mem_00924FE4;                   // MSVCP80 basic_string::basic_string(const char*)
extern void* mem_00924FD0;                   // MSVCP80 operator+(const string&, const string&)

// @name CreateDerivedFromPointer_005F1D20
// @summary Allocates a 0x2F8-byte object. Null input: default-constructs it. Non-null input that dynamic_casts to mem_00A36694: constructs it from the cast pointer. Otherwise throws a StringExceptionWithMember built from the source type name and a literal message.
void* fn_005F1D20(void* p) {
    if (p == nullptr) {
        void* obj = ext_006A5C62(0x2F8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_0055DDE0(obj);
    }

    void* cast = ext_006A6E9E(p, 0, mem_00A2FBBC, mem_00A36694, 0);
    if (cast != nullptr) {
        void* obj = ext_006A5C62(0x2F8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005F1530(obj, cast);
    }

    // Cast failed: build the message and throw.
    alignas(8) unsigned char type_name[0x1C];
    void* name_str = ext_004CA3E0(type_name);

    alignas(8) unsigned char msg_str[0x1C];
    reinterpret_cast<void* (*)(void*, const char*)>(mem_00924FE4)(msg_str, mem_0092F9D4);

    alignas(8) unsigned char combined[0x1C];
    reinterpret_cast<void* (*)(void*, void*, void*)>(mem_00924FD0)(combined, msg_str, name_str);

    alignas(8) unsigned char exc[0x28];
    ext_00403560(exc, combined);
    ext_006A6DD2(exc, mem_009D47A4);
    return nullptr;
}
} // namespace lift_005F1D20

// [0x005F34E0] sub_005F34E0 (140 bytes)
namespace lift_005F34E0 {
// Known callee 0x00474F00: sub_00474F00 (thiscall on this+0x18; takes (temp string, arg) and returns a pointer that is then passed as the receiver to the operator= IAT slot.)
extern void* __thiscall ext_00474F00(void* self, void* tmp, const char* arg);
// Known callee 0x00476360: sub_00476360 (thiscall on this+0x08; takes the temp string and returns a 32-bit value.)
extern uint32_t __thiscall ext_00476360(void* self, void* tmp);
// Known callee 0x00662610: sub_00662610 (cdecl; initializes the temp string from a C string literal.)
extern void ext_00662610(void* dst, const char* src);
// IAT slot 0x924FD4: MSVCP80 std::string assignment thunk (receiver-only call in the original asm).
extern uint32_t mem_00924FD4;
// IAT slot 0x924FF4: MSVCP80 std::string destructor thunk (receiver-only call in the original asm).
extern uint32_t mem_00924FF4;
// Rodata C string literal at 0xA91274, pushed by the prologue.
extern const char mem_00A91274[];

// @name getLabelInto
// @summary Builds a temporary std::string from a literal, assigns it through this+0x18 when arg is non-null, stores the this+0x08 result into *out, and returns out.
// @field Unknown +0x08 uint8_t field_0x08
// @field Unknown +0x18 uint8_t field_0x18
uint32_t* fn_005F34E0(void* self, uint32_t* out, const char* arg) {
    // MSVC std::string temporary (0x1C bytes). SEH frame and state-index bookkeeping are dropped.
    alignas(4) unsigned char tmp[0x1C];
    ext_00662610(tmp, mem_00A91274);

    if (arg != nullptr) {
        void* r = ext_00474F00(static_cast<unsigned char*>(self) + 0x18, tmp, arg);
        using AssignFn = void* (*)(void*);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(r);
    }

    *out = ext_00476360(static_cast<unsigned char*>(self) + 0x08, tmp);

    using DtorFn = void (*)(void*);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
    return out;
}
} // namespace lift_005F34E0

// [0x005F4FF0] sub_005F4FF0 (140 bytes)
namespace lift_005F4FF0 {
// Direct callees (signatures inferred from the asm; the callee bodies are lifted elsewhere).
extern void ext_00662610(void* tmp, const char* src);                   // builds tmp from literal
extern void* ext_00474F00(void* self, void* tmp, const char* src);      // thiscall (this = self+0x18)
extern std::uint32_t ext_00476360(void* self, void* tmp);               // thiscall (this = self+0x08)

// Import slots (MSVCP80 IAT entries). Called through the slot, never by name.
extern void* mem_00924FD4; // std::basic_string::operator=(const char*)
extern void* mem_00924FF4; // std::basic_string::~basic_string()

// Literal passed by the asm as the second argument to ext_00662610.
extern const char mem_00A91808[];

using StringAssignFn = void* (*)(void* self, const char* src);
using StringDtorFn   = void (*)(void* self);

// @name buildStringResult_005F4FF0
// @summary Builds a temporary std::string from a literal and optional source string, derives a 32-bit result via ext_00476360, stores it through out, and returns out.
// @field Unknown +0x08 unsigned char field_0x08 (sub-object passed by address to ext_00476360; type unknown)
// @field Unknown +0x18 unsigned char field_0x18 (sub-object passed by address to ext_00474F00 / operator=; type unknown)
std::uint32_t* fn_005F4FF0(void* self, std::uint32_t* out, const char* src) {
    // Temporary std::string (0x1c bytes on MSVC x86) on the stack.
    alignas(8) unsigned char tmp[0x1c] = {};

    ext_00662610(tmp, mem_00A91808);

    if (src != nullptr) {
        // Asm: ext_00474F00(this+0x18, &tmp, src) followed by operator=(const char*) on its result.
        unsigned char* sub18 = static_cast<unsigned char*>(self) + 0x18;
        void* assigned = ext_00474F00(sub18, tmp, src);
        (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(assigned, src);
    }

    unsigned char* sub08 = static_cast<unsigned char*>(self) + 0x08;
    const std::uint32_t result = ext_00476360(sub08, tmp);

    *out = result;

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
    return out;
}
} // namespace lift_005F4FF0

// [0x005FBEB0] sub_005FBEB0 (140 bytes)
namespace lift_005FBEB0 {
// Direct callees (signatures inferred from the asm; bodies are lifted elsewhere).
extern void ext_00662610(void* tmp, const char* src);                 // builds tmp from literal
extern void* ext_00474F00(void* self, void* tmp, const char* arg);    // thiscall (this = self+0x18)
extern std::uint32_t ext_00476360(void* self, void* tmp);             // thiscall (this = self+0x08)

// Import slots (MSVCP80 IAT entries). Called through the slot, never by name.
extern void* mem_00924FD4; // std::basic_string::operator=(const char*)
extern void* mem_00924FF4; // std::basic_string::~basic_string()

// Literal passed by the asm as the second argument to ext_00662610.
extern const char mem_00A92C58[];

using StringAssignFn = void* (*)(void* self, const char* src);
using StringDtorFn   = void (*)(void* self);

// @name buildStringResultFromLiteral_005FBEB0
// @summary Builds a temporary std::string from a literal and optional source string, assigns it through this+0x18 when arg is non-null, stores the this+0x08 result via ext_00476360 into *out, and returns out.
// @field Unknown +0x08 uint8_t field_0x08 (sub-object passed by address to ext_00476360; type unknown)
// @field Unknown +0x18 uint8_t field_0x18 (sub-object passed by address to ext_00474F00 / operator=; type unknown)
std::uint32_t* fn_005FBEB0(void* self, std::uint32_t* out, const char* arg) {
    // Temporary std::string (0x1c bytes on MSVC x86) on the stack.
    alignas(8) unsigned char tmp[0x1c] = {};

    ext_00662610(tmp, mem_00A92C58);

    if (arg != nullptr) {
        unsigned char* sub18 = static_cast<unsigned char*>(self) + 0x18;
        void* assigned = ext_00474F00(sub18, tmp, arg);
        (*reinterpret_cast<StringAssignFn*>(&mem_00924FD4))(assigned, arg);
    }

    unsigned char* sub08 = static_cast<unsigned char*>(self) + 0x08;
    const std::uint32_t result = ext_00476360(sub08, tmp);

    *out = result;

    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
    return out;
}
} // namespace lift_005FBEB0

// [0x005F1FC0] sub_005F1FC0 (244 bytes)
namespace lift_005F1FC0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const void* literal);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC into a std::string and returns self.)
extern void* ext_004CA3E0(void* self);
// Known callee 0x006798D0: sub_006798D0 (91B), cdecl (lhs, rhs) -> combined string.
extern void* ext_006798D0(void* lhs, const void* rhs);
// Known callee 0x006790C0: sub_006790C0 (122B), thiscall; consumes the combined message and raises it.
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520.)
extern void* ext_004CDEE0();
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (thiscall; inserts a std::string copy into a sorted vector.)
extern bool ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
// Known callee 0x0043A910: sub_0043A910 (245B), thiscall (self, name, key, flag).
extern void ext_0043A910(void* self, const void* name, const void* key, uint8_t flag);

// Data: literal string address passed to forwardMakeBoolString.
extern int mem_00A8F54C;
// MSVCP80 IAT slots used by the original asm for std::string empty/assign/dtor.
// Metadata-only: std::string ops below are written natively; these keep the refs visible.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name registerStaticEntryOrThrow_005F1FC0
// @summary Registers a name (falling back to a default key when empty) into the static registry, throwing on duplicate when requested.
// @field StaticRegistry +0x04 void* field_0x04
// @field StaticRegistry +0x14 void* field_0x14
void fn_005F1FC0(std::string name, bool throwOnDup) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string key;
    ext_0066AD10(&key, reinterpret_cast<const void*>(&mem_00A8F54C));

    if (name.empty()) {
        name = key;
    }

    if (throwOnDup) {
        std::string typeName;
        void* typeNamePtr = ext_004CA3E0(&typeName);
        void* message = ext_006798D0(typeNamePtr, &key);
        ext_006790C0(message);
    }

    void* registry = ext_004CDEE0();
    uint32_t srcWord = 0x005F10F0u;
    ext_005F1010(static_cast<uint8_t*>(registry) + 0x04, &name, &srcWord, 1);
    ext_0043A910(static_cast<uint8_t*>(registry) + 0x14, &name, &key, 1);
}
} // namespace lift_005F1FC0

// [0x005F20C0] sub_005F20C0 (244 bytes)
namespace lift_005F20C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uintptr_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
// Callee 0x006798D0 (91B): stdcall, two pointer args, returns a pointer.
extern void* __stdcall ext_006798D0(void* a, void* b);
// Callee 0x006790C0 (122B): thiscall, no stack args, result unused.
extern void __thiscall ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004CDEE0(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool __thiscall ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
// Callee 0x0043A910 (245B): thiscall, three stack args, result unused.
extern void __thiscall ext_0043A910(void* self, const void* value, const void* src, uint8_t flag);
// MSVCP80 std::string member imports, read through their IAT slots.
extern bool (__thiscall* mem_00924FEC)(void* self);                 // basic_string::empty
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src); // basic_string::operator=(const basic_string&)
extern void (__thiscall* mem_00924FF4)(void* self);                 // basic_string::~basic_string

// @name buildStaticRegistryEntry_005F20C0
// @summary Builds a string key from fn_0066AD10, copies it into a local string when empty, optionally derives a type name, and inserts the key into the static registry object (ext_005F1010 and ext_0043A910).
void fn_005F20C0(void) {
    // Stack frame of the original function, as byte offsets (F = frame base).
    // F+0x00: std::string key produced by fn_0066AD10.
    // F+0x1c: temporary std::string for the type-name path.
    // F+0x48: std::string copy of the key (inserted into the registry).
    // F+0x64: flag byte inside the copy (S2+0x1c); also the src dword used by ext_005F1010.
    // Frame is zero-initialised, matching a default-constructed local string.
    alignas(8) uint8_t frame[0x68] = {};
    uint8_t* const F = frame;
    uint8_t* const key = F;
    uint8_t* const tmp = F + 0x1c;
    uint8_t* const copy = F + 0x48;

    ext_0066AD10(key, 0x00A30680u);

    if (mem_00924FEC(copy)) {
        mem_00924FDC(copy, key);
    }

    if (lift_field<uint8_t>(F, 0x64) != 0) {
        void* name = ext_004CA3E0(tmp);
        void* result = ext_006798D0(name, F);
        ext_006790C0(result);
        mem_00924FF4(tmp);
    }

    uint8_t* const obj = static_cast<uint8_t*>(ext_004CDEE0());

    lift_field<uint32_t>(F, 0x64) = 0x005F1930u;
    (void)ext_005F1010(obj + 0x04, copy, reinterpret_cast<const uint32_t*>(F + 0x64), 1);

    ext_0043A910(obj + 0x14, copy, key, 1);

    mem_00924FF4(key);
    mem_00924FF4(copy);
}
} // namespace lift_005F20C0

// [0x005F4660] sub_005F4660 (236 bytes)
namespace lift_005F4660 {
// Known callee 0x005F3E70: std::binary_search_checked (Performs lower_bound via ext_004AB940 with MSVC80 iterator validation and checks if key is found)
extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void (*mem_00925134)();   // _invalid_parameter_noinfo (IAT slot)
extern int mem_00B46790;         // global pointer to iterator-container object

namespace {
inline void* u2p(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
} // namespace

// @name ExprParser::WriteMethodType<EffectorGroup, float, &public: void __thiscall EffectorGroup::setGradients(float)>::forEachMatchInRange_005F4660
// @class ExprParser::WriteMethodType<EffectorGroup, float, &public: void __thiscall EffectorGroup::setGradients(float)>
// @summary Walks the uint32 pointer range at this+0x2c; for each element, optionally verifies it via the global search container (ext_005F3E70) and calls its vtable slot 0x68 with the float argument.
// @field Unknown +0x30 uint32_t range_begin
// @field Unknown +0x34 uint32_t range_end
void fn_005F4660(void* self, float x) {
    void* const container = static_cast<uint8_t*>(self) + 0x2c;
    uint32_t cur = lift_field<uint32_t>(container, 0x04);
    const uint32_t end = lift_field<uint32_t>(container, 0x08);
    if (cur > end) {
        mem_00925134();
    }

    uint32_t xbits = 0;
    std::memcpy(&xbits, &x, sizeof(xbits));

    while (cur != end) {
        if (container == nullptr) {
            mem_00925134();
        }

        bool doCall = true;
        const uint32_t g = static_cast<uint32_t>(mem_00B46790);
        if (g != 0) {
            if (cur >= end) {
                mem_00925134();
            }
            void* const gp = u2p(g);
            const uint32_t gFirst = lift_field<uint32_t>(gp, 0x04);
            const uint32_t gLast = lift_field<uint32_t>(gp, 0x08);
            if (gFirst > gLast) {
                mem_00925134();
            }
            const uint32_t found = ext_005F3E70(gp, u2p(gFirst), gp, u2p(gLast), u2p(cur), u2p(xbits));
            doCall = (found & 0xFFu) != 0;
        }

        if (doCall) {
            if (container == nullptr) {
                mem_00925134();
            }
            if (cur >= end) {
                mem_00925134();
            }
            void* const obj = u2p(lift_field<uint32_t>(u2p(cur), 0));
            const uint32_t vtable = lift_field<uint32_t>(obj, 0x00);
            const uint32_t fnAddr = lift_field<uint32_t>(u2p(vtable), 0x68);
            auto method = reinterpret_cast<void(__thiscall*)(void*, float)>(u2p(fnAddr));
            method(obj, x);
        }

        if (cur >= end) {
            mem_00925134();
        }
        cur += 4;
    }
}
} // namespace lift_005F4660

// [0x005F21C0] sub_005F21C0 (244 bytes)
namespace lift_005F21C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004CDEE0(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* value, const void* src, uint8_t flag);
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name registerCachedTypeNameEntry_005F21C0
// @summary Builds a bool-flavoured string, caches it into a frame string when that string is empty, optionally derives a type-name entry from it, then inserts the cached string into the static registry object and its sibling vector.
void fn_005F21C0(void) {
    using EmptyFn = bool (__thiscall*)(void*);
    using AssignFn = void* (__thiscall*)(void*, const void*);
    using DtorFn = void (__thiscall*)(void*);

    // Emulated stack frame. Offsets match the original [esp+NN] references (frame base = F).
    // The MSVC SEH scaffolding (fs:[0] frame, unwind state, ownership flags at F+0x40/F+0x44)
    // is replaced by ordinary scope lifetime below.
    alignas(8) unsigned char frame[0x68] = {};
    void* const str_out = frame;           // F+0x00: out_str filled by ext_0066AD10
    void* const str_name = frame + 0x1c;   // F+0x1c: type-name string
    void* const str_cache = frame + 0x48;  // F+0x48: cached string

    ext_0066AD10(str_out, 0x00A3065Cu);

    // if (cache.empty()) cache = out;
    if ((*reinterpret_cast<EmptyFn*>(&mem_00924FEC))(str_cache)) {
        (*reinterpret_cast<AssignFn*>(&mem_00924FDC))(str_cache, str_out);
    }

    // if (flag at F+0x64) { derive type-name entry from name string }
    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* name = ext_004CA3E0(str_name);
        void* entry = ext_006798D0(name, str_out);
        ext_006790C0(entry);
        (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str_name);
    }

    // Insert cached string into the static registry object (+0x04) and the sibling (+0x14).
    void* registry = ext_004CDEE0();
    lift_field<uint32_t>(frame, 0x64) = 0x005F1A80u;
    ext_005F1010(static_cast<unsigned char*>(registry) + 0x04, str_cache,
                 &lift_field<uint32_t>(frame, 0x64), 1);
    ext_0043A910(static_cast<unsigned char*>(registry) + 0x14, str_cache, str_out, 1);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str_out);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(str_cache);
}
} // namespace lift_005F21C0

// [0x005F22C0] sub_005F22C0 (244 bytes)
namespace lift_005F22C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
extern void* ext_006798D0(void* a, void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004CDEE0(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t c);
// MSVCP80 std::string member slots (IAT): empty(), operator=, ~basic_string.
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// @name insertTypeNameIfNotEmpty_005F22C0
// @summary Builds a type-name string via ext_0066AD10, copies it into a scratch string when that is empty, then (if the flag byte at +0x64 is set) runs ext_005F1010 on the static object's embedded vector; always runs ext_0043A910 and destroys the temporaries.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_005F22C0() {
    // Stack frame of the original function (L = frame base).
    alignas(8) unsigned char L[0x68] = {};

    // L+0x00: temporary std::string filled by ext_0066AD10.
    ext_0066AD10(L, 0x00A91218u);

    // L+0x48: scratch std::string; if empty, assign it from the temporary.
    if (reinterpret_cast<bool (*)(void*)>(mem_00924FEC)(L + 0x48)) {
        reinterpret_cast<void* (*)(void*, const void*)>(mem_00924FDC)(L + 0x48, L);
    }

    // Flag byte at L+0x64 gates the registration path.
    if (lift_field<uint8_t>(L, 0x64) != 0) {
        ext_004CA3E0(L + 0x1C);
        void* obj = ext_006798D0(L + 0x1C, L);
        ext_006790C0(obj);
        reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x1C);
    }

    void* esi = ext_004CDEE0();

    // Insert the scratch string into the vector at esi+4 (throw on duplicate).
    lift_field<uint32_t>(L, 0x64) = 0x005F1BD0u;
    ext_005F1010(static_cast<unsigned char*>(esi) + 0x04, L + 0x48,
                 reinterpret_cast<const uint32_t*>(L + 0x64), 1);

    ext_0043A910(static_cast<unsigned char*>(esi) + 0x14, L + 0x48, L, 1);

    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L);
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(L + 0x48);
}
} // namespace lift_005F22C0

// [0x005F23C0] sub_005F23C0 (244 bytes)
namespace lift_005F23C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
extern void* ext_006798D0(void* a, const void* b);
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004CDEE0(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
extern void ext_0043A910(void* self, const void* a, const void* b, uint8_t flag);
// MSVCP80 std::string member IAT slots (empty / operator= / ~basic_string).
extern void* mem_00924FEC;
extern void* mem_00924FDC;
extern void* mem_00924FF4;

// MSVC x86 std::string (0x1C bytes) member calls through the IAT slots.
using MsvcStrEmptyFn  = bool (*)(void*);
using MsvcStrAssignFn = void* (*)(void*, const void*);
using MsvcStrDtorFn   = void (*)(void*);

static inline bool msvc_string_empty(void* s) {
    return (*reinterpret_cast<MsvcStrEmptyFn*>(&mem_00924FEC))(s);
}
static inline void msvc_string_assign(void* dst, const void* src) {
    (*reinterpret_cast<MsvcStrAssignFn*>(&mem_00924FDC))(dst, src);
}
static inline void msvc_string_dtor(void* s) {
    (*reinterpret_cast<MsvcStrDtorFn*>(&mem_00924FF4))(s);
}

// @name populateStaticTypeNameRegistry
// @summary Builds a string via forwardMakeBoolString, fills the static string slot if empty, optionally appends a decorated type name, then registers the static object's entries.
// @field UnknownStaticObject +0x04 Vector field_0x04
// @field UnknownStaticObject +0x14 void* field_0x14
void fn_005F23C0(void* self) {
    (void)self; // The asm never reads the incoming register/stack arguments.

    // Stack frame of the original function (0x68 bytes). Zero-initialised so
    // the reads below are defined; the asm reads whatever was on the stack.
    alignas(8) uint8_t frame[0x68] = {};
    uint8_t* const str_a = frame + 0x00; // local std::string A
    uint8_t* const str_d = frame + 0x1C; // local std::string D
    uint8_t* const str_c = frame + 0x48; // local std::string C (static slot)

    // The pushed dword is 0x00A36694; ext_0066AD10 reads only its low byte as uint8_t flag.
    ext_0066AD10(str_a, static_cast<uint8_t>(0xA36694u));

    // if (str_c.empty()) str_c = str_a;
    if (msvc_string_empty(str_c)) {
        msvc_string_assign(str_c, str_a);
    }

    // if (frame[0x64] != 0) { register decorated type name; destruct str_d }
    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* d_self = ext_004CA3E0(str_d);
        void* r = ext_006798D0(d_self, str_a);
        ext_006790C0(r);
        msvc_string_dtor(str_d);
    }

    // obj = static object; insert str_c into obj->+0x04 (throw on dup); call obj->+0x14.
    void* obj = ext_004CDEE0();
    lift_field<uint32_t>(frame, 0x64) = 0x005F1D20u; // src_ptr target (reuses the flag byte slot)
    ext_005F1010(static_cast<uint8_t*>(obj) + 0x04, str_c,
                 reinterpret_cast<const uint32_t*>(frame + 0x64), 1);
    ext_0043A910(static_cast<uint8_t*>(obj) + 0x14, str_c, str_a, 1);

    msvc_string_dtor(str_a);
    msvc_string_dtor(str_c);
}
} // namespace lift_005F23C0

// [0x005F24C0] sub_005F24C0 (244 bytes)
namespace lift_005F24C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
// Known callee 0x006798D0: sub_006798D0 (91B)
extern void* ext_006798D0(void* a, void* b);
// Known callee 0x006790C0: sub_006790C0 (122B)
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520; returns the object's address.)
extern void* ext_004CDEE0(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; throws if duplicate and throw_on_dup is set.)
extern bool ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
// Known callee 0x0043A910: sub_0043A910 (245B)
extern void ext_0043A910(void* self, void* a, void* b, uint32_t c);

// MSVCP80 std::string slots (IAT): empty(), operator=(const string&), ~string()
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name Lifted_005F24C0
// @summary Builds a bool-string, conditionally stores it, and inserts a copy into a sorted vector on a static object.
// @field args +0x00 uint8_t[0x1C] field_0x00
// @field args +0x04 uint8_t[0x1C] field_0x04
// @field args +0x1C uint8_t field_0x1C
void fn_005F24C0(uint8_t* args) {
    // Stack-argument block: args points at the caller-pushed area (frame +0x48).
    // Layout recovered from the disassembly; string objects are 0x1C bytes (MSVC 2005 std::string).
    alignas(8) uint8_t s_tmp[0x1C] = {};
    alignas(8) uint8_t s_out[0x1C] = {};
    uint8_t* arg_str = args;
    uint8_t* arg_out = args + 4;
    uint8_t* arg_flag = args + 0x1C;

    ext_0066AD10(s_tmp, 0xA85488u);

    bool arg_empty = reinterpret_cast<bool (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FEC))(arg_str);
    if (arg_empty) {
        reinterpret_cast<void* (__thiscall*)(void*, const void*)>(static_cast<uintptr_t>(mem_00924FDC))(arg_out, s_tmp);
    }

    if (*arg_flag != 0) {
        void* name = ext_004CA3E0(s_out);
        void* r = ext_006798D0(name, s_tmp);
        ext_006790C0(r);
        reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(s_out);
    }

    void* obj = ext_004CDEE0();
    uint8_t* vec = static_cast<uint8_t*>(obj);
    ext_005F1010(vec + 4, s_tmp, reinterpret_cast<const uint32_t*>(s_out), 1);
    ext_0043A910(vec + 0x14, s_tmp, s_out, 1);

    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(s_out);
    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(s_tmp);
}
} // namespace lift_005F24C0

// [0x005F25C0] sub_005F25C0 (244 bytes)
namespace lift_005F25C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Asm passes (out_str, literal pointer 0x00A8F318).
extern void* ext_0066AD10(void* out_str, const void* text);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
extern void* ext_006798D0(void* a, void* b);
// thiscall(this) in asm; no stack args.
extern void ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520, guarded by bit 0 of the flag dword at 0x00AE4544; runs ext_004CD9F0 on the object and registers 0x00918C00 via ext_006A6C87, then returns the object's address.)
extern void* ext_004CDEE0(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; if already present and throw_on_dup is set, throws an exception built from the static string.)
extern bool ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
// sub_0043A910 (245B), thiscall(this, value, out, flag).
extern void ext_0043A910(void* self, const void* value, const void* out, uint8_t flag);
// MSVCP80 std::string IAT slots (empty / operator= / ~basic_string) used by the asm.
// The portable lift uses std::string operations directly; references kept for the differential harness.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

// @name RegisterNamedEntry_005F25C0
// @class StaticRegistry_00AE4520
// @summary Ensures a name string (defaulting to forwardMakeBoolString output when empty), optionally adds the decorated type name, then inserts it into the static registry's sorted vector (throwing on duplicates) and registers it with the secondary container.
// @field StaticRegistry_00AE4520 +0x04 std::vector<std::string> sortedNames
// @field StaticRegistry_00AE4520 +0x14 void* field_0x14
void fn_005F25C0(std::string name, bool flag) {
    (void)&mem_00924FEC;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    std::string out;
    ext_0066AD10(&out, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A8F318u)));

    if (name.empty()) {
        name = out;
    }

    if (flag) {
        std::string typeName;
        void* typeNamePtr = ext_004CA3E0(&typeName);
        void* result = ext_006798D0(typeNamePtr, &out);
        ext_006790C0(result);
    }

    auto* obj = reinterpret_cast<uint8_t*>(ext_004CDEE0());
    uint32_t throwInfo = static_cast<uint32_t>(0x005F1240u);
    ext_005F1010(obj + 0x04, &name, &throwInfo, 1);
    ext_0043A910(obj + 0x14, &name, &out, 1);
}
} // namespace lift_005F25C0

// [0x005F26C0] sub_005F26C0 (244 bytes)
namespace lift_005F26C0 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint8_t flag);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
// Callee 0x006798D0 (91B): cdecl-style pair (name, key), callee-cleaned, returns a pointer consumed as `this` below.
extern void* __stdcall ext_006798D0(void* name, void* key);
// Callee 0x006790C0 (122B): thiscall, single this-pointer argument.
extern void __thiscall ext_006790C0(void* self);
// Known callee 0x004CDEE0: initStaticObjectOnce_004CDEE0 (One-time initializer for the static object at 0x00AE4520; returns the object's address.)
extern void* ext_004CDEE0(void);
// Known callee 0x005F1010: Vector::InsertUniqueOrThrow_005F1010 (Inserts a std::string copy into the sorted vector; throws if duplicate and throw_on_dup is set.)
extern bool __thiscall ext_005F1010(void* self, const void* value, const uint32_t* src_ptr, uint8_t throw_on_dup);
// Callee 0x0043A910 (245B): thiscall, three stack args, result unused.
extern void __thiscall ext_0043A910(void* self, const void* value, const void* src, uint8_t flag);
// MSVCP80 std::string member imports, read through their IAT slots.
extern bool (__thiscall* mem_00924FEC)(void* self);                  // basic_string::empty
extern void* (__thiscall* mem_00924FDC)(void* self, const void* src); // basic_string::operator=(const basic_string&)
extern void (__thiscall* mem_00924FF4)(void* self);                  // basic_string::~basic_string

// @name RegisterStaticKeyEntry_005F26C0
// @summary Builds a key string via fn_0066AD10, copies it into a temporary string when empty, optionally derives a type name, and inserts the copy and key into the static object at 0x00AE4520 via ext_005F1010 and ext_0043A910.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
void fn_005F26C0(void) {
    // Stack frame of the original function, as byte offsets (F = frame base).
    // F+0x00: std::string key produced by ext_0066AD10.
    // F+0x1c: temporary std::string for the type-name path.
    // F+0x48: std::string copy of the key (inserted into the registry).
    // F+0x64: flag byte read before any write in the original, then reused as the
    //         src dword for ext_005F1010 (overwritten with 0x005F1390 before the call).
    // Frame is zero-initialised; the original leaves F+0x64 uninitialised before the test.
    alignas(8) uint8_t frame[0x68] = {};
    uint8_t* const key = frame;
    uint8_t* const tmp = frame + 0x1c;
    uint8_t* const copy = frame + 0x48;

    ext_0066AD10(key, static_cast<uint8_t>(0x00A30634u));

    if (mem_00924FEC(copy)) {
        mem_00924FDC(copy, key);
    }

    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        void* name = ext_004CA3E0(tmp);
        void* result = ext_006798D0(name, key);
        ext_006790C0(result);
        mem_00924FF4(tmp);
    }

    uint8_t* const obj = static_cast<uint8_t*>(ext_004CDEE0());

    lift_field<uint32_t>(frame, 0x64) = 0x005F1390u;
    (void)ext_005F1010(obj + 0x04, copy, reinterpret_cast<const uint32_t*>(frame + 0x64), 1);

    ext_0043A910(obj + 0x14, copy, key, 1);

    mem_00924FF4(key);
    mem_00924FF4(copy);
}
} // namespace lift_005F26C0

// [0x005F4BF0]
namespace lift_005F4BF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005F3730: sub_005F3730 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005F3730();
// MSVCP80 IAT slots: basic_string(const char*) ctor and ~basic_string() dtor.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVector_005F4BF0
// @summary Runs the one-time static initialiser, then inserts a temporary std::string built from the argument into the sorted vector held at self+0 (no-throw on duplicate; the temporary is destroyed afterwards).
// @field Unknown +0x00 void* field_0x00
void fn_005F4BF0(void* self, const char* name) {
    using StringCtorFn = void (*)(void* self, const char* s);
    using StringDtorFn = void (*)(void* self);

    const auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    const auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    // Static-initialiser result is passed to the insert call as its a2 argument.
    void* initResult = ext_005F3730();

    // Temporary std::string (MSVC x86 layout, 0x1C bytes) built from name.
    alignas(8) unsigned char tmp[0x1C];
    ctor(tmp, name);

    void* vec = *reinterpret_cast<void**>(self);
    try {
        ext_00475960(vec, tmp, &initResult, true);
    } catch (...) {
        dtor(tmp);
        throw;
    }
    dtor(tmp);
}
} // namespace lift_005F4BF0

// [0x005F4C70]
namespace lift_005F4C70 {
// @name InsertNameIntoStaticSortedVector_005F4C70
// @summary Builds a temporary std::string from name, inserts it into the sorted vector at *(this+0x00) using the address of a key pointer returned by sub_005F3790 (throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* m_pSortedVector

// MSVCP80 std::string import slots (IAT entries holding function addresses).
extern uint32_t mem_00924FE4;  // basic_string(const char*) ctor
extern uint32_t mem_00924FF4;  // basic_string dtor

void* ext_005F3790();
bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);

using StringCtorFn = void (__thiscall*)(void* self, const char* s);
using StringDtorFn = void (__thiscall*)(void* self);

void __thiscall fn_005F4C70(void* self, const char* name) {
    // Key pointer returned by sub_005F3790; its address is passed to the vector insert.
    void* keyRef = ext_005F3790();

    // Temporary std::string copy of name (opaque MSVC std::string storage, 0x1C bytes).
    alignas(8) unsigned char key[0x1C] = {};
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(key, name);

    void* sortedVec = lift_field<void*>(self, 0x00);

    ext_00475960(sortedVec, key, &keyRef, true);

    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(key);
}
} // namespace lift_005F4C70

// [0x005F4CF0] sub_005F4CF0 (114 bytes)
namespace lift_005F4CF0 {
// Known callee 0x005F37F0: sub_005F37F0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005F37F0();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern void* mem_00924FE4;
extern void* mem_00924FF4;

namespace {
// MSVC std::string (VS2005 layout, 0x1C bytes).
struct MsvcString {
    uint8_t data[0x1C];
};

// Runs the std::string destructor (MSVCP80 slot) when the scope exits,
// including during exception unwinding.
struct MsvcStringGuard {
    MsvcString& str;
    ~MsvcStringGuard() {
        using DtorFn = void (*)(void*);
        reinterpret_cast<DtorFn>(mem_00924FF4)(&str);
    }
};
} // namespace

// @name InsertNameIntoStaticSortedVector_005F4CF0
// @summary Builds a std::string from the const char* argument and inserts it into the sorted vector owned by self (*self), with duplicate-throw enabled.
// @field Unknown +0x00 void* sortedVector
void fn_005F4CF0(void* self, const char* name) {
    using CStrCtorFn = void (*)(void*, const char*);

    void* result = ext_005F37F0();
    (void)&mem_00924FF4; // dtor runs via MsvcStringGuard; metadata-only reference

    MsvcString str{};
    reinterpret_cast<CStrCtorFn>(mem_00924FE4)(&str, name);
    MsvcStringGuard guard{str};

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &str, &result, true);
}
} // namespace lift_005F4CF0

// [0x005F4D70] sub_005F4D70 (114 bytes)
namespace lift_005F4D70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005F3850: sub_005F3850 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005F3850();
extern uint32_t mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor slot
extern uint32_t mem_00924FF4;  // MSVCP80 basic_string dtor slot

// @name InsertStaticNameIntoSortedVector_005F4D70
// @summary Fetches the static object from ext_005F3850, builds a temporary std::string from name, inserts it into the sorted vector at this+0x00 (duplicate insertion throws), then destroys the temporary.
// @field Unknown +0x00 void* m_pSortedVector

using StringCtorFn = void (__thiscall*)(void* self, const char* s);
using StringDtorFn = void (__thiscall*)(void* self);

void fn_005F4D70(void* self, const char* name) {
    // Result of the static-object accessor; its address is passed as a2.
    void* obj = ext_005F3850();

    // Temporary MSVC std::string (opaque 0x20-byte buffer) built from name.
    alignas(8) uint8_t tmp[0x20] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(tmp, name);

    // a2 is the address of the local holding obj.
    const void* a2 = &obj;

    // ECX for the callee is the vector pointer stored at this+0x00.
    ext_00475960(lift_field<void*>(self, 0), tmp, a2, true);

    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_005F4D70

// [0x005F4DF0] sub_005F4DF0 (114 bytes)
namespace lift_005F4DF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960();
// Known callee 0x005F38B0: sub_005F38B0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void ext_005F38B0();
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVectorChecked_005F4DF0
// @summary Builds a std::string from a C name and inserts it into the sorted vector at *self with the duplicate-throw flag set.
// @field Unknown +0x00 void* field_0x00
void fn_005F4DF0(void* self, const char* a1) {
    // Local MSVC std::string (28 bytes) constructed from a1 via MSVCP80 ctor slot.
    alignas(4) unsigned char str[28];
    // Frame slot holding the object returned by sub_005F38B0.
    void* obj = nullptr;
    // Frame slot holding the saved this pointer.
    void* saved_self = self;

    obj = reinterpret_cast<void* (*)()>(ext_005F38B0)();

    using StrCtor = void (__thiscall*)(void* /*this*/, const char* /*s*/);
    auto ctor = reinterpret_cast<StrCtor>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(str, a1);

    void* vec = *reinterpret_cast<void**>(self);
    using InsertFn = bool (*)(void* /*self*/, const void* /*a1*/, const void* /*a2*/, bool /*a3*/);
    reinterpret_cast<InsertFn>(ext_00475960)(vec, &obj, &saved_self, true);

    using StrDtor = void (__thiscall*)(void* /*this*/);
    auto dtor = reinterpret_cast<StrDtor>(*reinterpret_cast<void**>(&mem_00924FF4));
    dtor(str);
}
} // namespace lift_005F4DF0

// [0x005F4E70] sub_005F4E70 (114 bytes)
namespace lift_005F4E70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005F3910: sub_005F3910 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005F3910();
// IAT slots for the MSVC std::string constructor/destructor imports.
// The portable std::string temporary below replaces both calls; the slots are only referenced here.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_005F4E70
// @summary Builds a std::string from the C-string a1 and inserts it into the sorted vector at this+0 via fn_00475960 with the duplicate-throw flag set; a1 is not otherwise touched.
// @field Unknown +0x00 void* field_0x00
void fn_005F4E70(void* self, const char* a1) {
    static_cast<void>(&mem_00924FE4);
    static_cast<void>(&mem_00924FF4);

    void* slot = ext_005F3910();
    std::string tmp(a1);
    ext_00475960(lift_field<void*>(self, 0), &tmp, &slot, true);
}
} // namespace lift_005F4E70

// [0x005F4EF0] sub_005F4EF0 (114 bytes)
namespace lift_005F4EF0 {
// @name InsertCStrIntoSortedVectorChecked_005F4EF0
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector at this->field_0x00 via ext_00475960 with the throw flag set; destroys the temporary afterwards.
// @field Unknown +0x00 void* field_0x00

// Callee 0x005F3970 (sub_005F3970): thiscall; ECX is still the incoming this-pointer at the call site. Returns a pointer used as the slot passed to ext_00475960.
extern void* __thiscall ext_005F3970(void* self);
// Callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall; (self, const std::string* a1, const void** a2, bool a3)).
extern void __thiscall ext_00475960(void* self, void* strPtr, void** slotPtr, DWORD flag);
// Import slot for MSVCP80 std::string(const char*) constructor (thiscall, one stack arg).
extern int mem_00924FE4;
// Import slot for MSVCP80 std::string destructor (thiscall, no stack args).
extern int mem_00924FF4;

void fn_005F4EF0(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // Slot receiving ext_005F3970's return value; its address is passed to ext_00475960.
    void* slot = ext_005F3970(self);

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, arg);

    // ECX = *(DWORD*)self; stack: &tmpStr, &slot, 1.
    void* thisObj = lift_field<void*>(self, 0x00);
    ext_00475960(thisObj, tmpStr, &slot, 1);

    strDtor(tmpStr);
}
} // namespace lift_005F4EF0

// [0x005F4F70] sub_005F4F70 (114 bytes)
namespace lift_005F4F70 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (thiscall; inserts a copy of the std::string at a1 into the sorted vector self; throws if present and a3).
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005F39D0: sub_005F39D0 (auto-lifted clone of initStaticObjectOnce; returns a pointer).
extern void* ext_005F39D0();
// MSVCP80 std::string(const char*) ctor and dtor, read through their IAT slots.
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_005F4F70
// @summary Builds a std::string from a C string and inserts it into the sorted vector at *this (throwing on duplicate).
// @field Unknown +0x00 void* sortedVector
void fn_005F4F70(void* self, const char* a1) {
    // Emulated stack frame: frame[0] corresponds to esp just after `push esi` (asm esp = E-48).
    // The SEH prologue/epilogue (fs:[0] chain, state-word writes) is omitted; there is no
    // exception frame to maintain in the portable translation.
    alignas(8) unsigned char frame[0x28] = {};

    *reinterpret_cast<void**>(frame + 0x00) = self;                 // push esi (this)
    void* slot = ext_005F39D0();                                    // call sub_005F39D0
    *reinterpret_cast<void**>(frame + 0x04) = slot;                 // mov [esp+4], eax

    // std::string ctor from a1 (thiscall, this = frame+0x08); the object is constructed in place.
    using StrCtorFn = void (*)(void* thisPtr, const char* s);
    (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(frame + 0x08, a1);

    // ext_00475960(*self, a1 = frame+0x04, a2 = frame+0x00, a3 = true)
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, frame + 0x04, frame + 0x00, true);

    // std::string dtor (thiscall, this = frame+0x04), as in the original asm.
    using StrDtorFn = void (*)(void* thisPtr);
    (*reinterpret_cast<StrDtorFn*>(&mem_00924FF4))(frame + 0x04);
}
} // namespace lift_005F4F70

// [0x005FFCB0] sub_005FFCB0 (114 bytes)
namespace lift_005FFCB0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void __thiscall ext_00475960(void* self, void* strPtr, void** slotPtr, DWORD flag);
// Known callee 0x005FD090: sub_005FD090 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* __thiscall ext_005FD090(void* self);
// Import slot for MSVCP80 std::string(const char*) constructor (thiscall, one stack arg).
extern int mem_00924FE4;
// Import slot for MSVCP80 std::string destructor (thiscall, no stack args).
extern int mem_00924FF4;

// @name InsertCStrIntoSortedVectorChecked_005FFCB0
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector at this->field_0x00 via ext_00475960 with the throw flag set; destroys the temporary afterwards.
// @field Unknown +0x00 void* field_0x00

void fn_005FFCB0(void* self, const char* arg) {
    // SEH frame setup/teardown (fs:[0] push/pop, unwind states) is omitted:
    // it is compiler bookkeeping, not program semantics.

    // Slot receiving ext_005FD090's return value; its address is passed to ext_00475960.
    void* slot = ext_005FD090(self);

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from arg.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void (__thiscall*)(void* self, const char* s);
    using StrDtor = void (__thiscall*)(void* self);
    auto strCtor = reinterpret_cast<StrCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strDtor = reinterpret_cast<StrDtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    strCtor(tmpStr, arg);

    // ECX = *(DWORD*)self; stack: &tmpStr, &slot, 1.
    void* thisObj = lift_field<void*>(self, 0x00);
    ext_00475960(thisObj, tmpStr, &slot, 1);

    strDtor(tmpStr);
}
} // namespace lift_005FFCB0

// [0x005FFD30] sub_005FFD30 (114 bytes)
namespace lift_005FFD30 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005FD0F0: sub_005FD0F0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005FD0F0();

extern uintptr_t mem_00924FE4; // IAT slot: MSVCP80 basic_string(const char*) constructor
extern uintptr_t mem_00924FF4; // IAT slot: MSVCP80 basic_string destructor

using StrCtorFn = void(__thiscall*)(void* self, const char* s);
using StrDtorFn = void(__thiscall*)(void* self);

// @name InsertCStrIntoSortedVectorChecked_005FFD30
// @summary Fetches a static pointer via ext_005FD0F0, builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by self (+0x00) via ext_00475960 (which throws on duplicates); the temporary is destroyed on both paths.
// @field Unknown +0x00 void* field_0x00
void fn_005FFD30(void* self, const char* s) {
    void* staticPtr = ext_005FD0F0();

    alignas(8) unsigned char tmp[0x20]; // MSVCP80 std::string temporary (28 bytes used)
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(tmp, s);

    void* vec = lift_field<void*>(self, 0x00);
    auto destroy_tmp = [&tmp]() {
        reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
    };

    try {
        (void)ext_00475960(vec, tmp, &staticPtr, true);
    } catch (...) {
        destroy_tmp();
        throw;
    }
    destroy_tmp();
}
} // namespace lift_005FFD30

// [0x005FFDB0]
namespace lift_005FFDB0 {
// @name insertNameUnique_005FFDB0
// @summary Builds a std::string from a C string, inserts it into the sorted vector owned by this, and destroys the temporary.
// @field Unknown +0x00 void* owner_ptr (ecx source; *(this) is passed as self to the sorted-vector insert)

// Known callees (lifted)
bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
void* ext_005FD150();

// MSVCP80 std::string ctor/dtor through IAT slots (thiscall)
extern void* (__thiscall* mem_00924FE4)(void* self, const char* s);
extern void (__thiscall* mem_00924FF4)(void* self);

// Frame layout (offsets relative to the frame base used by the original code):
//   frame + 0x10 : slot holding fn_005FD150() result (a1 points here)
//   frame + 0x0C : a2 pointer slot
//   frame + 0x14 : std::string temporary (0x1C bytes)
void fn_005FFDB0(void* this_obj, const char* name) {
    unsigned char frame[0x40] = {};
    unsigned char* slot = frame + 0x10;

    // Original: mov [esp+4], eax  (store fn_005FD150() result into the frame slot)
    *reinterpret_cast<void**>(slot) = ext_005FD150();

    // Construct the temporary std::string from the C string argument.
    unsigned char* str_obj = frame + 0x14;
    mem_00924FE4(str_obj, name);

    // Call sorted-vector insert: self = *(this_obj), a3 = true.
    void* self = *reinterpret_cast<void**>(this_obj);
    ext_00475960(self,
                slot,
                frame + 0x0C,
                true);

    // Destroy the temporary string.
    mem_00924FF4(str_obj);
}
} // namespace lift_005FFDB0

// [0x005FFE30] sub_005FFE30 (114 bytes)
namespace lift_005FFE30 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005FD1B0: sub_005FD1B0 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005FD1B0();
// MSVCP80 import slot [0x924FE4]: std::basic_string<char>::basic_string(const char*) (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const char* s);
// MSVCP80 import slot [0x924FF4]: std::basic_string<char>::~basic_string() (thiscall).
extern void (__thiscall* mem_00924FF4)(void* self);

// @name insertUniqueStringFromCStr_005FFE30
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector held at self+0x00 (throwing on duplicate, flag=true); the helper result is passed by address as a2.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_005FFE30(void* self, const char* a1) {
    void* slot = ext_005FD1B0();
    unsigned char str[0x18];

    mem_00924FE4(str, a1);
    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, str, &slot, true);
    mem_00924FF4(str);
}
} // namespace lift_005FFE30

// [0x005F05E0] sub_005F05E0 (52 bytes)
namespace lift_005F05E0 {
extern void ext_005EF450(void* self);

// @name NMData::SkeletalJointData::initVtables_005F05E0
// @class NMData::SkeletalJointData
// @summary Stores six constant (vtable-like) pointers into the object and tail-calls sub_005EF450(this).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
void fn_005F05E0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0096BA3Cu;
    lift_field<uint32_t>(self, 0x04) = 0x0096B9F4u;
    lift_field<uint32_t>(self, 0x08) = 0x0096B9B4u;
    lift_field<uint32_t>(self, 0x0C) = 0x0096B964u;
    lift_field<uint32_t>(self, 0x150) = 0x0096B950u;
    lift_field<uint32_t>(self, 0x154) = 0x0096B948u;
    ext_005EF450(self);
}
} // namespace lift_005F05E0

// [0x005FFEB0] sub_005FFEB0 (114 bytes)
namespace lift_005FFEB0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x005FD210: sub_005FD210 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
extern void* ext_005FD210();
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name insertCStringUniqueWithThrow_005FFEB0
// @summary Builds a temporary std::string from a1, inserts it uniquely into the vector at *self passing the lazily-fetched static object's address as a2 with the throw-on-duplicate flag set, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00

void fn_005FFEB0(void* self, const char* a1) {
    using StringCtorFn = void (*)(void* obj, const char* s);
    using StringDtorFn = void (*)(void* obj);

    // Static object pointer, stored in a local whose address is passed as a2.
    void* slot = ext_005FD210();

    // Temporary std::string (MSVC 2005 layout) built from a1.
    alignas(8) unsigned char tmp[0x1C] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    ctor(tmp, a1);

    // Destroys the temporary on scope exit (stands in for the SEH-frame unwind).
    struct TmpDtor {
        unsigned char* p;
        ~TmpDtor() {
            auto dtor = reinterpret_cast<StringDtorFn>(*reinterpret_cast<void**>(&mem_00924FF4));
            dtor(p);
        }
    } tmpGuard{tmp};

    void* vec = lift_field<void*>(self, 0);
    (void)ext_00475960(vec, tmp, &slot, true);
}
} // namespace lift_005FFEB0

// [0x005F10F0] sub_005F10F0 (335 bytes)
namespace lift_005F10F0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src);
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
extern void* ext_004CA3E0(void* self);
extern void* ext_005EF6D0(void* self);
extern void* ext_005EF8E0(void* self, void* arg);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(size_t size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* info);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference);
extern int mem_00924FE4;   // IAT slot: MSVCP80 std::string(const char*) ctor
extern int mem_00924FD0;   // IAT slot: MSVCP80 std::operator+(string, string)
extern int mem_00A2FBBC;   // type_info (source type)
extern int mem_00A8F54C;   // type_info (target type)
extern int mem_0092F9D4;   // .rdata string literal
extern int mem_009D47A4;   // _ThrowInfo for the exception type

using StrCtorFn   = void* (*)(void* self, const char* s);
using StrConcatFn = void* (*)(void* sret, const void* lhs, const void* rhs);

// @name castOrCreateOrThrow_005F10F0
// @summary Dynamic-casts arg to the target type; if arg is null, allocates and default-initializes a new object; if the cast fails, throws an exception whose message is the decorated type name plus a fixed suffix.

void* fn_005F10F0(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x2f8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005EF6D0(obj);
    }

    void* typed = ext_006A6E9E(arg, 0, &mem_00A2FBBC, &mem_00A8F54C, 0);
    if (typed != nullptr) {
        void* obj = ext_006A5C62(0x2f8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005EF8E0(obj, typed);
    }

    // Cast failed: build "<decorated type name><literal>" and throw it.
    alignas(16) unsigned char frame[0x80];
    unsigned char* name_buf = frame + 0x08;   // std::string holding decorated type name
    unsigned char* tmp      = frame + 0x28;   // std::string from literal
    unsigned char* joined   = frame + 0x48;   // operator+ result
    unsigned char* exc      = frame + 0x60;   // exception object

    void* name = ext_004CA3E0(name_buf);

    auto strCtor   = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    auto strConcat = *reinterpret_cast<StrConcatFn*>(&mem_00924FD0);

    void* tmpStr    = strCtor(tmp, reinterpret_cast<const char*>(&mem_0092F9D4));
    void* joinedStr = strConcat(joined, tmpStr, name);
    ext_00403560(exc, joinedStr);
    ext_006A6DD2(exc, &mem_009D47A4);   // _CxxThrowException: does not return
    return nullptr;
}
} // namespace lift_005F10F0

// [0x005FFF30]
namespace lift_005FFF30 {
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // ext_00475960
extern void* ext_005FD270();                                                  // ext_005FD270
extern uint32_t mem_00924FE4; // basic_string(const char*) ctor import
extern uint32_t mem_00924FF4; // basic_string dtor import

// @name Registry::AddUniqueName
// @class Registry
// @summary Constructs a std::string from a C string and inserts it into the sorted vector at +0x0, throwing if already present.
// @field Registry +0x00 void* nameVector
void fn_005FFF30(void* self, const char* name)
{
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    void* tag = ext_005FD270();
    std::string str(name);
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, &str, &tag, true);
}
} // namespace lift_005FFF30

// [0x005F1240]
namespace lift_005F1240 {
extern void* ext_005EFFF0(void* self);
extern void* ext_005F0300(void* self, void* arg);
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType, const void* targetType, int isReference);
extern void* ext_006A5C62(size_t size);
extern void* ext_004CA3E0(void* self);
extern void* ext_00403560(void* self, const void* src);
extern void ext_006A6DD2(void* exc, const void* throwInfo);
extern uint8_t mem_00A2FBBC[4];
extern uint8_t mem_00A8F318[4];
extern uint8_t mem_009D47A4[4];
extern uint8_t mem_0092F9D4[4];
extern uint8_t mem_00924FE4[4];
extern uint8_t mem_00924FD0[4];

typedef void* (__thiscall* StrCtorFn)(void* self, const char* s);
typedef void* (__cdecl* StrConcatFn)(void* out, const void* a, const void* b);

// @name createFromObject
// @summary Allocates a 0x324-byte object; null src default-constructs it, otherwise src is dynamic_cast and used to construct it; throws on bad cast.
void* fn_005F1240(void* src)
{
    if (src == nullptr) {
        void* mem = ext_006A5C62(0x324);
        if (mem == nullptr) return nullptr;
        return ext_005EFFF0(mem);
    }
    void* casted = ext_006A6E9E(src, 0, mem_00A2FBBC, mem_00A8F318, 0);
    if (casted != nullptr) {
        void* mem = ext_006A5C62(0x324);
        if (mem == nullptr) return nullptr;
        return ext_005F0300(mem, casted);
    }
    alignas(8) unsigned char nameBuf[0x20];
    alignas(8) unsigned char lit[0x20];
    alignas(8) unsigned char cat[0x20];
    alignas(8) unsigned char exc[0x30];
    void* typeName = ext_004CA3E0(nameBuf);
    StrCtorFn strCtor = *reinterpret_cast<StrCtorFn*>(mem_00924FE4);
    StrConcatFn strConcat = *reinterpret_cast<StrConcatFn*>(mem_00924FD0);
    void* l = strCtor(lit, reinterpret_cast<const char*>(mem_0092F9D4));
    void* c = strConcat(cat, l, typeName);
    ext_00403560(exc, c);
    ext_006A6DD2(exc, mem_009D47A4);
    return nullptr;
}
} // namespace lift_005F1240

// [0x005F1530] sub_005F1530 (66 bytes)
namespace lift_005F1530 {
extern void* __fastcall ext_005EF180(void* self, int edx_unused, void* a1);

// @name Object::initVtables
// @class Object
// @summary Runs the base initializer on a1, then stamps six vtable pointers into this and returns this.
// @field Object +0x00 uint32_t vtbl0
// @field Object +0x04 uint32_t vtbl1
// @field Object +0x08 uint32_t vtbl2
// @field Object +0x0C uint32_t vtbl3
// @field Object +0x150 uint32_t vtbl4
// @field Object +0x154 uint32_t vtbl5
extern void* __fastcall fn_005F1530(void* self, int edx_unused, void* a1) {
    ext_005EF180(self, 0, a1);

    lift_field<uint32_t>(self, 0x00) = 0x00958674u;
    lift_field<uint32_t>(self, 0x04) = 0x0095862Cu;
    lift_field<uint32_t>(self, 0x08) = 0x009585ECu;
    lift_field<uint32_t>(self, 0x0C) = 0x0095859Cu;
    lift_field<uint32_t>(self, 0x150) = 0x00958584u;
    lift_field<uint32_t>(self, 0x154) = 0x0095857Cu;

    return self;
}
} // namespace lift_005F1530

// [0x005F1E70] sub_005F1E70 (335 bytes)
namespace lift_005F1E70 {
// Callees (lifted or unlifted).
extern void* fn_00403560(void* self, const void* src);
extern void* ext_004CA3E0(void* self);
extern void* __thiscall ext_005EF640(void* self);
extern void* __thiscall ext_005F1580(void* self, void* typed);
extern void* ext_006A5C62(std::size_t size);                    // MFC80 ord_762 (operator new)
extern void* ext_006A6DD2(void* obj, const void* throwInfo);    // MSVCR80 _CxxThrowException
extern void* ext_006A6E9E(void* inptr, int vfDelta, const void* srcType,
                              const void* targetType, int isReference); // MSVCR80 __RTDynamicCast

// Data / IAT slots.
extern const char mem_00A2FBBC;   // type_info (source type)
extern const char mem_00A85488;   // type_info (target type)
extern const char mem_009D47A4;   // _ThrowInfo for exception object
extern const char mem_0092F9D4;   // string literal (message prefix)
extern uintptr_t  mem_00924FE4;   // MSVCP80 basic_string::basic_string(const char*)
extern uintptr_t  mem_00924FD0;   // MSVCP80 std::operator+(const string&, const string&)

using StrCtorFn   = void* (__thiscall*)(void* self, const char* s);
using StrConcatFn = void* (__cdecl*)(void* sret, const void* lhs, const void* rhs);

// @name ConstructFromTypedArg
// @class <none>
// @summary Dynamic-casts arg to the target type; on success constructs a 0x2F8-byte object
//          from it, on failure throws an exception carrying a type-name message. A null arg
//          constructs a 0x2F8-byte object with no cast.
void* fn_005F1E70(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x2F8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005EF640(obj);
    }

    void* typed = ext_006A6E9E(arg, 0, &mem_00A2FBBC, &mem_00A85488, 0);
    if (typed != nullptr) {
        void* obj = ext_006A5C62(0x2F8);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005F1580(obj, typed);
    }

    // Cast failed: build "<prefix><type name>" and throw it.
    alignas(8) unsigned char typeName[0x18];
    alignas(8) unsigned char prefix[0x18];
    alignas(8) unsigned char message[0x18];
    alignas(8) unsigned char exc[0x28];

    ext_004CA3E0(typeName);

    auto ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    ctor(prefix, &mem_0092F9D4);

    auto concat = reinterpret_cast<StrConcatFn>(mem_00924FD0);
    concat(message, prefix, typeName);

    fn_00403560(exc, message);
    ext_006A6DD2(exc, &mem_009D47A4);
    return nullptr;  // not reached: _CxxThrowException does not return
}
} // namespace lift_005F1E70

// [0x005FB2D0] sub_005FB2D0 (335 bytes)
namespace lift_005FB2D0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (store c_str() as the message, set vtable, copy-construct std::string at +0x0C).
extern void* ext_00403560(void* self, const void* src);
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (copies the type_info name of the global type object into dst, returns dst).
extern void* ext_0041CDA0(void* dst);
// Known callee 0x005F98A0: sub_005F98A0 (391B). Thiscall: this = new object, one stack arg = typed pointer from the dynamic cast.
extern void* ext_005F98A0(void* self, void* typed);
// Known callee 0x005FB060: sub_005FB060 (433B). Thiscall: this = new object, no stack args.
extern void* ext_005FB060(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new; takes the allocation size, returns the block in eax).
extern void* ext_006A5C62(DWORD size);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (never returns).
extern void ext_006A6DD2(void* exc, const void* throw_info);
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (obj, VFDelta, SrcType, TargetType, isReference).
extern void* ext_006A6E9E(const void* obj, int vfDelta, const void* srcType, const void* dstType, int isReference);

// IAT slots: MSVCP80 std::string ctor from const char* and std::string operator+ (both through the slot pointer).
extern void* mem_00924FE4;
extern void* mem_00924FD0;
// Data / rdata references pushed as immediates in the original.
extern const BYTE mem_0092F9D4[];
extern const BYTE mem_009D47A4[];
extern const BYTE mem_00A2E2F8[];
extern const BYTE mem_00A36F20[];

using CStrCtorFn = void* (*)(void* self, const char* s);
using StrPlusFn = void* (*)(void* sret, const void* lhs, const void* rhs);

// @name createTypedObjectOrThrow
// @summary If arg is non-null, dynamic_cast it to the target type and return a new 0x230-byte object constructed from the cast result (throws an exception carrying a type-name message when the cast fails); if arg is null, return a new default-constructed 0x230-byte object. Returns null on allocation failure. The return value is the callee's eax on the success paths. SEH frame omitted.
void* fn_005FB2D0(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x230);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005FB060(obj);
    }

    void* typed = ext_006A6E9E(arg, 0, mem_00A2E2F8, mem_00A36F20, 0);
    if (typed == nullptr) {
        // Build "<prefix><type name>" and throw it wrapped in the exception object.
        BYTE nameBuf[0x20];
        BYTE prefixBuf[0x20];
        BYTE combinedBuf[0x20];
        BYTE excBuf[0x20];

        void* typeName = ext_0041CDA0(nameBuf);
        void* prefixStr = (*reinterpret_cast<CStrCtorFn*>(&mem_00924FE4))(prefixBuf, reinterpret_cast<const char*>(mem_0092F9D4));
        void* combined = (*reinterpret_cast<StrPlusFn*>(&mem_00924FD0))(combinedBuf, prefixStr, typeName);
        ext_00403560(excBuf, combined);
        ext_006A6DD2(excBuf, mem_009D47A4);
        return nullptr;  // unreachable: _CxxThrowException does not return
    }

    void* obj = ext_006A5C62(0x230);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_005F98A0(obj, typed);
}
} // namespace lift_005FB2D0

// [0x005FBDB0] sub_005FBDB0 (244 bytes)
namespace lift_005FBDB0 {
// Known callee 0x0041CDA0: ExprParser::GetTypeNameInto (Copy the type_info name of the global type object into dst via a temporary std::string, then return dst.)
extern void* ext_0041CDA0(void* dst);
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
extern void* ext_0041E540();
// Callee 0x0043A910 (245B): thiscall, three stack args, callee-cleaned.
extern void __thiscall ext_0043A910(void* self, void* name, void* tmp, uint8_t flag);
// Known callee 0x004C34B0: Vector::InsertSortedUniqueOrThrow_004C34B0 (Inserts a copy of a std::string into the sorted vector; returns true if inserted. If not inserted and flag is set, throws an exception built from *code_arg.)
extern bool __thiscall ext_004C34B0(void* self, const void* str_arg, const uint32_t* code_arg, uint8_t flag);
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Second argument is pushed as a 32-bit immediate (0x00A36F20), so it is typed uintptr_t here.
extern void* ext_0066AD10(void* out_str, uintptr_t arg);
// Known callee 0x005FB2D0: createTypedObjectOrThrow. Referenced by address only (stored as a creator code value).
extern void* ext_005FB2D0(void* arg);
// Callee 0x006790C0 (122B): thiscall on the object returned by ext_006798D0.
extern void __thiscall ext_006790C0(void* self);
// Callee 0x006798D0 (91B): stdcall (callee-cleaned), returns object pointer.
extern void* __stdcall ext_006798D0(void* a, void* b);
// MSVCP80 IAT slots: basic_string::empty, basic_string::operator=, basic_string::~basic_string.
extern int mem_00924FEC;
extern int mem_00924FDC;
extern int mem_00924FF4;

namespace {

using StrEmptyFn  = bool (__thiscall*)(void* self);
using StrAssignFn = void* (__thiscall*)(void* self, const void* rhs);
using StrDtorFn   = void (__thiscall*)(void* self);

// std::string (MSVC layout, 0x1C bytes) helpers that dispatch through the IAT slots.
inline bool str_empty(void* s) {
    return reinterpret_cast<StrEmptyFn>(*reinterpret_cast<void* const*>(&mem_00924FEC))(s);
}

inline void str_assign(void* dst, const void* src) {
    reinterpret_cast<StrAssignFn>(*reinterpret_cast<void* const*>(&mem_00924FDC))(dst, src);
}

inline void str_dtor(void* s) {
    reinterpret_cast<StrDtorFn>(*reinterpret_cast<void* const*>(&mem_00924FF4))(s);
}

} // namespace

// @name registerTypedObjectCreator_005FBDB0
// @summary Fills the by-value name string from a type-name temp when empty, optionally builds a second name when flag is set, then inserts the name into the singleton's sorted vector (+0x04) and a second collection (+0x14).
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
void fn_005FBDB0(void* name, uint8_t flag) {
    // name: by-value std::string argument (0x1C bytes, callee-destroyed).
    alignas(8) unsigned char tmp[0x1C];
    ext_0066AD10(tmp, 0x00A36F20u);
    if (str_empty(name)) {
        str_assign(name, tmp);
    }

    if (flag) {
        alignas(8) unsigned char dst[0x1C];
        void* s = ext_0041CDA0(dst);
        ext_006790C0(ext_006798D0(s, tmp));
        str_dtor(dst);
    }

    void* obj = ext_0041E540();
    uint8_t* base = static_cast<uint8_t*>(obj);

    // Creator code value stored for the insert call: the address of createTypedObjectOrThrow.
    uint32_t code = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ext_005FB2D0));
    ext_004C34B0(base + 0x04, name, &code, 1);
    ext_0043A910(base + 0x14, name, tmp, 1);

    str_dtor(tmp);
    str_dtor(name);
}
} // namespace lift_005FBDB0

// [0x005F1390] sub_005F1390 (335 bytes)
namespace lift_005F1390 {
// Known callee 0x004CA3E0: Lifted_004CA3E0 (Gets the decorated type name of the type_info at mem_00A2FBBC, copies it to a std::string, passes it with self to ext_0066AC90, and returns self.)
// cdecl, one stack arg: pointer to the caller-owned std::string buffer; returns that pointer.
extern void* ext_004CA3E0(void* self);
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
// thiscall: ecx = self, one stack arg = source std::string.
extern void* ext_00403560(void* self, const void* src);
extern void* ext_005F0AE0(void* self);
extern void* ext_005F0D90(void* self, void* arg);
// IAT jump thunk forwarding to MFC80!ord_762 (operator new), cdecl, one arg.
extern void* ext_006A5C62(size_t size);
// IAT jump thunk forwarding to MSVCR80!_CxxThrowException (does not return).
extern void ext_006A6DD2(void* exc, const void* throw_info);
// IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType, const void* targetType, int32_t isReference);
// Known callee 0x005FBDB0: registerTypedObjectCreator_005FBDB0 (metadata-only; not called by this function's bytes.)
extern void ext_005FBDB0();

// IAT slots (MSVCP80): std::string(const char*) ctor and std::operator+ on strings.
extern int mem_00924FE4;
extern int mem_00924FD0;
// RTTI type_info objects and the throw-info block used by the cast/throw paths.
extern int mem_00A2FBBC;   // source type_info
extern int mem_00A30634;   // target type_info
extern int mem_009D47A4;   // _ThrowInfo for StringExceptionWithMember
// Literal prefix for the cast-failure message.
extern int mem_0092F9D4;
// Metadata-only data references (not touched by this function's bytes).
extern int mem_00A9F944;
extern int mem_00A9FA6C;
extern int mem_00A9EDD0;
extern int mem_00A9FAD4;
extern int mem_00A9F1B0;
extern int mem_00A9F150;

// @name createObjectFromDynamicCast_005F1390
// @summary Dynamic-casts p to the target RTTI type and constructs a 0x318-byte object from the cast result (throws a StringExceptionWithMember naming the source type if the cast fails); with null p it constructs a default object instead.
void* fn_005F1390(void* p) {
    // Metadata-only references: take addresses, emit no code.
    (void)&ext_005FBDB0;
    (void)&mem_00A9F944;
    (void)&mem_00A9FA6C;
    (void)&mem_00A9EDD0;
    (void)&mem_00A9FAD4;
    (void)&mem_00A9F1B0;
    (void)&mem_00A9F150;

    if (p == nullptr) {
        // Null input: allocate and default-construct.
        void* obj = ext_006A5C62(0x318);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005F0AE0(obj);
    }

    void* cast = ext_006A6E9E(p, 0, &mem_00A2FBBC, &mem_00A30634, 0);
    if (cast == nullptr) {
        // Cast failed: message = "<prefix>" + decorated name of the source type, then throw.
        // The SEH frame of the original is not reproduced; no destructors run on the normal paths.
        alignas(8) uint8_t type_name[0x18];
        ext_004CA3E0(type_name);

        using StrCtorFn = void* (__thiscall*)(void* self, const char* s);
        using StrConcatFn = void* (__cdecl*)(void* ret, const void* lhs, const void* rhs);

        alignas(8) uint8_t prefix[0x18];
        const char* literal = reinterpret_cast<const char*>(&mem_0092F9D4);
        void* lhs = (*reinterpret_cast<StrCtorFn*>(&mem_00924FE4))(prefix, literal);

        alignas(8) uint8_t message[0x18];
        (*reinterpret_cast<StrConcatFn*>(&mem_00924FD0))(message, lhs, type_name);

        alignas(8) uint8_t exc[0x30];
        ext_00403560(exc, message);
        ext_006A6DD2(exc, &mem_009D47A4);
        // _CxxThrowException does not return.
        std::abort();
    }

    // Cast succeeded: allocate and construct from the cast result.
    void* obj = ext_006A5C62(0x318);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_005F0D90(obj, cast);
}
} // namespace lift_005F1390

// [0x005F1580] sub_005F1580 (66 bytes)
namespace lift_005F1580 {
// @name Object::initVtables
// @summary Auto-lifted identical-shape clone of 0x005F14E0 (Object::initVtables).
namespace lift_005F14E0 {
extern void* __fastcall ext_005EF180(void* self, int edx_unused, void* a1);

// @name Object::initVtables
// @class Object
// @summary Runs the base initializer on a1, then stamps six vtable pointers into this and returns this.
// @field Object +0x00 uint32_t vtbl0
// @field Object +0x04 uint32_t vtbl1
// @field Object +0x08 uint32_t vtbl2
// @field Object +0x0C uint32_t vtbl3
// @field Object +0x150 uint32_t vtbl4
// @field Object +0x154 uint32_t vtbl5
extern void* __fastcall fn_005F1580(void* self, int edx_unused, void* a1) {
    ext_005EF180(self, 0, a1);

    lift_field<uint32_t>(self, 0x00) = 0x96B3DCu;
    lift_field<uint32_t>(self, 0x04) = 0x96B394u;
    lift_field<uint32_t>(self, 0x08) = 0x96B354u;
    lift_field<uint32_t>(self, 0x0C) = 0x96B304u;
    lift_field<uint32_t>(self, 0x150) = 0x96B2F0u;
    lift_field<uint32_t>(self, 0x154) = 0x96B2E8u;

    return self;
}
} // namespace lift_005F14E0
} // namespace lift_005F1580

// [0x005F3570] sub_005F3570 (24 bytes)
namespace lift_005F3570 {
// @name resolveAndAssignFromKey
// @summary Auto-lifted identical-shape clone of 0x004E5970 (Unknown::resolveAndAssignFromKey_004E5970).
namespace lift_004E5970 {
// Callee 0x006798D0 takes (out-pointer, key) on the stack, callee-cleans (no add esp after call).
extern void* __stdcall ext_006798D0(void* out, uint32_t key);
// Known callee 0x004E5850: Unknown::assignFromInputAndForward (Builds a temp std::string from a literal, assigns the optional input string into the sub-object at +0x18 when non-null, forwards the temp to the sub-object at +0x08, stores the result in *out, destroys the temp, and returns out.)
// The asm passes (out, p) on the stack; here they are the saved-slot pointer and the first stack argument of this function.
extern void* __thiscall ext_005F34E0(void* self, void* out, const char* p);

// @name resolveAndAssignFromKey
// @summary Saves ECX in a stack slot, resolves it through ext_006798D0 with constant key 0x93e1b8, and calls ext_004E5850 on the resolved object with the slot as out-pointer and the stack argument p; the slot is then restored to the callee's written result.
void fn_005F3570(void* self, const char* p) {
    void* slot = self;  // push ecx ; lea eax,[esp] -> out-pointer to the saved value
    void* resolved = ext_006798D0(&slot, 0x945310);
    ext_005F34E0(resolved, &slot, p);
}
} // namespace lift_004E5970
} // namespace lift_005F3570

// [0x005F4750] sub_005F4750 (236 bytes)
namespace lift_005F4750 {
// @name ExprParser::WriteMethodType<EffectorGroup, float, &public: void __thiscall EffectorGroup::setAll(float)>::forEachMatchInRange
// @summary Auto-lifted identical-shape clone of 0x005F4570 (Unknown::forEachMatchInRange).
namespace lift_005F4570 {
// Known callee 0x005F3E70: std::binary_search_checked (lower_bound via ext_004AB940 with iterator validation; returns found flag)
extern uint32_t ext_005F3E70(void* iter_container, void* first, void* expected_container, void* last, void* key_ptr, void* pred);
extern void (*mem_00925134)();   // _invalid_parameter_noinfo (IAT slot)
extern int mem_00B46790;         // global pointer to iterator-container object

namespace {
inline void* u2p(uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); }
} // namespace

// @name ExprParser::WriteMethodType<EffectorGroup, float, &public: void __thiscall EffectorGroup::setAll(float)>::forEachMatchInRange
// @class ExprParser::WriteMethodType<EffectorGroup, float, &public: void __thiscall EffectorGroup::setAll(float)>
// @summary Walks the uint32 pointer range at this+0x2c; for each element, optionally verifies it via the global search container (ext_005F3E70) and calls its vtable slot 0x68 with the float argument.
// @field Unknown +0x30 uint32_t range_begin
// @field Unknown +0x34 uint32_t range_end
// @field iter +0x04 uint32_t field_0x04
// @field iter +0x08 uint32_t end_ptr
void fn_005F4750(void* self, float x) {
    void* const container = static_cast<uint8_t*>(self) + 0x2c;
    uint32_t cur = lift_field<uint32_t>(container, 0x04);
    const uint32_t end = lift_field<uint32_t>(container, 0x08);
    if (cur > end) {
        mem_00925134();
    }

    uint32_t xbits = 0;
    std::memcpy(&xbits, &x, sizeof(xbits));

    while (cur != end) {
        if (container == nullptr) {
            mem_00925134();
        }

        bool doCall = true;
        const uint32_t g = static_cast<uint32_t>(mem_00B46790);
        if (g != 0) {
            if (cur >= end) {
                mem_00925134();
            }
            void* const gp = u2p(g);
            const uint32_t gFirst = lift_field<uint32_t>(gp, 0x04);
            const uint32_t gLast = lift_field<uint32_t>(gp, 0x08);
            if (gFirst > gLast) {
                mem_00925134();
            }
            const uint32_t found = ext_005F3E70(gp, u2p(gFirst), gp, u2p(gLast), u2p(cur), u2p(xbits));
            doCall = (found & 0xFFu) != 0;
        }

        if (doCall) {
            if (container == nullptr) {
                mem_00925134();
            }
            if (cur >= end) {
                mem_00925134();
            }
            void* const obj = u2p(lift_field<uint32_t>(u2p(cur), 0));
            const uint32_t vtable = lift_field<uint32_t>(obj, 0x00);
            const uint32_t fnAddr = lift_field<uint32_t>(u2p(vtable), 0x70);
            auto method = reinterpret_cast<void(__thiscall*)(void*, float)>(u2p(fnAddr));
            method(obj, x);
        }

        if (cur >= end) {
            mem_00925134();
        }
        cur += 4;
    }
}
} // namespace lift_005F4570
} // namespace lift_005F4750

// [0x005F5080] sub_005F5080 (136 bytes)
namespace lift_005F5080 {
// @name registerTriggeredEventNames
// @summary Auto-lifted identical-shape clone of 0x004CE4B0 (Unknown::registerTriggeredEventNames).
namespace lift_004CE4B0 {
// Known callee 0x004CD7E0: Unknown::insertCStringUniqueWithThrowStatic_004CD7E0
extern void ext_005F4EF0(void* self, const char* a1);
// Known callee 0x004CD890: Unknown::insertCStringUniqueWithThrowStatic_004CD890
extern void ext_005F4F70(void* self, const char* a1);
// Known callee 0x004CDA70: Unknown::insertCStringUniqueWithThrowStatic_004CDA70
extern void ext_005F4BF0(void* self, const char* name);
// Known callee 0x004CDB20: Unknown::insertCStringUniqueWithThrowStatic_004CDB20
extern void ext_005F4C70(void* self, const char* s);
// Known callee 0x004CDBD0: Unknown::insertCStringUniqueWithThrowStatic_004CDBD0
extern void ext_005F4CF0(void* self, const char* a1);
// Known callee 0x004CDC80: CallWithNamedString
extern void ext_005F4D70(void* self, const char* name);
// Known callee 0x004CDD00: Unknown::ForwardStringToStaticObjectChild_004CDD00
extern void ext_005F4DF0(void* self, const char* name);
// Known callee 0x004CDD80: Unknown::insertCStringUniqueWithThrow_004CDD80
extern void ext_005F4E70(void* self, const char* a1);
// Known callee 0x004CE420: Unknown::SetStringAndLookup
extern void ext_005F4FF0(void* self, void* edx, uint32_t* out, const char* value);
// Callee 0x006798D0 (91B, unlifted): stdcall(out, str), returns the object pointer in eax
extern void* ext_006798D0(void* out, const char* str);

extern int mem_0096CC8C;
extern int mem_0096CC7C;
extern int mem_0096CC68;
extern int mem_0096CC58;
extern int mem_0093E0D8;
extern int mem_0096CC44;
extern int mem_0096CC34;
extern int mem_0096CC20;
extern int mem_0096CC0C;

// @name registerTriggeredEventNames
// @summary Registers the TriggeredEventData type name and the set of script method/property names with the global name tables.
void fn_005F5080(void* self) {
    // Scratch slot: the original `push ecx` saves the incoming `this`; every
    // subsequent call passes the address of this slot as its `this`.
    void* scratch = self;

    void* obj = ext_006798D0(&scratch, reinterpret_cast<const char*>(&mem_0096CC8C));
    ext_005F4FF0(obj, nullptr, nullptr, nullptr);

    ext_005F4BF0(&scratch, reinterpret_cast<const char*>(&mem_0096CC7C));
    ext_005F4C70(&scratch, reinterpret_cast<const char*>(&mem_0096CC68));
    ext_005F4CF0(&scratch, reinterpret_cast<const char*>(&mem_0096CC58));
    ext_005F4D70(&scratch, reinterpret_cast<const char*>(&mem_0093E0D8));
    ext_005F4DF0(&scratch, reinterpret_cast<const char*>(&mem_0096CC44));
    ext_005F4E70(&scratch, reinterpret_cast<const char*>(&mem_0096CC34));
    ext_005F4EF0(&scratch, reinterpret_cast<const char*>(&mem_0096CC20));
    ext_005F4F70(&scratch, reinterpret_cast<const char*>(&mem_0096CC0C));
}
} // namespace lift_004CE4B0
} // namespace lift_005F5080

// [0x005F09E0] sub_005F09E0 (52 bytes)
namespace lift_005F09E0 {
// @name <ClassName> (unknown; `self` is the implicit ECX this pointer)::InitVtableAndForwardInit
// @summary Auto-lifted identical-shape clone of 0x005EFFB0 (InitVtableAndForwardInit).
namespace lift_005EFFB0 {
extern void __fastcall ext_005EF450(void* self);

// @name <ClassName> (unknown; `self` is the implicit ECX this pointer)::InitVtableAndForwardInit
// @class <ClassName> (unknown; `self` is the implicit ECX this pointer)
// @summary Stores four vtable-style data pointers and two more at +0x150/+0x154, then tail-calls ext_005EF450(self).
// @field <ClassName> +0x00 uint32_t field_0x00
// @field <ClassName> +0x04 uint32_t field_0x04
// @field <ClassName> +0x08 uint32_t field_0x08
// @field <ClassName> +0x0c uint32_t field_0x0c
// @field <ClassName> +0x150 uint32_t field_0x150
// @field <ClassName> +0x154 uint32_t field_0x154
void __fastcall fn_005F09E0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x95A52Cu;
    lift_field<uint32_t>(self, 0x04) = 0x95A4E4u;
    lift_field<uint32_t>(self, 0x08) = 0x95A4A4u;
    lift_field<uint32_t>(self, 0x0C) = 0x95A454u;
    lift_field<uint32_t>(self, 0x150) = 0x95A440u;
    lift_field<uint32_t>(self, 0x154) = 0x95A438u;
    // Tail jump in the original: ECX (self) is passed through unchanged.
    ext_005EF450(self);
}
} // namespace lift_005EFFB0
} // namespace lift_005F09E0

// [0x005F28D0] sub_005F28D0 (154 bytes)
namespace lift_005F28D0 {
// Known callee 0x004CDF40: dispatchKeyedOrThrow_004CDF40 (Looks up key in the static registry; if found, calls the element's stored function pointer with value; otherwise, if flag is set, builds a decorated StringExceptionWithMember and throws it.)
// Returns the static object's address in eax (the original asm keeps it in esi).
extern void* ext_004CDF40(void* key, void* value, bool flag);
// IAT slot 0x00924FE0: MSVCP80 std::string copy constructor (thiscall)
extern int mem_00924FE0;
// IAT slot 0x00924FF4: MSVCP80 std::string destructor (thiscall)
extern int mem_00924FF4;

// @name NMData::NullRelationshipData::initFromKeyedRecord_005F28D0
// @class NMData::NullRelationshipData
// @summary Copies the std::string at arg+0x04 into a temporary, looks up the static registry entry keyed by it, stores arg2/arg3 into the entry at +0x18C/+0x190 (copying the byte at arg3+0x178 into +0x178 when arg3 is non-null), then invokes the entry's vtable slot 0x54 with arg1; returns the entry.
// @field Unknown +0x178 uint8_t field_0x178
// @field Unknown +0x18c void* field_0x18c
// @field Unknown +0x190 void* field_0x190
void* fn_005F28D0(void* arg1, void* arg2, void* arg3) {
    // Temporary std::string (MSVC std::string is 0x1C bytes).
    unsigned char key[0x1c];

    // std::string copy-construct from arg1+0x04.
    reinterpret_cast<void (__thiscall*)(void*, const void*)>(
        static_cast<uintptr_t>(mem_00924FE0))(key, static_cast<unsigned char*>(arg1) + 0x04);

    void* entry = ext_004CDF40(key, nullptr, true);

    lift_field<void*>(entry, 0x18c) = arg2;
    lift_field<void*>(entry, 0x190) = arg3;
    if (arg3 != nullptr) {
        lift_field<uint8_t>(entry, 0x178) = lift_field<uint8_t>(arg3, 0x178);
    }

    // Virtual call: vtable slot at +0x54 with (entry as this, arg1 as the single argument).
    void* vtbl = *reinterpret_cast<void**>(entry);
    void* slot = lift_field<void*>(vtbl, 0x54);
    reinterpret_cast<void (__thiscall*)(void*, void*)>(slot)(entry, arg1);

    // Destroy the temporary std::string.
    reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(key);

    return entry;
}
} // namespace lift_005F28D0

// [0x005FB780] sub_005FB780 (165 bytes)
namespace lift_005FB780 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B46908; // guard word for the static init (bit 0)
extern DWORD mem_00B46904; // static object (first DWORD becomes its vtable 0x96D434)
extern DWORD mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern DWORD mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name InsertStaticNameIntoSortedVectorChecked_005FB780
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by *this, passing the static object at mem_00B46904 as the second argument and throwing on duplicates; the static object is lazily initialised on first use.
// @field Unknown +0x00 DWORD field_0x00
void fn_005FB780(void* self, const char* name) {
    // One-time init of the static object at mem_00B46904, guarded by bit 0 of mem_00B46908.
    // The SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B46908 & 1u) == 0) {
        mem_00B46908 |= 1u;
        // The original calls with no stack argument pushed; 0 is passed here and the vtable store below overwrites it.
        ext_0067A670(&mem_00B46904, 0);
        mem_00B46904 = 0x96D434u;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; a pointer to this slot is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B46904));
    // ECX for the thiscall is the first dword of *this.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005FB780

// [0x005FB620] sub_005FB620 (165 bytes)
namespace lift_005FB620 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B468F8; // guard word for the static init (bit 0)
extern int mem_00B468F4; // static object (first DWORD becomes its vtable 0x96d0d4)
extern int mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern int mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name InsertStaticNameIntoSortedVectorChecked_005FB620
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by *this, passing the static object at mem_00B468F4 as the second argument and throwing on duplicates; the static object is lazily initialised on first use.
// @field Unknown +0x00 DWORD field_0x00
void fn_005FB620(void* self, const char* name) {
    // One-time init of the static object at mem_00B468F4, guarded by bit 0 of mem_00B468F8.
    // The SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B468F8 & 1u) == 0) {
        mem_00B468F8 |= 1;
        // The original calls with no stack argument pushed; 0 is passed here and the vtable store below overwrites it.
        ext_0067A670(&mem_00B468F4, 0);
        mem_00B468F4 = 0x0096d0d4;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; a pointer to this slot is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B468F4));

    // ECX for the thiscall is the first dword of *this.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005FB620

// [0x005FB8E0] sub_005FB8E0 (165 bytes)
namespace lift_005FB8E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960();
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670();
extern int mem_00B46918;
extern int mem_00B46914;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVectorThrowing_005FB8E0
// @summary Lazily builds a static tag object once, then inserts a temporary std::string built from the argument into the sorted vector held at this+0x00 (duplicates throw).
// @field Unknown +0x00 void* sortedVector
void fn_005FB8E0(void* self, const char* name) {
    // Temporary MSVC std::string (28 bytes), constructed/destroyed via the MSVCP80 import slots.
    alignas(8) unsigned char tmp[0x1C] = {};

    // One-time initialisation of the static tag object at mem_00B46914 (guard bit 0 of mem_00B46918).
    if (!(mem_00B46918 & 1)) {
        mem_00B46918 |= 1;
        ext_0067A670();
        mem_00B46914 = 0x96d794;
    }

    // basic_string(const char*) constructor via import slot.
    using StrCtor = void (*)(void*, const char*);
    reinterpret_cast<StrCtor>(static_cast<intptr_t>(mem_00924FE4))(tmp, name);

    // Insert: self's first field is the vector pointer; a1 = temp string, a2 = static tag, a3 = true.
    using InsertFn = bool (*)(void*, const void*, const void*, bool);
    void* vec = lift_field<void*>(self, 0);
    (void)reinterpret_cast<InsertFn>(ext_00475960)(vec, tmp, &mem_00B46914, true);

    // basic_string destructor via import slot.
    using StrDtor = void (*)(void*);
    reinterpret_cast<StrDtor>(static_cast<intptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_005FB8E0

// [0x005FB6D0] sub_005FB6D0 (165 bytes)
namespace lift_005FB6D0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void __thiscall ext_00475960(void* self, void* strPtr, void** slotPtr, DWORD flag);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);
extern int mem_00B46900;
extern int mem_00B468FC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name Vector::insertStaticNameIntoSortedVector_005FB6D0
// @class Vector
// @summary One-time guarded static std::string init, then builds a temporary std::string from the argument and inserts it (flag = 1) into the sorted vector at this->field_0x00 via ext_00475960.
// @field Vector +0x00 void* field_0x00
void fn_005FB6D0(void* self, const char* name) {
    // One-time init guard (bit 0 of mem_00B46900), then construct static object at mem_00B468FC.
    if ((mem_00B46900 & 1) == 0) {
        mem_00B46900 |= 1;
        ext_0067A670(&mem_00B468FC, 0);
        mem_00B468FC = 0x0096D284;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) constructed from name.
    alignas(8) unsigned char tmpStr[0x1C];
    using StrCtor = void(__thiscall*)(void* self, const char* s);
    using StrDtor = void(__thiscall*)(void* self);
    StrCtor ctor = *reinterpret_cast<StrCtor*>(&mem_00924FE4);
    StrDtor dtor = *reinterpret_cast<StrDtor*>(&mem_00924FF4);
    ctor(tmpStr, name);

    // ECX = *(DWORD*)self; args: &tmpStr, &slot, flag = 1.
    void* slot = nullptr;
    void* thisObj = lift_field<void*>(self, 0);
    ext_00475960(thisObj, tmpStr, &slot, 1);
    (void)slot;

    dtor(tmpStr);
}
} // namespace lift_005FB6D0

// [0x005FB990] sub_005FB990 (165 bytes)
namespace lift_005FB990 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self);
extern int mem_00B46920;
extern int mem_00B4691C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVectorChecked_005FB990
// @summary Inserts a copy of the name into the sorted vector held at self+0x00, with the duplicate-check flag set (throws on duplicate). Lazily initializes a function-local static string on first call.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_005FB990(void* self, const char* name) {
    // Function-local static guard: bit 0 of mem_00B46920, init once.
    if ((mem_00B46920 & 1) == 0) {
        mem_00B46920 |= 1;
        ext_0067A670(&mem_00B4691C);
        mem_00B4691C = 0x0096D944;
    }

    // Temporary std::string (MSVCP80 layout, 0x1C bytes) built from name.
    uint32_t tmp[7];
    auto ctor = reinterpret_cast<void (__thiscall*)(void*, const char*)>(
        static_cast<uintptr_t>(mem_00924FE4));
    auto dtor = reinterpret_cast<void (__thiscall*)(void*)>(
        static_cast<uintptr_t>(mem_00924FF4));
    ctor(tmp, name);

    // The second argument is the address of a slot holding the static's address.
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B4691C));
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    dtor(tmp);
}
} // namespace lift_005FB990

// [0x005FB830] sub_005FB830 (165 bytes)
namespace lift_005FB830 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (used here as the one-time static initializer for the tag at mem_00B4690C, called with ECX = &mem_00B4690C and no stack args)
extern void ext_0067A670();
extern int mem_00B46910;
extern int mem_00B4690C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticTaggedNameIntoSortedVectorChecked_005FB830
// @summary Lazily initializes a static tag dword, builds a std::string copy of name, inserts it into the sorted vector referenced by self with throw-on-duplicate enabled, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_005FB830(void* self, const char* name) {
    // One-time guarded initialization of the static tag (bit 0 of mem_00B46910).
    if ((mem_00B46910 & 1) == 0) {
        mem_00B46910 |= 1;
        ext_0067A670();
        mem_00B4690C = 0x96d5e4;
    }

    // Temporary std::string (MSVC layout, 28 bytes) constructed from name.
    unsigned char tmp[28];
    using CtorFn = void(__thiscall*)(void*, const char*);
    using DtorFn = void(__thiscall*)(void*);
    (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(tmp, name);

    // The checked-insert receives a pointer to a slot holding the static tag's address.
    void* tagSlot = &mem_00B4690C;
    ext_00475960(*reinterpret_cast<void**>(self), tmp, &tagSlot, true);

    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_005FB830

// [0x005FB570] sub_005FB570 (165 bytes)
namespace lift_005FB570 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern DWORD mem_00B468F0; // guard word for the static init (bit 0)
extern DWORD mem_00B468EC; // static object (first DWORD becomes its vtable 0x96cf24)
extern DWORD mem_00924FE4; // std::string(const char*) ctor thunk (IAT slot)
extern DWORD mem_00924FF4; // std::string dtor thunk (IAT slot)

using std_string_ctor_fn = void (__thiscall*)(void*, const char*);
using std_string_dtor_fn = void (__thiscall*)(void*);

// @name InsertStaticNameIntoSortedVectorChecked_005FB570
// @summary Builds a temporary std::string from the C string argument and inserts it into the sorted vector referenced by *this, passing the static object at mem_00B468EC as the second argument and throwing on duplicates; the static object is lazily initialised on first use.
// @field Unknown +0x00 void* field_0x00
void fn_005FB570(void* self, const char* name) {
    // One-time init of the static object at mem_00B468EC, guarded by bit 0 of mem_00B468F0.
    // The SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B468F0 & 1u) == 0) {
        mem_00B468F0 |= 1u;
        // The original calls with no stack argument pushed; 0 is passed here and the vtable store below overwrites it.
        ext_0067A670(&mem_00B468EC, 0);
        mem_00B468EC = 0x96cf24u;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; a pointer to this slot is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B468EC));

    // The vector pointer is the first dword of *this and is passed as the thiscall ECX.
    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005FB570

// [0x005FB4C0] sub_005FB4C0 (165 bytes)
namespace lift_005FB4C0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
// The call site at 0x005FB4F8 pushes no stack argument, so this is declared self-only.
extern DWORD __thiscall ext_0067A670(void* self);

// Static-init guard word (bit 0 = initialized/initializing).
extern DWORD mem_00B468E8;
// Function-local static object at 0x00B468E4 (its first DWORD is a vtable pointer).
extern BYTE mem_00B468E4;
// MSVCP80 IAT slots, called through the pointer (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const char* s); // std::string::basic_string(const char*)
extern void (__thiscall* mem_00924FF4)(void* self);               // std::string::~basic_string

// @name InsertNameIntoSortedVectorOrThrow_005FB4C0
// @summary Copies name into the sorted vector held at +0x00 and throws the static exception object if the name is already present.
// @field Unknown +0x00 void* sortedVector
void fn_005FB4C0(void* self, const char* name) {
    // One-time construction of the static object: ctor, then vtable store.
    if ((mem_00B468E8 & 1) == 0) {
        mem_00B468E8 |= 1;
        (void)ext_0067A670(&mem_00B468E4);
        lift_field<DWORD>(&mem_00B468E4, 0) = 0x0096CD74u;
    }

    // Temporary std::string built from name (MSVC std::string<char> layout is 0x18 bytes on x86).
    alignas(4) BYTE tempString[0x18] = {};
    mem_00924FE4(tempString, name);

    void* sortedVector = lift_field<void*>(self, 0);
    const void* excObj = &mem_00B468E4;

    try {
        (void)ext_00475960(sortedVector, tempString, reinterpret_cast<const void*>(&excObj), true);
    } catch (...) {
        mem_00924FF4(tempString);
        throw;
    }
    mem_00924FF4(tempString);
}
} // namespace lift_005FB4C0

// [0x005FBC50] sub_005FBC50 (165 bytes)
namespace lift_005FBC50 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B46940;
extern int mem_00B4693C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVC std::string (basic_string<char>) thiscall ctor from const char* and dtor, via the IAT-like .rdata slots.
typedef void (*std_string_ctor_fn)(void* self, const char* s);
typedef void (*std_string_dtor_fn)(void* self);

// @name InsertStaticNameIntoSortedVectorThrowing_005FBC50
// @summary One-time init of the static object at mem_00B4693C, then inserts a std::string built from name into the sorted vector at *self, throwing on duplicate.
// @field Unknown +0x00 DWORD field_0x00
void fn_005FBC50(void* self, const char* name) {
    // One-time init of the static object at mem_00B4693C, guarded by bit 0 of mem_00B46940.
    // The SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B46940 & 1u) == 0) {
        mem_00B46940 |= 1;
        // The original calls with no stack argument pushed; 0 is passed here and the vtable store below overwrites it.
        ext_0067A670(&mem_00B4693C, 0);
        mem_00B4693C = 0x0096e004;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; a pointer to this slot is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B4693C));

    // ECX for the thiscall is the first dword of *this.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_005FBC50

// [0x005FBD00] sub_005FBD00 (165 bytes)
namespace lift_005FBD00 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void __thiscall ext_00475960(void* self, void* strPtr, void** slotPtr, DWORD flag);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670();
extern int mem_00B46948;
extern int mem_00B46944;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVectorThrowing_005FBD00
// @summary Lazily builds a static tag object once, then inserts a temporary std::string built from the argument into the sorted vector held at this+0x00 (duplicates throw).
// @field Unknown +0x00 void* field_0x00
void fn_005FBD00(void* self, const char* name) {
    // Temporary MSVC std::string (28 bytes), constructed/destroyed via the MSVCP80 import slots.
    alignas(8) unsigned char tmp[0x1C] = {};

    // One-time initialisation of the static tag object at mem_00B46944 (guard bit 0 of mem_00B46948).
    if (!(mem_00B46948 & 1)) {
        mem_00B46948 |= 1;
        ext_0067A670();
        mem_00B46944 = 0x96e1b4;
    }

    // basic_string(const char*) constructor via import slot.
    using StrCtor = void (*)(void*, const char*);
    reinterpret_cast<StrCtor>(static_cast<intptr_t>(mem_00924FE4))(tmp, name);

    // The asm stores the static tag address into a stack slot and passes that slot's address as a2.
    void* tagSlot = &mem_00B46944;
    void* vec = lift_field<void*>(self, 0);
    ext_00475960(vec, tmp, &tagSlot, 1);

    // basic_string destructor via import slot.
    using StrDtor = void (*)(void*);
    reinterpret_cast<StrDtor>(static_cast<intptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_005FBD00

// [0x005FBBA0] sub_005FBBA0 (165 bytes)
namespace lift_005FBBA0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B46938;
extern int mem_00B46934;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVector_005FBBA0
// @summary Inserts the name a1 (as a temporary std::string) into the sorted vector referenced by self, using the function-static object at mem_00B46934 as the second argument; the static is constructed once, guarded by bit 0 of mem_00B46938.
// @field Unknown +0x00 void* field_0x00

void fn_005FBBA0(void* self, const char* a1) {
    // MSVC std::string (MSVCP80 layout) is 0x1C bytes; constructed/destroyed via IAT slots.
    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);

    // Function-local static guard: the low bit of the guard dword marks the static as initialized.
    auto* guard = reinterpret_cast<uint8_t*>(&mem_00B46938);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        // Original passes an unused stack word as the argument; it is overwritten by the next store.
        (void)ext_0067A670(&mem_00B46934, 0);
        *reinterpret_cast<uint32_t*>(&mem_00B46934) = 0x0096DE54u;
    }

    alignas(8) unsigned char tmp[0x1C];
    reinterpret_cast<StringCtor>(*reinterpret_cast<void**>(&mem_00924FE4))(tmp, a1);

    // The original stores the static's address into a stack slot and passes a pointer to that slot.
    void* staticRef = reinterpret_cast<void*>(&mem_00B46934);
    (void)ext_00475960(*reinterpret_cast<void**>(self), tmp, &staticRef, true);

    reinterpret_cast<StringDtor>(*reinterpret_cast<void**>(&mem_00924FF4))(tmp);
}
} // namespace lift_005FBBA0

// [0x005FBAF0] sub_005FBAF0 (165 bytes)
namespace lift_005FBAF0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);
extern int mem_00B46930;
extern int mem_00B4692C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVectorThrowing_005FBAF0
// @summary Lazily initializes the static object at 0xB4692C, copies the C string a1 into a temporary std::string, and inserts it into the sorted vector at self->[0], throwing on duplicates.
// @field Unknown +0x00 void* sortedVector
void fn_005FBAF0(void* self, const char* a1) {
    // One-time guard init of the static object at 0xB4692C.
    if ((mem_00B46930 & 1) == 0) {
        mem_00B46930 |= 1;
        // The original pushes the caller's ESI as the stack argument here; the
        // callee's store into [0xB4692C] is overwritten immediately below, so the
        // final memory state does not depend on this value.
        ext_0067A670(&mem_00B4692C, 0);
        mem_00B4692C = 0x96dca4;
    }

    // Pointer slot that the original stores 0xB4692C into and passes by address.
    void* static_ptr = &mem_00B4692C;

    // Temporary std::string (MSVC80 layout, 0x1C bytes).
    alignas(8) unsigned char name_str[0x1c];

    // MSVCP80 string ctor/dtor are reached through their IAT slots (thiscall).
    auto str_ctor = *reinterpret_cast<void(__thiscall**)(void*, const char*)>(&mem_00924FE4);
    auto str_dtor = *reinterpret_cast<void(__thiscall**)(void*)>(&mem_00924FF4);

    str_ctor(name_str, a1);

    void* vec = lift_field<void*>(self, 0x00);
    try {
        ext_00475960(vec, name_str, &static_ptr, true);
    } catch (...) {
        str_dtor(name_str);
        throw;
    }
    str_dtor(name_str);
}
} // namespace lift_005FBAF0

// [0x005FBA40] sub_005FBA40 (165 bytes)
namespace lift_005FBA40 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self; calls ext_00672000 on self, then stores its stack arg into self[0]. The asm pushes no argument before this call.)
extern void ext_0067A670(void* self);
// Static-init guard byte (bit 0) and the static key object it guards.
extern uint32_t mem_00B46928;
extern uint32_t mem_00B46924;
// MSVCP80 IAT slots: basic_string(const char*) ctor and ~basic_string() dtor.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticNameIntoSortedVector_005FBA40
// @summary Runs the one-time static initialiser for the key object, then inserts a temporary std::string built from the const char* stack argument into the sorted vector held at self+0 (throws on duplicate; the temporary is destroyed afterwards).
// @field Unknown +0x00 void* sortedVectorPtr
void fn_005FBA40(void* self, const char* name) {
    using StringCtorFn = void (*)(void* self, const char* s);
    using StringDtorFn = void (*)(void* self);

    const auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    const auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    if ((mem_00B46928 & 1u) == 0) {
        mem_00B46928 |= 1u;
        ext_0067A670(&mem_00B46924);
        mem_00B46924 = 0x0096DAF4u;
    }

    // Static key object address is passed as the a2 argument (by reference).
    void* keyRef = &mem_00B46924;

    // Temporary std::string (MSVC x86 layout, 0x1C bytes) built from name.
    alignas(8) unsigned char tmp[0x1C];
    ctor(tmp, name);

    void* sortedVec = *reinterpret_cast<void**>(self);
    try {
        ext_00475960(sortedVec, tmp, &keyRef, true);
    } catch (...) {
        dtor(tmp);
        throw;
    }
    dtor(tmp);
}
} // namespace lift_005FBA40

// [0x005F59B0] sub_005F59B0 (205 bytes)
namespace lift_005F59B0 {
// Known callee 0x0067DE10: sub_0067DE10 (Auto-lifted identical-shape clone of 0x0067DDB0 (Matrix::setFromIdentity3x3).)
extern void __thiscall ext_0067DE10(void* self);
// Known callee 0x006A7250 (IAT thunk to MSVCR80!_CIsqrt) is replaced by std::sqrt.
extern double mem_00A91848;   // .data double 9.999999999999999e-06
extern uint32_t mem_00B40640; // argument passed to the virtual factory call

// Virtual slot 3 of the embedded child object at +0x04: returns a pointer to a new 4x4 float block.
using ChildFactoryFn = void*(__thiscall*)(void* self, uint32_t arg);

// @name ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationXVector(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationXVector(class NM::Vector3 const &), 0}>::makeFromDirectionOrIdentity
// @class ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationXVector(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationXVector(class NM::Vector3 const &), 0}>
// @summary If |v| > 1e-5, writes v into a child-created block and identity-initializes a second child block; otherwise writes a 4x4 identity into one child block.
// @field Unknown +0x04 void** child_vtbl
void __thiscall fn_005F59B0(void* self, const float* v) {
    const double x = v[0];
    const double y = v[1];
    const double z = v[2];
    const float len = static_cast<float>(std::sqrt(x * x + y * y + z * z));
    const float eps = static_cast<float>(mem_00A91848);

    // Embedded child object at +0x04; its first dword is the vtable.
    void** child_vtbl = lift_field<void**>(self, 4);
    void* child = static_cast<uint8_t*>(self) + 4;
    auto factory = reinterpret_cast<ChildFactoryFn>(child_vtbl[3]);

    if (len <= eps) {
        // Near-zero vector: new block becomes a 4x4 identity.
        void* out = factory(child, mem_00B40640);
        for (int i = 0; i < 16; ++i) {
            lift_field<float>(out, i * 4) = (i % 5 == 0) ? 1.0f : 0.0f;
        }
        return;
    }

    void* out = factory(child, mem_00B40640);
    lift_field<float>(out, 0x00) = v[0];
    lift_field<float>(out, 0x04) = v[1];
    lift_field<float>(out, 0x08) = v[2];

    void* tmp = factory(child, mem_00B40640);
    ext_0067DE10(tmp);
}
} // namespace lift_005F59B0

// [0x005FBF40] sub_005FBF40 (243 bytes)
namespace lift_005FBF40 {
// @name registerBuiltinNameTable_005FBF40
// @summary Builds a temporary std::string from a literal, registers it via the StaticRegistry helper, then inserts a fixed table of names into the sorted containers.


// IAT slot: std::string(const char*) constructor (MSVCP80).
extern uint32_t mem_00924FE4;

// Global string/name pointer slots in .data.
extern uint32_t mem_00A9F944;
extern uint32_t mem_00A9FA6C;
extern uint32_t mem_00A9EDD0;
extern uint32_t mem_00A9FAD4;
extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9F150;

extern void ext_005FBDB0();                                    // registerTypedObjectCreator_005FBDB0 (stack-frame argument)
extern void* ext_006798D0(void* out, uint32_t flag);           // one-time guarded init, returns global container
extern void fn_005FBEB0(void* self, void* out, uint32_t key);  // container lookup/init
extern void fn_005FB4C0(void* self, uint32_t arg0);
extern void fn_005FB570(void* self, uint32_t arg0);
extern void fn_005FB620(void* self, uint32_t arg0);
extern void fn_005FB6D0(void* self, const char* name);
extern void fn_005FB780(void* self, const char* name);
extern void fn_005FB830(void* self, uint32_t arg0);
extern void fn_005FB8E0(void* self, uint32_t arg0);
extern void fn_005FB990(void* self, const char* name);
extern void fn_005FBA40(void* self, const char* name);
extern void fn_005FBAF0(void* self, const char* name);
extern void fn_005FBBA0(void* self, uint32_t arg0);
extern void fn_005FBC50(void* self, const char* name);
extern void fn_005FBD00(void* self, const char* name);

namespace {

inline const char* lit(uintptr_t va) {
    return reinterpret_cast<const char*>(va);
}

} // namespace

void fn_005FBF40(void) {
    // 0x1c-byte std::string temporary on the stack.
    alignas(4) uint8_t frame[0x20] = {};
    uint8_t* const str = frame;
    uint8_t* const slot = frame + 4;

    using StrCtor = void(__thiscall*)(void* self, const char* s);
    (*reinterpret_cast<StrCtor*>(&mem_00924FE4))(str, lit(0x00928B5D));

    ext_005FBDB0();

    void* container = ext_006798D0(str, 0);
    fn_005FBEB0(container, str, 0);

    fn_005FB4C0(slot, mem_00A9F944);
    fn_005FB570(slot, mem_00A9FA6C);
    fn_005FB620(slot, mem_00A9EDD0);
    fn_005FB6D0(slot, lit(0x0096E59C));
    fn_005FB780(slot, lit(0x0096CCD4));
    fn_005FB830(slot, mem_00A9FAD4);
    fn_005FB8E0(slot, mem_00A9F1B0);
    fn_005FB990(slot, lit(0x009631C4));
    fn_005FBA40(slot, lit(0x009631B4));
    fn_005FBAF0(slot, lit(0x0096E58C));
    fn_005FBBA0(slot, mem_00A9F150);
    fn_005FBC50(slot, lit(0x0096E580));
    fn_005FBD00(slot, lit(0x0096E578));
}
} // namespace lift_005FBF40

// [0x005F27C0]
namespace lift_005F27C0 {
// @name registerStaticRegistryEntries_005F27C0
// @summary Initializes the static registry object and registers 8 named entries.

extern void* ext_004CDEE0();
extern void ext_005F1FC0(std::string, int);
extern void ext_005F20C0(std::string, int);
extern void ext_005F21C0(std::string, int);
extern void ext_005F22C0(std::string, int);
extern void ext_005F23C0(std::string, int);
extern void ext_005F24C0(std::string, int);
extern void ext_005F25C0(std::string, int);
extern void ext_005F26C0(std::string, int);

extern const char* mem_00A9EF9C;
extern const char* mem_00A9F1E4;
extern const char* mem_00A9F1E8;
extern const char* mem_00A9EF14;
extern const char* mem_00A9F118;
extern const char* mem_00A9F224;
extern const char* mem_00A9F280;
extern const char mem_009482D0[];
extern uintptr_t mem_00924FE4;

void fn_005F27C0() {
    (void)mem_00924FE4;
    ext_004CDEE0();
    ext_005F1FC0(std::string(mem_00A9EF9C), 0);
    ext_005F20C0(std::string(mem_00A9F1E4), 0);
    ext_005F21C0(std::string(mem_00A9F1E8), 0);
    ext_005F22C0(std::string(mem_00A9EF14), 0);
    ext_005F23C0(std::string(mem_00A9F118), 0);
    ext_005F24C0(std::string(mem_00A9F224), 0);
    ext_005F25C0(std::string(mem_00A9F280), 1);
    ext_005F26C0(std::string(mem_009482D0), 1);
}
} // namespace lift_005F27C0

// [0x005F9B90]
namespace lift_005F9B90 {
// @name NMData::BehaviourData::createAndLinkSubobject
// @class NMData::BehaviourData
// @summary Initializes subobject state if global mem_00B40640 is set, creates a subobject via ext_00493E50, links it, and notifies via ext_005F51D0.
// @field Unknown +0x4 void* field_0x4
// @field Unknown +0xC uint8_t field_0xc
// @field Unknown +0xE8 uint32_t field_0xe8
// @field Unknown +0x158 uint8_t field_0x158
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1A0 int32_t field_0x1a0
// @field Unknown +0x1C0 uint8_t field_0x1c0
// @field Unknown +0x20C uint8_t field_0x20c


extern void* mem_00B40640;
extern void* mem_00924FF0;

extern int32_t __cdecl ext_00594000(void);
extern int32_t __thiscall ext_00661AA0(void* self, void* arg);
extern void* __thiscall ext_00493E50(void* self, void* arg1, uint32_t arg2, uint32_t arg3, const char* arg4);
extern uint32_t __thiscall ext_00584C00(void* self);
extern void __thiscall ext_00528B90(void* self, void* peer);
extern void __thiscall ext_005F51D0(void* self, uint32_t arg);

extern void* __thiscall fn_005F9B90(void* self, uint32_t arg0) {
    uint8_t* esi = static_cast<uint8_t*>(self);
    uint8_t* ebp = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    if (mem_00B40640 != nullptr) {
        void* edi = esi + 0x4;
        auto vtable_edi = *reinterpret_cast<void***>(edi);
        using VFunc1C = uint8_t(__thiscall*)(void*);
        if (reinterpret_cast<VFunc1C>(vtable_edi[0x1c / 4])(edi) == 0) {
            using VFunc3C = void(__thiscall*)(void*, void*);
            reinterpret_cast<VFunc3C>(vtable_edi[0x3c / 4])(edi, mem_00B40640);
        }

        if (*reinterpret_cast<int32_t*>(esi + 0x1a0) == 0x7fffffff) {
            *reinterpret_cast<int32_t*>(esi + 0x1a0) = ext_00661AA0(mem_00B40640, esi + 0x158);
        }
    }

    auto vtable_esi = *reinterpret_cast<void***>(esi);
    using VFunc24 = void*(__thiscall*)(void*);
    void* str_obj = reinterpret_cast<VFunc24>(vtable_esi[0x24 / 4])(esi);

    using CStrFn = const char*(__thiscall*)(void*);
    const char* cstr = reinterpret_cast<CStrFn>(mem_00924FF0)(str_obj);

    void* ebx = esi + 0x1c0;
    uint32_t field_e8 = *reinterpret_cast<uint32_t*>(esi + 0xe8);
    void* edi = ext_00493E50(ebp + 0x258, ebx, field_e8, arg0, cstr);

    uint8_t* edi_bytes = static_cast<uint8_t*>(edi);
    *reinterpret_cast<void**>(edi_bytes + 0x20) = ebx;
    *reinterpret_cast<void**>(edi_bytes + 0x24) = esi + 0x168;

    auto vtable_edi = *reinterpret_cast<void***>(edi);
    uint32_t val = ext_00584C00(esi);
    using VFunc04 = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<VFunc04>(vtable_edi[0x4 / 4])(edi, val);

    ext_00528B90(esi + 0xc, edi);

    uint8_t field_20c = *(esi + 0x20c);
    ext_005F51D0(esi, static_cast<uint32_t>(field_20c));

    return edi;
}
} // namespace lift_005F9B90

// [0x005F9A70]
namespace lift_005F9A70 {
// Known callee 0x00594000: fn_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void);
// Known callee 0x006622F0: SubObject4C::forwardValue (forwards a DWORD by pointer on the this+0x4C sub-object.)
extern void ext_006622F0(void* self, uint32_t arg);
// Known callee 0x00661AC0: sub_00661AC0 (member forwarding thunk to sub_0065D2B0; asm pushes one stack argument.)
extern void ext_00661AC0(void* self, uint32_t arg);
// Known callee 0x00661AD0: sub_00661AD0 (member forwarding thunk to sub_0065D300; asm pushes one stack argument.)
extern void ext_00661AD0(void* self, uint32_t arg);
// Known callee 0x005B1870: Geometry::~Geometry (__thiscall destructor, no stack args.)
extern void ext_005B1870(void* self);
// Known callee 0x00532770: Unknown::resetVtableDestroyStringNotifyDialog_00532770 (__thiscall, no stack args.)
extern void ext_00532770(void* self);
// Known callee 0x0065C660: sub_0065C660 (Stores address of mem_00928E8C into field at offset +0x0.)
extern void ext_0065C660(void* self);
// Known callee 0x00401D20: Object::~Object_scalar (destroys array at +0xF4, then base Object dtor.)
extern void ext_00401D20(void* self);
// Global pointer consulted before the forwarding thunks.
extern uint32_t mem_00B40640;
// IAT slot for MSVCP80 basic_string<char>::~basic_string (__thiscall, this in ecx).
extern void* mem_00924FF4;

static inline void* sub_at(void* self, uintptr_t off) {
    return reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + off);
}

// @name HelperGraphic::destructor_005F9A70
// @class HelperGraphic
// @summary Resets the vtables of this object and its embedded sub-objects, runs the forwarding/notify calls, then destroys the embedded sub-objects and strings and runs the Object base teardown.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x158 uint32_t field_0x158
// @field Unknown +0x15C uint32_t field_0x15C
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1A0 uint32_t field_0x1A0
// @field Unknown +0x1A4 uint8_t field_0x1A4
// @field Unknown +0x1C0 uint8_t field_0x1C0
// @field Unknown +0xE8 uint32_t field_0xE8
//
// The SEH frame and EH state slots from the original prologue/epilogue are not modeled.
void fn_005F9A70(void* self) {
    // Install vtables on this and the embedded sub-objects.
    lift_field<uint32_t>(self, 0x00) = 0x96e48c;
    lift_field<uint32_t>(self, 0x04) = 0x96e444;
    lift_field<uint32_t>(self, 0x08) = 0x96e404;
    lift_field<uint32_t>(self, 0x0C) = 0x96e3b4;
    lift_field<uint32_t>(self, 0x150) = 0x96e3a0;
    lift_field<uint32_t>(self, 0x154) = 0x96e374;
    lift_field<uint32_t>(self, 0x158) = 0x96e368;
    lift_field<uint32_t>(self, 0x15C) = 0x96e360;

    // If the global query is non-zero, forward the sub-object at +0x15C to the subobject at (query+0x1C8).
    if (ext_00594000() != 0) {
        uint32_t base = static_cast<uint32_t>(ext_00594000());
        ext_006622F0(sub_at(reinterpret_cast<void*>(static_cast<uintptr_t>(base)), 0x1C8),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_at(self, 0x15C))));
    }

    // If the global pointer is set and +0xE8 is valid (not -1), forward +0xE8 through the thunk.
    if (mem_00B40640 != 0) {
        uint32_t idx = lift_field<uint32_t>(self, 0xE8);
        if (idx < 0xFFFFFFFFu) {
            ext_00661AC0(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640)), idx);
        }
    }

    // If +0x1A0 is valid (not 0x7FFFFFFF), forward it through the second thunk.
    uint32_t pending = lift_field<uint32_t>(self, 0x1A0);
    if (pending != 0x7FFFFFFFu) {
        ext_00661AD0(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B40640)), pending);
    }

    // Tear down embedded members in reverse order.
    ext_005B1870(sub_at(self, 0x1C0));
    reinterpret_cast<void (*)(void*)>(mem_00924FF4)(sub_at(self, 0x1A4));
    ext_00532770(sub_at(self, 0x168));
    ext_0065C660(sub_at(self, 0x154));
    ext_00401D20(self);
}
} // namespace lift_005F9A70

// [0x005F5160]
namespace lift_005F5160 {
// @name ExprParser::ReadMethodType<HelperGraphic, NM::Vector4 const &, {public: class NM::Vector4 const & __thiscall HelperGraphic::getOrientationQuat(void) const, 0}, 0>::call_fromMatrix
// @class ExprParser::ReadMethodType<HelperGraphic, NM::Vector4 const &, {public: class NM::Vector4 const & __thiscall HelperGraphic::getOrientationQuat(void) const, 0}, 0>
// @summary Queries a subobject via vtable+0x8 with global mem_00B40640 and converts the result into a Quaternion at +0x220.
// @field Self +0x04 void* field_0x04
// @field Self +0x220 Quaternion field_0x220


extern uint32_t mem_00B40640;
extern void __thiscall ext_006944D0(void* self, void* src);

void* __thiscall fn_005F5160(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* subobj = base + 0x4;
    void* out_quat = base + 0x220;

    using Vfn = void* (__thiscall*)(void*, uint32_t);
    void** vtable = *reinterpret_cast<void***>(subobj);
    Vfn vfn = reinterpret_cast<Vfn>(vtable[2]);
    void* src = vfn(subobj, mem_00B40640);

    ext_006944D0(out_quat, src);
    return out_quat;
}
} // namespace lift_005F5160

// [0x005F54A0]
namespace lift_005F54A0 {
// @name setModeByName
// @summary Assigns a mode name string, maps known mode names to float values at element 1 of field_0x1c0, and marks field_0x10 dirty.
// @field UnknownClass +0x10 uintptr_t field_0x10
// @field UnknownClass +0x1a4 uint8_t[28] field_0x1a4
// @field UnknownClass +0x1c0 uint8_t[] field_0x1c0

    extern uint32_t mem_00924FDC;
    extern uint32_t mem_00924FC0;
    extern float mem_00955998;
    extern float mem_00993858;
    extern float mem_0093C188;
    extern float mem_00965D08;
    extern float mem_0096CD10;
    extern float mem_0096CCFC;
    extern float mem_009518D8;
    extern float mem_009518E0;
    extern float mem_0096CCEC;

    uint32_t* __thiscall ext_005B11D0(uintptr_t self, uint32_t index);

void __thiscall sub_005F54A0(uintptr_t self, uintptr_t name_str) {
    using StringAssignFn = uintptr_t(__thiscall*)(uintptr_t, uintptr_t);
    using StringEqFn = uint8_t(__cdecl*)(uintptr_t, uintptr_t);

    uintptr_t str_field = self + 0x1a4;
    reinterpret_cast<StringAssignFn>(mem_00924FDC)(str_field, name_str);

    auto eq_fn = reinterpret_cast<StringEqFn>(mem_00924FC0);

    struct ModeEntry {
        uintptr_t str_addr;
        float value;
    };

    const ModeEntry entries[] = {
        { 0x0096CD5C, 0.0f },
        { 0x0096CD4C, 1.0f },
        { 0x0096CD3C, mem_00955998 },
        { 0x0096CD2C, mem_00993858 },
        { 0x0096CD24, mem_0093C188 },
        { 0x0096CD14, mem_00965D08 },
        { 0x00960900, mem_0096CD10 },
        { 0x0096CD00, mem_0096CCFC },
        { 0x0096CCF4, mem_009518D8 },
        { 0x00960910, mem_009518E0 },
        { 0x0096CCF0, mem_0096CCEC },
    };

    for (const auto& entry : entries) {
        if (eq_fn(str_field, entry.str_addr) != 0) {
            uint32_t* elem = ext_005B11D0(self + 0x1c0, 1);
            *reinterpret_cast<float*>(elem) = entry.value;
            break;
        }
    }

    uintptr_t obj = lift_field<uintptr_t>(reinterpret_cast<void*>(self), 0x10);
    if (obj != 0) {
        *reinterpret_cast<uint8_t*>(obj + 0x4) = 1;
    }
}
} // namespace lift_005F54A0

// [0x005F15D0]
namespace lift_005F15D0 {
extern void* ext_006A6E9E(void* ptr, int32_t vfDelta, void* srcType, void* dstType, int32_t isReference);
extern void ext_005BE710(void* tree_map, void* str);
extern void __thiscall ext_005EE9A0(void* self, void* child);
extern void* __thiscall ext_005A35D0(void* self, void* child);
extern void __thiscall ext_005ED750(void* self);
extern void* __thiscall ext_005A6220(void* self, const void* other);
extern void* __thiscall ext_004EC1F0(void* self, void* out_iter, void* first_tree, void* first_node, void* last_tree, void* last_node);
extern void ext_006A5C5C(void* ptr);
extern void* ext_0059E340();
extern void* __thiscall ext_0041FF30(void* self, const void* arg1, const void* arg2);
[[noreturn]] extern void ext_006A6DD2(void* exc, void* throw_info);

extern void* mem_00924FDC;
extern void* mem_00925134;

struct StringMapTree {
    void* vptr;
    void* field_4;
    void* head;
    uint32_t size;
};

// @name Node::cloneAndRemapSubtree
// @class Node
// @summary Clones this node, remaps two string keys via the provided map, attaches it to the parent, and recursively clones children in +0x1d0.
// @field Node +0x0c void* field_0x0c
// @field Node +0x18c void* owner
// @field Node +0x198 uint8_t[0x1c] key_198
// @field Node +0x1b4 uint8_t[0x1c] key_1b4
// @field Node +0x1d0 void* children_vec
// @field Node +0x1d4 void** children_begin
// @field Node +0x1d8 void** children_end
void __thiscall fn_005F15D0(void* self, void* parent_node, StringMapTree map_arg) {
    char* node = static_cast<char*>(self);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto str_assign = reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FDC);

    void* sub_obj = node + 0xc;
    using CloneFn = void*(__thiscall*)(void*);
    CloneFn clone_fn = (*reinterpret_cast<CloneFn**>(sub_obj))[0x44 / 4];
    void* cloned_raw = clone_fn(sub_obj);

    void* cloned = ext_006A6E9E(
        cloned_raw,
        0,
        reinterpret_cast<void*>(0x00A2E2BC),
        reinterpret_cast<void*>(0x00A2FBBC),
        0
    );

    using LookupFn = void*(__thiscall*)(void*, void*);
    LookupFn map_lookup = (*reinterpret_cast<LookupFn**>(map_arg.vptr))[0];

    void* key1 = node + 0x198;
    void* mapped1 = map_lookup(&map_arg, key1);
    if (!mapped1) {
        uint8_t exc_buf[0x50];
        ext_0041FF30(exc_buf, ext_0059E340(), key1);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
    }
    str_assign(static_cast<char*>(cloned) + 0x198, mapped1);

    void* key2 = node + 0x1b4;
    void* mapped2 = map_lookup(&map_arg, key2);
    if (!mapped2) {
        uint8_t exc_buf[0x50];
        ext_0041FF30(exc_buf, ext_0059E340(), key2);
        ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009D3748));
    }
    str_assign(static_cast<char*>(cloned) + 0x1b4, mapped2);

    using GetNameFn = void*(__thiscall*)(void*);
    GetNameFn get_name = (*reinterpret_cast<GetNameFn**>(cloned))[0x24 / 4];
    void* name_str = get_name(cloned);

    char* parent_owner = *reinterpret_cast<char**>(static_cast<char*>(parent_node) + 0x18c);
    ext_005BE710(parent_owner + 0x5a4, name_str);

    ext_005EE9A0(parent_node, cloned);
    ext_005A35D0(*reinterpret_cast<void**>(static_cast<char*>(cloned) + 0x18c), cloned);
    ext_005ED750(cloned);

    char* vec = node + 0x1d0;
    void** cur = *reinterpret_cast<void***>(vec + 0x4);
    if (cur > *reinterpret_cast<void***>(vec + 0x8)) {
        invalid_param();
    }

    while (true) {
        void** end = *reinterpret_cast<void***>(vec + 0x8);
        if (*reinterpret_cast<void***>(vec + 0x4) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }

        StringMapTree map_copy;
        map_copy.vptr = reinterpret_cast<void*>(0x0094B890);
        ext_005A6220(&map_copy.field_4, &map_arg.field_4);

        if (cur >= *reinterpret_cast<void***>(vec + 0x8)) {
            invalid_param();
        }
        fn_005F15D0(*cur, cloned, map_copy);

        if (cur >= *reinterpret_cast<void***>(vec + 0x8)) {
            invalid_param();
        }
        ++cur;
    }

    map_arg.vptr = reinterpret_cast<void*>(0x0094B890);
    void* head = map_arg.head;
    void* first_node = *reinterpret_cast<void**>(head);
    uint8_t temp_iter[12];
    ext_004EC1F0(&map_arg, temp_iter, &map_arg, first_node, &map_arg, head);
    ext_006A5C5C(map_arg.head);
}
} // namespace lift_005F15D0

// [0x005F5700] sub_005F5700 (34 bytes)
namespace lift_005F5700 {
// Known callee 0x0067E410: Unknown::buildIdentityEulerMatrix_0067E410 (Builds a packed 3x3 identity, fills it with a Euler matrix from (order_bits, angles) via ext_00694A70, then copies it into the padded matrix at self via ext_0067DB10.)
extern void ext_0067E410();
extern int mem_00B40640;

// @name ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationE(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationE(class NM::Vector3 const &), 0}>::forwardOrderToEulerBuild_005F5700
// @class ExprParser::ReadWriteMethodType<HelperGraphic, NM::Vector3 const &, {public: class NM::Vector3 const & __thiscall HelperGraphic::getOrientationE(void) const, 0}, NM::Vector3 const &, {public: void __thiscall HelperGraphic::setOrientationE(class NM::Vector3 const &), 0}>
// @summary Calls the interface at self+0x4 (vtable slot 3) with the global mem_00B40640 and 0, then passes the returned object and order_bits to buildIdentityEulerMatrix.
// @field Unknown +0x04 void* iface
void fn_005F5700(void* self, int32_t order_bits) {
    typedef void*(__attribute__((thiscall)) * VSlot3)(void* thisPtr, int32_t a, int32_t b, int32_t c);
    typedef void(__attribute__((thiscall)) * EulerBuild)(void* thisPtr, int32_t order);

    void* iface = lift_field<void*>(self, 0x04);
    void** vtbl = *reinterpret_cast<void***>(iface);
    void* sub = reinterpret_cast<uint8_t*>(self) + 0x04;

    void* result = reinterpret_cast<VSlot3>(vtbl[3])(sub, mem_00B40640, 0, order_bits);
    reinterpret_cast<EulerBuild>(&ext_0067E410)(result, order_bits);
}
} // namespace lift_005F5700

// [0x005F98A0] sub_005F98A0 (391 bytes)
namespace lift_005F98A0 {
// Known callee 0x0058F2F0: AnimatableTransform::AnimatableTransform (base copy-ctor, vtables, zeroed floats, flag copy)
extern void* ext_0058F2F0(void* self, const void* other);
// Known callee 0x00532900: Copy-initialize from source (vec4 + string + flag)
extern void ext_00532900(void* self, const void* src);
// Known callee 0x005B5BA0: Unknown::copyCtor_005B5BA0
extern void ext_005B5BA0(void* self, const void* other);
// Known callee 0x00594000: sub_00594000 (returns global int32 from mem_00B40D08)
extern int32_t ext_00594000(void);
// Known callee 0x00662420: sub_00662420 (auto-lifted clone of SubObject4C::forwardValue)
extern void ext_00662420(void* self, DWORD arg);
// IAT slot for MSVCP80 std::string copy-ctor (call through the slot value)
extern int mem_00924FE0;

// @name copyCtor_005F98A0
// @summary Copy-constructs a derived Unknown object from another: runs AnimatableTransform copy-ctor, reinstalls vtable slots, copy-inits sub-objects and string at +0x1a4, copies scalar fields, then conditionally re-initializes a sub-object from a global.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0c DWORD field_0x0c
// @field Unknown +0x150 DWORD field_0x150
// @field Unknown +0x154 DWORD field_0x154
// @field Unknown +0x158 DWORD field_0x158
// @field Unknown +0x15c DWORD field_0x15c
// @field Unknown +0x160 float field_0x160
// @field Unknown +0x164 float field_0x164
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1a0 DWORD field_0x1a0
// @field Unknown +0x1a4 uint8_t field_0x1a4
// @field Unknown +0x1c0 uint8_t field_0x1c0
// @field Unknown +0x20c uint8_t field_0x20c
// @field Unknown +0x20d uint8_t field_0x20d
// @field Unknown +0x210 DWORD field_0x210
// @field Unknown +0x214 float field_0x214
// @field Unknown +0x218 float field_0x218
// @field Unknown +0x21c float field_0x21c
// @field Unknown +0x220 float field_0x220
// @field Unknown +0x224 float field_0x224
// @field Unknown +0x228 float field_0x228
// @field Unknown +0x22c float field_0x22c
void* fn_005F98A0(void* self, const void* other) {
    // Base copy-constructor.
    ext_0058F2F0(self, other);

    // Install vtable-style words.
    lift_field<DWORD>(self, 0x150) = 0x928EAC;
    lift_field<DWORD>(self, 0x154) = 0x928EFC;
    lift_field<DWORD>(self, 0x158) = 0x96CCCC;
    lift_field<DWORD>(self, 0x15c) = 0x949D64;
    lift_field<DWORD>(self, 0x00) = 0x96E48C;
    lift_field<DWORD>(self, 0x04) = 0x96E444;
    lift_field<DWORD>(self, 0x08) = 0x96E404;
    lift_field<DWORD>(self, 0x0c) = 0x96E3B4;
    lift_field<DWORD>(self, 0x150) = 0x96E3A0;
    lift_field<DWORD>(self, 0x154) = 0x96E374;
    lift_field<DWORD>(self, 0x158) = 0x96E368;
    lift_field<DWORD>(self, 0x15c) = 0x96E360;

    lift_field<float>(self, 0x160) = lift_field<float>(other, 0x160);

    // Sub-object at +0x168 copy-initialized from other's +0x168; flag +0x164 = 1.0f.
    lift_field<float>(self, 0x164) = 1.0f;
    ext_00532900(static_cast<unsigned char*>(self) + 0x168,
                 static_cast<const unsigned char*>(other) + 0x168);

    // std::string at +0x1a4 copy-constructed via MSVCP80 IAT slot.
    lift_field<DWORD>(self, 0x1a0) = 0x7FFFFFFF;
    using StringCopyCtor = void (*)(void* self, const void* src);
    reinterpret_cast<StringCopyCtor>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)))(
        static_cast<unsigned char*>(self) + 0x1a4,
        static_cast<const unsigned char*>(other) + 0x1a4);

    // Sub-object at +0x1c0 copy-constructed from other's +0x1c0.
    ext_005B5BA0(static_cast<unsigned char*>(self) + 0x1c0,
                 static_cast<const unsigned char*>(other) + 0x1c0);

    // Scalar copies.
    lift_field<uint8_t>(self, 0x20c) = lift_field<uint8_t>(other, 0x20c);
    lift_field<uint8_t>(self, 0x20d) = lift_field<uint8_t>(other, 0x20d);
    lift_field<DWORD>(self, 0x210) = lift_field<DWORD>(other, 0x210);

    // Zero the float block (0x214..0x22c).
    lift_field<float>(self, 0x21c) = 0.0f;
    lift_field<float>(self, 0x218) = 0.0f;
    lift_field<float>(self, 0x214) = 0.0f;
    lift_field<float>(self, 0x22c) = 0.0f;
    lift_field<float>(self, 0x228) = 0.0f;
    lift_field<float>(self, 0x224) = 0.0f;
    lift_field<float>(self, 0x220) = 0.0f;

    // If the global int32 is nonzero, re-init the sub-object at (value + 0x1c8)
    // using self+0x15c as the argument.
    if (ext_00594000() != 0) {
        int32_t v = ext_00594000();
        void* obj = reinterpret_cast<void*>(
            static_cast<uintptr_t>(static_cast<uint32_t>(v)) + 0x1c8);
        ext_00662420(obj, static_cast<DWORD>(reinterpret_cast<uintptr_t>(
                                static_cast<unsigned char*>(self) + 0x15c)));
    }

    return self;
}
} // namespace lift_005F98A0

// [0x005F0D90]
namespace lift_005F0D90 {
// @name copyCtor_005F0D90
// @summary Copy-constructs a derived object from another instance: runs base copy-ctor, installs vtables, copies the uint32 at +0x2FC, zeroes six floats, and replaces three owned object pointers (+0x17C/+0x180/+0x184) with fresh allocations.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x17C void* field_0x17C
// @field Unknown +0x180 void* field_0x180
// @field Unknown +0x184 void* field_0x184
// @field Unknown +0x2F8 uint32_t field_0x2F8
// @field Unknown +0x2FC uint32_t field_0x2FC
// @field Unknown +0x300 float field_0x300
// @field Unknown +0x304 float field_0x304
// @field Unknown +0x308 float field_0x308
// @field Unknown +0x30C float field_0x30C
// @field Unknown +0x310 float field_0x310
// @field Unknown +0x314 float field_0x314

void* __thiscall ext_005EF180(void* self, const void* other);
void __thiscall ext_005EEDB0(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_0061D1E0(void* self, void* arg);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);

void* __thiscall fn_005F0D90(void* self, const void* other) {
    auto* base = static_cast<uint8_t*>(self);
    const auto* src = static_cast<const uint8_t*>(other);

    ext_005EF180(self, other);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0096BC4Cu;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x0096BC04u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0x0096BBC4u;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0x0096BB74u;
    *reinterpret_cast<uint32_t*>(base + 0x150) = 0x0096BB60u;
    *reinterpret_cast<uint32_t*>(base + 0x154) = 0x0096BB58u;
    *reinterpret_cast<uint32_t*>(base + 0x2F8) = 0x00968EB4u;
    *reinterpret_cast<uint32_t*>(base + 0x2FC) =
        *reinterpret_cast<const uint32_t*>(src + 0x2FC);

    *reinterpret_cast<float*>(base + 0x300) = 0.0f;
    *reinterpret_cast<float*>(base + 0x304) = 0.0f;
    *reinterpret_cast<float*>(base + 0x308) = 0.0f;
    *reinterpret_cast<float*>(base + 0x30C) = 0.0f;
    *reinterpret_cast<float*>(base + 0x310) = 0.0f;
    *reinterpret_cast<float*>(base + 0x314) = 0.0f;

    ext_005EEDB0(self);

    using DeletingDtor = void(__thiscall*)(void*, uint32_t);
    auto replace_slot = [&](size_t dst_offset, size_t src_offset) {
        void* next = nullptr;
        void* alloc = ext_006A5C62(0x160u);
        if (alloc != nullptr) {
            void* src_obj = *reinterpret_cast<void* const*>(src + src_offset);
            next = ext_0061D1E0(alloc, src_obj);
        }
        void* old = *reinterpret_cast<void**>(base + dst_offset);
        if (next != old && old != nullptr) {
            auto* vtable = *reinterpret_cast<uintptr_t**>(old);
            reinterpret_cast<DeletingDtor>(vtable[0])(old, 1);
        }
        *reinterpret_cast<void**>(base + dst_offset) = next;
    };

    replace_slot(0x17C, 0x17C);
    replace_slot(0x180, 0x180);
    replace_slot(0x184, 0x184);

    ext_00587920(self, *reinterpret_cast<void**>(base + 0x180), 0);
    ext_00587920(*reinterpret_cast<void**>(base + 0x17C),
                 *reinterpret_cast<void**>(base + 0x184), 0);

    return self;
}
} // namespace lift_005F0D90

// [0x005FB060]
namespace lift_005FB060 {
// @name constructAnimatableObject
// @summary Constructor: initializes AnimatableTransform base, vtables, subobjects at +0x168/+0x1A4/+0x1C0, float fields +0x214..+0x22C, and optionally registers +0x15C via ext_00662420.
// @field Unknown +0x00 uint32_t vtable_00
// @field Unknown +0x04 uint32_t vtable_04
// @field Unknown +0x08 uint32_t vtable_08
// @field Unknown +0x0C uint32_t vtable_0C
// @field Unknown +0x150 uint32_t vtable_150
// @field Unknown +0x154 uint32_t vtable_154
// @field Unknown +0x158 uint32_t vtable_158
// @field Unknown +0x15C uint32_t vtable_15C
// @field Unknown +0x160 float field_0x160
// @field Unknown +0x164 float field_0x164
// @field Unknown +0x168 uint8_t subobj_168
// @field Unknown +0x1A0 uint32_t field_0x1A0
// @field Unknown +0x1A4 uint8_t str_1A4
// @field Unknown +0x1C0 uint8_t subobj_1C0
// @field Unknown +0x20C uint8_t field_0x20C
// @field Unknown +0x20D uint8_t field_0x20D
// @field Unknown +0x210 uint32_t field_0x210
// @field Unknown +0x214 float field_0x214
// @field Unknown +0x218 float field_0x218
// @field Unknown +0x21C float field_0x21C
// @field Unknown +0x220 float field_0x220
// @field Unknown +0x224 float field_0x224
// @field Unknown +0x228 float field_0x228
// @field Unknown +0x22C float field_0x22C


extern void* __thiscall ext_0058F200(void* self);
extern void* __thiscall ext_005327F0(void* self, uint32_t a0, float a1, float a2, float a3, uint32_t a4);
extern void* __cdecl ext_005B58C0(void* self, uint32_t kind, int32_t count, ...);
extern int32_t __cdecl ext_00594000(void);
extern void __thiscall ext_00662420(void* self, uint32_t arg);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

void* __thiscall fn_005FB060(void* self) {
    ext_0058F200(self);

    lift_field<uint32_t>(self, 0x150) = 0x00928EACu;
    lift_field<uint32_t>(self, 0x154) = 0x00928EFCu;
    lift_field<uint32_t>(self, 0x158) = 0x0096CCCCu;
    lift_field<uint32_t>(self, 0x15C) = 0x00949D64u;
    lift_field<float>(self, 0x160) = 1.0f;
    lift_field<float>(self, 0x164) = 1.0f;

    lift_field<uint32_t>(self, 0x00) = 0x0096E48Cu;
    lift_field<uint32_t>(self, 0x04) = 0x0096E444u;
    lift_field<uint32_t>(self, 0x08) = 0x0096E404u;
    lift_field<uint32_t>(self, 0x0C) = 0x0096E3B4u;
    lift_field<uint32_t>(self, 0x150) = 0x0096E3A0u;
    lift_field<uint32_t>(self, 0x154) = 0x0096E374u;
    lift_field<uint32_t>(self, 0x158) = 0x0096E368u;
    lift_field<uint32_t>(self, 0x15C) = 0x0096E360u;

    uint8_t local_str[0x1C];
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(
        local_str, reinterpret_cast<const char*>(0x00928B5Du));

    ext_005327F0(
        static_cast<uint8_t*>(self) + 0x168,
        std::bit_cast<uint32_t>(1.0f),
        0.0f,
        0.0f,
        1.0f,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_str)));

    reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(local_str);

    lift_field<uint32_t>(self, 0x1A0) = 0x7FFFFFFFu;
    reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(
        static_cast<uint8_t*>(self) + 0x1A4, reinterpret_cast<const char*>(0x0096CD4Cu));

    ext_005B58C0(
        static_cast<uint8_t*>(self) + 0x1C0,
        8u,
        2,
        static_cast<double>(lift_field<float>(self, 0x160)),
        1.0);

    lift_field<uint8_t>(self, 0x20C) = 0;
    lift_field<uint8_t>(self, 0x20D) = 1;
    lift_field<uint32_t>(self, 0x210) = 2u;
    lift_field<float>(self, 0x21C) = 0.0f;
    lift_field<float>(self, 0x218) = 0.0f;
    lift_field<float>(self, 0x214) = 0.0f;
    lift_field<float>(self, 0x22C) = 0.0f;
    lift_field<float>(self, 0x228) = 0.0f;
    lift_field<float>(self, 0x224) = 0.0f;
    lift_field<float>(self, 0x220) = 0.0f;

    if (ext_00594000() != 0) {
        int32_t obj = ext_00594000();
        ext_00662420(
            reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(obj)) + 0x1C8u),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x15C)));
    }

    return self;
}
} // namespace lift_005FB060

// [0x005F0300] sub_005F0300 (724 bytes)
namespace lift_005F0300 {
// Known callee 0x005EF180: Unknown::copyCtor_005EF180
void* __thiscall ext_005EF180(void* self, const void* other);
// Known callee 0x005EEDB0: NMData::FixedPathJointData::vfunc_67
void __thiscall ext_005EEDB0(void* self);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new forwarder, cdecl, one size arg)
void* ext_006A5C62(uint32_t size);
// Known callee 0x0061EB20: Unknown::constructSubobjects_0061EB20 (returns this)
void* __thiscall ext_0061EB20(void* self);
// Known callee 0x0061EA70: sub_0061EA70 (59B, returns this)
void* __thiscall ext_0061EA70(void* self);
// Known callee 0x005EBFA0: AnimatableTransformSub_005EBFA0::AnimatableTransformSub_005EBFA0 (returns self)
void* __thiscall ext_005EBFA0(void* self);
// Known callee 0x005B6610: Node::assignFromFull_005B6610 (copy-assigns src into this)
void __thiscall ext_005B6610(void* self, const void* src);
// Known callee 0x00587920: Node::addChild
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);

// @name copyConstructWithSubobjects_005F0300
// @summary Copy-constructs an Unknown-derived object from another, installing vtables, copying the +0x308 dword, allocating or replacing three owned sub-objects (0x33C/0x164/0x16C bytes) with deferred deletion of the old ones, copy-assigning their state from the source's sub-objects, wiring them into the node graph, and zeroing float fields at +0x30C..+0x320. Returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t vtable_0x04
// @field Unknown +0x08 uint32_t vtable_0x08
// @field Unknown +0x0C uint32_t vtable_0x0C
// @field Unknown +0x150 uint32_t vtable_0x150
// @field Unknown +0x154 uint32_t vtable_0x154
// @field Unknown +0x2F8 float field_0x2F8
// @field Unknown +0x2FC float field_0x2FC
// @field Unknown +0x300 float field_0x300
// @field Unknown +0x304 uint32_t vtable_0x304
// @field Unknown +0x308 uint32_t field_0x308
// @field Unknown +0x30C float field_0x30C
// @field Unknown +0x310 float field_0x310
// @field Unknown +0x314 float field_0x314
// @field Unknown +0x318 float field_0x318
// @field Unknown +0x31C float field_0x31C
// @field Unknown +0x320 float field_0x320
// @field Unknown +0x17C uint32_t ptr_0x17C
// @field Unknown +0x180 uint32_t ptr_0x180
// @field Unknown +0x184 uint32_t ptr_0x184

void* __thiscall fn_005F0300(void* self, const void* other) {
    uint8_t* const s = static_cast<uint8_t*>(self);
    const uint8_t* const o = static_cast<const uint8_t*>(other);

    auto as_ptr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };
    auto as_u32 = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    // Read vtable slot at byte offset `off` of the object at address `obj`.
    auto vslot = [&](uint32_t obj, uint32_t off) -> uint32_t {
        const uint32_t vt = lift_field<uint32_t>(as_ptr(obj), 0);
        return lift_field<uint32_t>(as_ptr(vt), off);
    };

    ext_005EF180(self, other);

    lift_field<uint32_t>(s, 0x00) = 0x0096BA3Cu;
    lift_field<uint32_t>(s, 0x04) = 0x0096B9F4u;
    lift_field<uint32_t>(s, 0x08) = 0x0096B9B4u;
    lift_field<uint32_t>(s, 0x0C) = 0x0096B964u;
    lift_field<uint32_t>(s, 0x150) = 0x0096B950u;
    lift_field<uint32_t>(s, 0x154) = 0x0096B948u;

    lift_field<float>(s, 0x300) = 0.0f;
    lift_field<float>(s, 0x2FC) = 0.0f;
    lift_field<float>(s, 0x2F8) = 0.0f;
    lift_field<uint32_t>(s, 0x304) = 0x00968EACu;
    lift_field<uint32_t>(s, 0x308) = lift_field<uint32_t>(o, 0x308);

    ext_005EEDB0(self);

    // Replace the owned sub-object at `off` with `nw`, releasing the old one
    // through its scalar deleting destructor (vtable slot 0, flag 1) first.
    auto replace_subobject = [&](uint32_t off, void* nw) {
        const uint32_t old = lift_field<uint32_t>(s, off);
        const uint32_t newAddr = as_u32(nw);
        if (old != newAddr && old != 0) {
            using DelFn = void(__thiscall*)(void*, uint32_t);
            reinterpret_cast<DelFn>(static_cast<uintptr_t>(vslot(old, 0)))(as_ptr(old), 1u);
        }
        lift_field<uint32_t>(s, off) = newAddr;
    };

    // Sub-object at +0x17C (0x33C bytes).
    {
        void* const p = ext_006A5C62(0x33C);
        void* nw = nullptr;
        if (p != nullptr) {
            nw = ext_0061EB20(p);
        }
        replace_subobject(0x17C, nw);
    }

    // Sub-object at +0x180 (0x164 bytes).
    {
        void* const p = ext_006A5C62(0x164);
        void* nw = nullptr;
        if (p != nullptr) {
            nw = ext_0061EA70(p);
        }
        replace_subobject(0x180, nw);
    }

    // Sub-object at +0x184 (0x16C bytes).
    {
        void* const p = ext_006A5C62(0x16C);
        void* nw = nullptr;
        if (p != nullptr) {
            nw = ext_005EBFA0(p);
        }
        replace_subobject(0x184, nw);
    }

    // Copy the state of each source sub-object into this object's sub-object.
    const uint32_t srcSub[3] = {
        lift_field<uint32_t>(o, 0x17C),
        lift_field<uint32_t>(o, 0x180),
        lift_field<uint32_t>(o, 0x184),
    };
    const uint32_t dstOff[3] = {0x17C, 0x180, 0x184};
    for (int i = 0; i < 3; ++i) {
        const uint32_t dst = lift_field<uint32_t>(s, dstOff[i]);
        ext_005B6610(as_ptr(dst), as_ptr(srcSub[i]));
        uint8_t* const d = static_cast<uint8_t*>(as_ptr(dst));
        const uint8_t* const src = static_cast<const uint8_t*>(as_ptr(srcSub[i]));
        lift_field<float>(d, 0x154) = lift_field<float>(src, 0x154);
        lift_field<float>(d, 0x158) = lift_field<float>(src, 0x158);
        lift_field<float>(d, 0x15C) = lift_field<float>(src, 0x15C);
    }

    // Wire the two new sub-objects into the node graph.
    ext_00587920(self, as_ptr(lift_field<uint32_t>(s, 0x180)), 0);

    {
        const uint32_t obj = lift_field<uint32_t>(s, 0x17C);
        using VFunc = void(__thiscall*)(void*, void*);
        reinterpret_cast<VFunc>(static_cast<uintptr_t>(vslot(obj, 0xF8)))(as_ptr(obj), self);
    }
    {
        const uint32_t obj180 = lift_field<uint32_t>(s, 0x180);
        const uint32_t arg = lift_field<uint32_t>(s, 0x17C);
        using VFunc = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<VFunc>(static_cast<uintptr_t>(vslot(obj180, 0x100)))(as_ptr(obj180), arg);
    }

    ext_00587920(as_ptr(lift_field<uint32_t>(s, 0x17C)), as_ptr(lift_field<uint32_t>(s, 0x184)), 0);

    // Invoke vtable slot 0x20 on each sub-object's embedded subobject at +0x0C.
    for (uint32_t off : {0x17Cu, 0x180u, 0x184u}) {
        const uint32_t sub = lift_field<uint32_t>(s, off) + 0x0Cu;
        using VFunc = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<VFunc>(static_cast<uintptr_t>(vslot(sub, 0x20)))(as_ptr(sub), 0u);
    }

    lift_field<float>(s, 0x30C) = 0.0f;
    lift_field<float>(s, 0x310) = 0.0f;
    lift_field<float>(s, 0x314) = 0.0f;
    lift_field<float>(s, 0x318) = 0.0f;
    lift_field<float>(s, 0x31C) = 0.0f;
    lift_field<float>(s, 0x320) = 0.0f;

    return self;
}
} // namespace lift_005F0300

// [0x005F0AE0]
namespace lift_005F0AE0 {
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_005EEEF0(void* self);
void __thiscall ext_005EEDB0(void* self);
void* __thiscall ext_0061E840(void* self);
void __thiscall ext_00587920(void* self, void* child, uint8_t addToList);

// MSVCP80 IAT slots (called indirectly in the original).
extern void* mem_00924ECC; // operator+(const std::string&, const char*)
extern void* mem_00924FE4; // std::string::basic_string(const char*)
extern void* mem_00924FF4; // std::string::~basic_string()

// Rdata string literals used as std::string sources.
extern const char mem_0096B500[];
extern const char mem_0096B4F4[];
extern const char mem_0096B938[];

// MSVC 2005 std::string is 0x1C bytes (ptr, size, capacity, 16-byte buffer).
struct StdString {
    uint8_t raw[0x1C];
};

using DeletingDtor = void(__thiscall*)(void*, uint32_t);
using StrVirtFn = void(__thiscall*)(void*, void*);
using StrConcatFn = void* (*)(void* ret, void* lhs, const char* rhs);
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);

// @name NMData::MagnetJointData::ctor_005F0AE0
// @class NMData::MagnetJointData
// @summary Constructs an AnimatableTransform-derived object: runs base ctor, installs vtables, zeroes float fields, builds three sub-objects at +0x17C/+0x180/+0x184 with std::string names, and attaches them as child nodes.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 StdString field_0x14
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint32_t field_0x154
// @field Unknown +0x17C void* field_0x17C
// @field Unknown +0x180 void* field_0x180
// @field Unknown +0x184 void* field_0x184
// @field Unknown +0x2F8 uint32_t field_0x2F8
// @field Unknown +0x2FC uint32_t field_0x2FC
// @field Unknown +0x300 float field_0x300
// @field Unknown +0x304 float field_0x304
// @field Unknown +0x308 float field_0x308
// @field Unknown +0x30C float field_0x30C
// @field Unknown +0x310 float field_0x310
// @field Unknown +0x314 float field_0x314
void* __thiscall fn_005F0AE0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Reads the vtable pointer out of obj and returns the function stored at slot offset `off`.
    auto vslot = [](void* obj, size_t off) -> uintptr_t {
        auto* vt = *reinterpret_cast<uint8_t**>(obj);
        return lift_field<uint32_t>(vt, static_cast<ptrdiff_t>(off));
    };

    ext_005EEEF0(self);

    lift_field<uint32_t>(base, 0x00) = 0x0096BC4Cu;
    lift_field<uint32_t>(base, 0x04) = 0x0096BC04u;
    lift_field<uint32_t>(base, 0x08) = 0x0096BBC4u;
    lift_field<uint32_t>(base, 0x0C) = 0x0096BB74u;
    lift_field<uint32_t>(base, 0x150) = 0x0096BB60u;
    lift_field<uint32_t>(base, 0x154) = 0x0096BB58u;
    lift_field<uint32_t>(base, 0x2F8) = 0x00968EB4u;
    lift_field<uint32_t>(base, 0x2FC) = 0u;
    lift_field<float>(base, 0x308) = 0.0f;
    lift_field<float>(base, 0x304) = 0.0f;
    lift_field<float>(base, 0x300) = 0.0f;
    lift_field<float>(base, 0x314) = 0.0f;
    lift_field<float>(base, 0x310) = 0.0f;
    lift_field<float>(base, 0x30C) = 0.0f;

    ext_005EEDB0(self);

    // Allocates a 0x160-byte sub-object, constructs it, and replaces the slot at `offset`
    // (deleting the previous occupant through its vtable).
    auto make_sub = [&](size_t offset) -> void* {
        void* alloc = ext_006A5C62(0x160u);
        void* obj = alloc ? ext_0061E840(alloc) : nullptr;
        void* old = lift_field<void*>(base, static_cast<ptrdiff_t>(offset));
        if (obj != old && old != nullptr) {
            reinterpret_cast<DeletingDtor>(vslot(old, 0))(old, 1);
        }
        lift_field<void*>(base, static_cast<ptrdiff_t>(offset)) = obj;
        return obj;
    };

    // Builds "<member at +0x14> + lit" as a temporary std::string and passes it to obj's vfunc slot 0x5C.
    auto string_call = [&](void* obj, const char* lit) {
        StdString tmp{};
        auto concat = *reinterpret_cast<StrConcatFn*>(&mem_00924ECC);
        concat(&tmp, base + 0x14, lit);
        reinterpret_cast<StrVirtFn>(vslot(obj, 0x5C))(obj, &tmp);
        auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
        dtor(&tmp);
    };

    void* obj_17c = make_sub(0x17C);
    string_call(obj_17c, mem_0096B500);

    void* obj_180 = make_sub(0x180);
    string_call(obj_180, mem_0096B4F4);
    ext_00587920(self, obj_180, 0);

    void* obj_184 = make_sub(0x184);
    {
        StdString tmp{};
        auto ctor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
        ctor(&tmp, mem_0096B938);
        reinterpret_cast<StrVirtFn>(vslot(obj_184, 0x5C))(obj_184, &tmp);
        auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
        dtor(&tmp);
    }
    ext_00587920(lift_field<void*>(base, 0x17C), obj_184, 0);

    return self;
}
} // namespace lift_005F0AE0

// [0x005F0960]
namespace lift_005F0960 {
// @name FixedPathJointData::ctor_005F0960
// @class NMData::FixedPathJointData
// @summary Constructs an NMData::FixedPathJointData object, calling base constructor, setting vtables, zeroing +0x2f8, and calling vfunc_67.
// @field FixedPathJointData +0x00 void* vftable_0x00
// @field FixedPathJointData +0x04 void* vftable_0x04
// @field FixedPathJointData +0x08 void* vftable_0x08
// @field FixedPathJointData +0x0c void* vftable_0x0c
// @field FixedPathJointData +0x150 void* vftable_0x150
// @field FixedPathJointData +0x154 void* vftable_0x154
// @field FixedPathJointData +0x2f8 uint8_t field_0x2f8

extern void* ext_005EEEF0(void* self);
extern void ext_005EEDB0(void* self);

extern void* mem_0095A52C;
extern void* mem_0095A4E4;
extern void* mem_0095A4A4;
extern void* mem_0095A454;
extern void* mem_0095A440;
extern void* mem_0095A438;

void* sub_005F0960(void* self) {
    ext_005EEEF0(self);
    lift_field<void*>(self, 0x00) = &mem_0095A52C;
    lift_field<void*>(self, 0x04) = &mem_0095A4E4;
    lift_field<void*>(self, 0x08) = &mem_0095A4A4;
    lift_field<void*>(self, 0x0c) = &mem_0095A454;
    lift_field<void*>(self, 0x150) = &mem_0095A440;
    lift_field<void*>(self, 0x154) = &mem_0095A438;
    lift_field<uint8_t>(self, 0x2f8) = 0;
    ext_005EEDB0(self);
    return self;
}
} // namespace lift_005F0960
