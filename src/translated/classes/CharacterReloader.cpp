// Translated C++20 unit: src/translated/classes/CharacterReloader.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>
#include <new>
#include <string>

// [0x005AA020] CharacterReloader::vfunc_10 (37 bytes)
namespace lift_005AA020 {
// Import slot holding the address of the MSVC std::string copy constructor.
extern void* mem_00924FE0;

// @name CharacterReloader::vfunc_10
// @class CharacterReloader
// @summary Copy-constructs the std::string at src+0x04 into the caller-supplied return slot and returns that slot.
// @field CharacterReloader +0x04 std::string field_0x04
void* __stdcall fn_005AA020(void* ret, const void* src) {
    // Original: ecx = ret; push (src + 4); call [mem_00924FE0] (std::string copy ctor, thiscall, 1 stack arg); eax = ret.
    using CopyCtorFn = void(__thiscall*)(void* self, const void* other);
    auto copy_ctor = reinterpret_cast<CopyCtorFn>(mem_00924FE0);
    copy_ctor(ret, static_cast<const uint8_t*>(src) + 0x04);
    return ret;
}
} // namespace lift_005AA020

// [0x00678570] CharacterReloader::vfunc_13 (343 bytes)
namespace lift_00678570 {
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
void* ext_00640110(void* self, const char* name);
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
void ext_00427550(void* self, const char* name);

// MSVC import slots referenced by the original prologue/epilogue and std::string/iterator
// runtime calls. The lifted body reads std::string storage directly and omits the checked-iterator
// guards, so these slots are referenced only as metadata (not called).
extern int mem_00925134;   // _invalid_parameter_noinfo IAT slot
extern int mem_00924FE0;   // std::string copy-ctor IAT slot
extern int mem_00924FF0;   // std::string c_str IAT slot
extern int mem_00924FF4;   // std::string dtor IAT slot

namespace {

// MSVC x86 std::string: 16-byte SSO buffer (or heap pointer at +0), size at +0x10, capacity at +0x14.
const char* lift_c_str(const void* s) {
    const auto* p = static_cast<const unsigned char*>(s);
    uint32_t capacity = 0;
    std::memcpy(&capacity, p + 0x14, sizeof capacity);
    if (capacity >= 16) {
        return *reinterpret_cast<const char* const*>(p);
    }
    return reinterpret_cast<const char*>(p);
}

inline void* lift_at(void* base, std::size_t off) {
    return static_cast<unsigned char*>(base) + off;
}

// Virtual call through the object's vtable at byte offset byte_off.
template <typename R, typename... Args>
R lift_vcall(void* obj, std::size_t byte_off, Args... args) {
    void** vtbl = *static_cast<void***>(obj);
    using Fn = R (*)(void*, Args...);
    return reinterpret_cast<Fn>(vtbl[byte_off / sizeof(void*)])(obj, args...);
}

} // namespace

// @name CharacterReloader::vfunc_13
// @class CharacterReloader
// @summary Walks arg0's child vector; for each child whose name-matching test (vtable +0x38 on self) passes, resolves a named child under arg1 and reassigns its name from the child's string result.
// @field CharacterReloader +0x00 void* vtable
void fn_00678570(void* self, void* arg0, void* arg1) {
    (void)&mem_00925134;
    (void)&mem_00924FE0;
    (void)&mem_00924FF0;
    (void)&mem_00924FF4;

    // arg0 +0x3C: vector of child pointers (begin at +0x40, end at +0x44); arg0 +0x04: std::string name.
    void** begin = static_cast<void**>(*reinterpret_cast<void**>(lift_at(arg0, 0x40)));
    void** end   = static_cast<void**>(*reinterpret_cast<void**>(lift_at(arg0, 0x44)));

    for (void** it = begin; it < end; ++it) {
        void* child = *it;
        const char* childName = lift_c_str(lift_at(child, 0x04));

        if (!lift_vcall<bool>(self, 0x38)) {
            continue;
        }

        void* result = lift_vcall<void*>(child, 0x08, lift_at(arg0, 0x04));
        void* node = ext_00640110(arg1, childName);

        void* slot = node;
        ext_00427550(&slot, lift_c_str(result));
        self = slot;
    }
}
} // namespace lift_00678570

