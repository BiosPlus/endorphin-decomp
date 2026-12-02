// Translated C++20 unit: src/translated/classes/LightList.cpp
#include "lift_compat.h"
#include "LightList.h"

// [0x0054F850]
namespace lift_0054F850 {
// @name LightList::vfunc_1
// @class LightList
// @summary Walks a source's Item* vector, matches each item's name against fixed keys to fill this's flags and float4, and appends Light objects for matching items.
// @field LightList +0x04 float[4] field_0x04
// @field LightList +0x14 uint8_t field_0x14
// @field LightList +0x15 uint8_t field_0x15
// @field LightList +0x16 uint8_t field_0x16
// @field LightList +0x18 uint8_t[12] field_0x18

extern void ext_0054F300(void* self); // LightList::InitStateAndCopyTail_0054F300
extern void* ext_004275C0(void* self, void* out_str); // getDefaultConstantPtr
extern void ext_00427640(void* out, void* obj); // checkStringEqualsConst
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch
extern uint32_t ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern uint32_t ext_0063F530(void* self, uint32_t name, uint32_t arg1, uint32_t arg2); // findNamedEntryValue_0063F530
extern void ext_0066A550(void* self, uint32_t value); // readFloat4FromData
extern void* ext_0054E7F0(void* self, uint32_t a1); // ctorFromXmlNode
extern void ext_0054F7A0(void* self, const void* value); // LightList::emplaceBack_0054F7A0
extern void ext_0054E360(void* self); // initSubobjectsAndResetVptr

// IAT slots (MSVCP80 / MSVCR80 imports), called through the slot value.
extern void* mem_00924FC0;   // basic_string operator==(const string&, const char*)
extern void* mem_00924FE0;   // basic_string copy ctor
extern void* mem_00924FF4;   // basic_string dtor
extern void* mem_00925134;   // _invalid_parameter_noinfo (checked-iterator asserts)

extern uint32_t mem_00A9F604;
extern uint32_t mem_00A9FA60;
extern uint32_t mem_00A9F784;
extern uint32_t mem_00A9EE48;
extern uint32_t mem_00A9F2AC;
extern uint32_t mem_00A9ED08;
extern uint32_t mem_00A9FAF8;
extern uint32_t mem_00A9EDD0;
extern uint32_t mem_0092F10C; // "true"

// Checked vector iterator as laid out in the 32-bit original.
struct CheckedVecIter {
    uint32_t container;
    uint32_t parent;
    uint32_t ptr;
};

static inline uint8_t* addr(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

static inline uint32_t gaddr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static uint32_t normalize_light_color_container(uint32_t val) {
    if (val == 0x00B53A34 || val == 0x00B53B30 || val == 0x00B53AB0 ||
        val == 0x00B53A70 || val == 0x00B53AF0) {
        return 0x00B53B30;
    }
    return val;
}

void __thiscall fn_0054F850(uint8_t* self, uint8_t* src) {
    using StrEqFn   = uint8_t (__cdecl*)(void* str, uint32_t cstr);
    using StrCopyFn = void (__thiscall*)(void* self, const void* src);
    using StrDtorFn = void (__thiscall*)(void* self);
    using VFn       = void* (__thiscall*)(void* self, void* out);

    StrEqFn   str_eq   = *reinterpret_cast<StrEqFn*>(&mem_00924FC0);
    StrCopyFn str_copy = *reinterpret_cast<StrCopyFn*>(&mem_00924FE0);
    StrDtorFn str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    // Checked-iterator guards in the original call _invalid_parameter_noinfo
    // only on out-of-range state; they are omitted here.
    (void)&mem_00925134;

    ext_0054F300(self);

    // Phase 1: src's vector of Item* at src+0x3c (begin = src+0x40, end = src+0x44).
    uint32_t cur = lift_field<uint32_t>(src, 0x40);
    const uint32_t vend = lift_field<uint32_t>(src, 0x44);
    for (; cur < vend; cur += 4) {
        uint32_t item = *reinterpret_cast<uint32_t*>(addr(cur));
        uint32_t slot = item;
        uint8_t tmp[0x1C];

        if (str_eq(addr(item + 4), mem_00A9F604)) {
            void* s = ext_004275C0(&slot, tmp);
            lift_field<uint8_t>(self, lifted_layout::LightList_Fields::kOffset_flag14) = str_eq(s, gaddr(&mem_0092F10C));
            str_dtor(tmp);
        } else if (str_eq(addr(item + 4), mem_00A9FA60)) {
            ext_00427640(self + 0x15, &slot);
        } else if (str_eq(addr(item + 4), mem_00A9F784)) {
            ext_00427640(self + 0x16, &slot);
        }
    }

    // Phase 2: iterator window over src's vector at src+0x24 (begin = src+0x28, end = src+0x2c).
    const uint32_t cont = gaddr(src + 0x24);
    CheckedVecIter it1{cont, cont, lift_field<uint32_t>(src, 0x28)};
    ext_00427A60(&it1);
    CheckedVecIter it2{cont, cont, lift_field<uint32_t>(src, 0x2c)};
    ext_00427A60(&it2);

    while (it1.ptr < it2.ptr) {
        uint32_t item = *reinterpret_cast<uint32_t*>(addr(it1.ptr));
        uint8_t key[0x1C];
        str_copy(key, addr(item + 4));

        if (str_eq(key, mem_00A9EE48) || str_eq(key, mem_00A9F2AC)) {
            uint8_t light[0x68];
            void* obj = ext_0054E7F0(light, item);
            ext_0054F7A0(self + 0x18, obj);
            ext_0054E360(light);
        } else if (str_eq(key, mem_00A9ED08)) {
            uint8_t* found = addr(ext_0063EFE0(addr(item), mem_00A9F604));
            uint8_t s6c[0x1C];
            uint32_t vtbl = lift_field<uint32_t>(found, 0);
            uint32_t vfn = lift_field<uint32_t>(addr(vtbl), 8);
            VFn fn = reinterpret_cast<VFn>(static_cast<uintptr_t>(vfn));
            void* r = fn(found, s6c);
            uint8_t bl = str_eq(r, mem_00A9FAF8);
            str_dtor(s6c);
            if (bl) {
                uint32_t v = ext_0063F530(addr(item), mem_00A9EDD0, 0, 1);
                v = normalize_light_color_container(v);
                ext_0066A550(self + 4, v);
            }
        }

        str_dtor(key);
        it1.ptr += 4;
        ext_00427A60(&it1);
    }
}
} // namespace lift_0054F850