// [0x006786D0]
namespace lift_006786D0 {
extern void ext_006A6E9E(void); // thunk_MSVCR80___RTDynamicCast
void* ext_00664C60(void* out, const void* src);
void __thiscall ext_00640270(void* self, void* name);
extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FF4;

// @name CharacterReloader::vfunc_12
// @class CharacterReloader
// @summary Recursively loads XML elements and trimmed text nodes into a target object.
// @field CharacterReloader +0x00 void* vtable
void __thiscall fn_006786D0(void* self, void* node, void* target, uint8_t createTarget) {
    (void)mem_00925134;
    (void)mem_00924FF4;

    auto** vtable = *reinterpret_cast<void***>(self);

    void* obj = target;
    if (createTarget != 0) {
        using FnCreate = void* (__thiscall*)(void*, void*, void*);
        obj = reinterpret_cast<FnCreate>(vtable[0x3c / 4])(self, node, target);
    }

    if (obj == nullptr) {
        return;
    }

    using FnVoid2 = void(__thiscall*)(void*, void*, void*);
    reinterpret_cast<FnVoid2>(vtable[0x40 / 4])(self, node, obj);
    reinterpret_cast<FnVoid2>(vtable[0x34 / 4])(self, node, obj);

    auto** begin = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(node) + 0x24 + 0x04);
    auto** end = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(node) + 0x24 + 0x08);

    for (auto** it = begin; it < end; ++it) {
        void* child = *it;
        auto** childVtable = *reinterpret_cast<void***>(child);
        using FnIsType = uint8_t(__thiscall*)(void*, int);
        if (reinterpret_cast<FnIsType>(childVtable[0x0c / 4])(child, 1) != 0) {
            using FnDynCast = void* (__cdecl*)(void*, int, void*, void*, int);
            void* casted = reinterpret_cast<FnDynCast>(ext_006A6E9E)(
                child, 0, reinterpret_cast<void*>(0x00A9B14C), reinterpret_cast<void*>(0x00A85878), 1);
            using FnVfunc12 = void(__thiscall*)(void*, void*, void*, uint8_t);
            reinterpret_cast<FnVfunc12>(vtable[0x30 / 4])(self, casted, obj, 1);
        } else if (reinterpret_cast<FnIsType>(childVtable[0x0c / 4])(child, 3) != 0) {
            std::string rawText;
            using FnGetText = void(__thiscall*)(void*, void*);
            reinterpret_cast<FnGetText>(childVtable[0x08 / 4])(child, &rawText);
            std::string trimmedText;
            void* trimmedPtr = ext_00664C60(&trimmedText, &rawText);
            ext_00640270(obj, trimmedPtr);
        }
    }

    reinterpret_cast<FnVoid2>(vtable[0x44 / 4])(self, node, target);
}
} // namespace lift_006786D0

// [0x006783A0]
namespace lift_006783A0 {
// @name CharacterReloader::vfunc_1
// @class CharacterReloader
// @summary Serializes the character XML document and writes it to the configured file path if enabled.
// @field CharacterReloader +0x04 std::string field_0x04
// @field CharacterReloader +0x18 uint32_t field_0x18
// @field CharacterReloader +0x20 uint32_t field_0x20
// @field CharacterReloader +0x24 void* field_0x24
// @field CharacterReloader +0x28 uint8_t field_0x28

extern void* __thiscall ext_006405C0(void* self, const char* arg0); // ctor_006405C0
extern void __thiscall ext_006408C0(void* self, std::string* arg0, void* arg1); // initRecord_ptrDefaultsWord0C
extern void __thiscall ext_006410D0(void* self, void* ctx); // AdvXMLParser::Document::vfunc_5
extern void __cdecl ext_00663DB0(const char* path); // ensureParentDirectories
extern void __cdecl ext_00663470(const char* path, std::string* content); // compressAndEncryptString
extern void __thiscall ext_0063F750(void* self); // destroyStringsThenBase_0063F750

extern uint32_t mem_00924FE8;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00928B5D;
extern uint32_t mem_00B53B30;

extern void __thiscall fn_006783A0(void* self, uint32_t arg0) {
    (void)mem_00924FE8;
    (void)mem_00924FF0;
    (void)mem_00924FF4;

    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void** vtable = *reinterpret_cast<void***>(self);

    std::string tmp_str;
    using VFunc28 = std::string* (__thiscall*)(void*, std::string*, uint32_t);
    reinterpret_cast<VFunc28>(vtable[0x28 / 4])(self, &tmp_str, arg0);

    alignas(4) uint8_t doc_obj[0x80];
    ext_006405C0(doc_obj, tmp_str.c_str());

    void* child = *reinterpret_cast<void**>(doc_obj + 0x78);
    *reinterpret_cast<uint32_t*>(self_bytes + 0x20) = arg0;
    if (child == nullptr) {
        child = &mem_00B53B30;
    }
    *reinterpret_cast<void**>(self_bytes + 0x24) = child;

    vtable = *reinterpret_cast<void***>(self);
    using VFunc2C = void (__thiscall*)(void*);
    reinterpret_cast<VFunc2C>(vtable[0x2C / 4])(self);

    void* field_24 = *reinterpret_cast<void**>(self_bytes + 0x24);
    *reinterpret_cast<uint8_t*>(self_bytes + 0x28) = 1;
    vtable = *reinterpret_cast<void***>(self);
    using VFunc30 = void (__thiscall*)(void*, uint32_t, void*, uint32_t);
    reinterpret_cast<VFunc30>(vtable[0x30 / 4])(self, arg0, field_24, 0);

    vtable = *reinterpret_cast<void***>(self);
    using VFunc48 = void (__thiscall*)(void*);
    reinterpret_cast<VFunc48>(vtable[0x48 / 4])(self);

    std::string xml_out;
    vtable = *reinterpret_cast<void***>(self);
    using VFunc4C = uint8_t (__thiscall*)(void*, uint32_t);
    uint8_t flag = reinterpret_cast<VFunc4C>(vtable[0x4C / 4])(self, 2);

    void* indent = (flag != 0) ? static_cast<void*>(&mem_00928B5D) : nullptr;
    alignas(4) uint8_t ctx[0x20];
    ext_006408C0(ctx, &xml_out, indent);
    ext_006410D0(doc_obj, ctx);

    if (*reinterpret_cast<uint32_t*>(self_bytes + 0x18) != 0) {
        std::string* path_str = reinterpret_cast<std::string*>(self_bytes + 0x04);
        ext_00663DB0(path_str->c_str());
        ext_00663470(path_str->c_str(), &xml_out);
    }

    ext_0063F750(doc_obj);
}
} // namespace lift_006783A0

// [0x005AA090] CharacterReloader::vfunc_15 (517 bytes)
namespace lift_005AA090 {
// Known callee 0x0063EFE0: sub_0063EFE0 (Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.)
void* __thiscall ext_0063EFE0(void* self, const char* name);
// Callee 0x0045DFB0 (57B): thiscall, one stack arg (const char*), returns object pointer.
void* __thiscall ext_0045DFB0(void* self, const char* name);
// Callee 0x0045DB50 (49B): thiscall, no stack args, returns bool.
uint8_t __thiscall ext_0045DB50(void* self);
// Callee 0x005A9110 (1890B): thiscall, no stack args; constructs the local BackGroundData-style object.
void __thiscall ext_005A9110(void* self);
// Known callee 0x00401D00: AVIIO::vfunc_7 (Passes the C string of a std::string argument to the object's vtable slot +0x20.)
void __thiscall ext_00401D00(void* self, void* str);
// Known callee 0x006404E0: Unknown::createChild_006404E0 (Allocates and constructs a 0x64-byte child object with the given name, registers it via sub_00640240, and returns it (or 0x00B53B30 for sentinel receivers).)
void* __thiscall ext_006404E0(void* self, const char* name);
// Known callee 0x005A2FB0: NMData::BackGroundData::vfunc_3 (Serializes BackGroundData properties, child components, and scene elements to an XML node.)
void* __thiscall ext_005A2FB0(void* self, void* node);
// Known callee 0x00640110: Unknown::findOrCreateChild_00640110 (Looks up an element by name via ext_0063F620; if that result (or the receiver) is a sentinel, allocates a 0x3c-byte child built from the name, appends the result to self+0x3c, and returns it (null on allocation failure). Sentinel receivers return 0x00B53A34.)
void* __thiscall ext_00640110(void* self, const char* name);
// Known callee 0x00427550: ResetChildAndAssignName (Clears the owned objects of the object referenced by this+0x00, then assigns the given C string as the child name via assignOrCreateChild.)
void __thiscall ext_00427550(void* self, const char* name);
// Known callee 0x00662810: Unknown::setChildNameFromStr_00662810 (If the name object's +0x14 field is non-zero, find/create a child via ext_00640110 and assign the object's C string as its name via ext_00427550.)
void __cdecl ext_00662810(void* self, const void* arg, void* name_obj);
// Known callee 0x005A9970: Unknown::destroy_005A9970 (Destructor that resets vtables, clears owned tree/vector/pointer/string members, and runs base teardowns.)
void __thiscall ext_005A9970(void* self);
// Known callee 0x00678500: XMLConverter::vfunc_15 (Creates a child object on the target using this converter's name string at +0x04.)
void* __thiscall ext_00678500(void* self, void* target, void* arg1);

// MSVC import slots (MSVCP80) and rdata/data constants referenced by the original code.
extern uint32_t mem_00924FC0; // operator==(const std::string&, const char*) IAT slot (cdecl)
extern uint32_t mem_00A9ED98; // const char* constant "name" for createChild
extern uint32_t mem_00A9EDA0; // const char* constant compared against arg0->vfield+0x20->+0x04
extern uint32_t mem_00A9F23C; // const char* constant compared against arg0->+0x20->+0x20->+0x04
extern uint32_t mem_00A9F838; // const char* constant used as lookup key
extern uint32_t mem_00924FC4; // operator==(const std::string&, const std::string&) IAT slot (cdecl)
extern uint32_t mem_00A9F288; // const char* constant for sub_0045DFB0
extern uint32_t mem_00A9F6C8; // const char* constant for second sub_0063EFE0 lookup
extern uint32_t mem_00924FF0; // std::string::c_str IAT slot (thiscall)
extern uint32_t mem_00A9F88C; // const char* constant used as lookup key / child name
extern uint32_t mem_00924FF4; // std::string dtor IAT slot (thiscall)

namespace {

// MSVC std::string (VC8) occupies 0x18 bytes; manipulated here through the MSVCP80 IAT slots.
constexpr std::size_t kMsvcStringSize = 0x18;
// Frame-local BackGroundData-style object: spans [esp+0x48, esp+0x6A0) in the original frame.
constexpr std::size_t kLocalObjSize = 0x658;

inline const char* cstr_value(uint32_t v) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(v));
}

inline bool msvc_str_eq_cstr(const void* s, const char* rhs) {
    using Fn = uint8_t (__cdecl*)(const void*, const char*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FC0))(s, rhs) != 0;
}

inline bool msvc_str_eq_str(const void* a, const void* b) {
    using Fn = uint8_t (__cdecl*)(const void*, const void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FC4))(a, b) != 0;
}

inline const char* msvc_str_c_str(const void* s) {
    using Fn = const char* (__thiscall*)(const void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FF0))(s);
}

inline void msvc_str_dtor(void* s) {
    using Fn = void (__thiscall*)(void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

// Virtual call through vtable slot `byte_off` of `obj` that returns a std::string via hidden out pointer.
inline void* vcall_string_out(void* obj, std::size_t byte_off, void* out) {
    void** vtbl = *static_cast<void***>(obj);
    using Fn = void* (__thiscall*)(void* self, void* out);
    return reinterpret_cast<Fn>(vtbl[byte_off / sizeof(void*)])(obj, out);
}

inline uint8_t* at(void* base, std::size_t off) {
    return static_cast<uint8_t*>(base) + off;
}

} // namespace

// @name CharacterReloader::vfunc_15
// @class CharacterReloader
// @summary Validates arg0's name chain against constants; on match builds a named child under arg1, serializes arg0 into it and renames it, otherwise delegates to XMLConverter::vfunc_15.
// @field CharacterReloader +0x2c std::string field_0x2c
// @field CharacterReloader +0x48 std::string field_0x48
uint32_t __thiscall fn_005AA090(void* self, void* arg0, void* arg1) {
    (void)mem_00924FC0;
    (void)mem_00A9ED98;
    (void)mem_00A9EDA0;
    (void)mem_00A9F23C;
    (void)mem_00A9F838;
    (void)mem_00924FC4;
    (void)mem_00A9F288;
    (void)mem_00A9F6C8;
    (void)mem_00924FF0;
    (void)mem_00A9F88C;
    (void)mem_00924FF4;

    // Name chain: arg0->name == K1, arg0->+0x20->name == K2, arg0->+0x20->+0x20->name == K3.
    void* child20 = *reinterpret_cast<void**>(at(arg0, 0x20));
    void* child40 = *reinterpret_cast<void**>(at(child20, 0x20));
    bool matched = msvc_str_eq_cstr(at(arg0, 0x04), cstr_value(mem_00A9ED98)) &&
                   msvc_str_eq_cstr(at(child20, 0x04), cstr_value(mem_00A9EDA0)) &&
                   msvc_str_eq_cstr(at(child40, 0x04), cstr_value(mem_00A9F23C));

    if (matched) {
        alignas(8) uint8_t tmpA[kMsvcStringSize];
        void* item = ext_0063EFE0(arg0, cstr_value(mem_00A9F838));
        vcall_string_out(item, 0x08, tmpA);

        if (msvc_str_eq_str(tmpA, at(self, 0x48))) {
            bool cond = ext_0045DB50(ext_0045DFB0(arg0, cstr_value(mem_00A9F288))) != 0;
            bool ok = !cond || (ext_0045DB50(ext_0063EFE0(arg0, cstr_value(mem_00A9F6C8))) != 0);

            if (ok) {
                alignas(8) uint8_t tmpB[kMsvcStringSize];
                alignas(8) uint8_t obj48[kLocalObjSize];
                void* nodeLocal = nullptr;

                ext_005A9110(obj48);
                ext_00401D00(obj48, at(self, 0x2c));

                void* child = ext_006404E0(arg1, cstr_value(mem_00A9ED98));
                ext_005A2FB0(obj48, child);

                nodeLocal = ext_00640110(child, cstr_value(mem_00A9F838));
                ext_00427550(&nodeLocal, msvc_str_c_str(tmpA));

                void* item3 = ext_0063EFE0(arg0, cstr_value(mem_00A9F88C));
                void* rB = vcall_string_out(item3, 0x08, tmpB);
                ext_00662810(child, cstr_value(mem_00A9F88C), rB);

                msvc_str_dtor(tmpB);
                ext_005A9970(obj48);
                msvc_str_dtor(tmpA);
                return 0;
            }
        }

        msvc_str_dtor(tmpA);
    }

    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
        ext_00678500(self, arg0, arg1)));
}
} // namespace lift_005AA090
