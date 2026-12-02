// Translated C++20 unit: src/translated/Properties/GWCPropertiesControlDriver.cpp
#include "lift_compat.h"
#include "Properties_GWCPropertiesControlDriver.h"

// [0x0041DED0] Properties::GWCPropertiesControlDriver::vfunc_5 (60 bytes)
namespace lift_0041DED0 {
// @name Properties::GWCPropertiesControlDriver::vfunc_5
// @class Properties::GWCPropertiesControlDriver
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
// @field Properties::GWCPropertiesControlDriver +0x30 uint32_t begin
// @field Properties::GWCPropertiesControlDriver +0x34 uint32_t end
extern uint32_t mem_00925134; // "P{b"
void __thiscall ext_0048EF80(void* self, void* out_iter, void* container1, uint32_t begin_it, void* container2, uint32_t end_it);

// @field NMData::RealChannel +0x30 uint32_t begin
// @field NMData::RealChannel +0x34 uint32_t end
void __thiscall fn_0041DED0(uint8_t* self) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    uint8_t* vec = self + 0x1C;
    uint32_t end_val = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end_val) {
        invalid_param();
    }

    uint32_t begin_val = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (begin_val > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        invalid_param();
    }

    uint32_t local_iter[2] = {};
    ext_0048EF80(vec, local_iter, vec, begin_val, vec, end_val);
}
} // namespace lift_0041DED0

// [0x0041CA70] Properties::GWCPropertiesControlDriver::vfunc_8 (21 bytes)
namespace lift_0041CA70 {
// Known callee 0x006AD180: getDerefField0x4 (Reads a pointer at offset 0x4 and returns the dereferenced 32-bit value.)
extern uint32_t ext_006AD180(void* self); // getDerefField0x4

// @name Properties::GWCPropertiesControlDriver::vfunc_8
// @class Properties::GWCPropertiesControlDriver
// @summary Returns 0 for a null argument; otherwise forwards the argument to ext_006AD180 and returns its result.
// (no fields accessed by this function; +0x30 begin / +0x34 end are not touched)
uint32_t fn_0041CA70(void* self) {
    if (self == nullptr) {
        return 0;
    }
    return ext_006AD180(self);
}
} // namespace lift_0041CA70

// [0x0041E400]
namespace lift_0041E400 {
extern uint32_t* ext_00598FF0(void* self, const uint32_t* val); // Properties::GWCPropertiesControlDriver::advanceIteratorInRange_00598FF0
extern int ext_006A63BE(void* self, void* arg); // thunk_MFC80_ord_3952
extern void* ext_006AEC60(void); // GWCCategoryItem::vfunc_0
extern uint8_t ext_006AEC90(void* self); // NullRelationship::vfunc_49
extern bool ext_0041E160(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag); // SortedVector::insertUniqueOrThrow
extern void (*mem_00925134)(void); // "P{b"

// @name Properties::GWCPropertiesControlDriver::vfunc_4
// @class Properties::GWCPropertiesControlDriver
// @summary Walks a node list and records a 1/2 flag per matching entry in the driver's sorted map.
// @field Properties::GWCPropertiesControlDriver +0x0c void* owner
// @field Properties::GWCPropertiesControlDriver +0x1c uint32_t map
void fn_0041E400(void* self, void* list, uint32_t key) {
    uint8_t* me = (uint8_t*)self;
    uint8_t* owner = *(uint8_t**)(me + 0x0c);
    if (!owner || *(uint32_t*)(owner + 0x19c) != key) return;

    uint8_t* sentinel = *(uint8_t**)((uint8_t*)list + 4);
    uint8_t* node = *(uint8_t**)sentinel;
    while (node != *(uint8_t**)((uint8_t*)list + 4)) {
        void* item = *(void**)(node + 0x44);
        if (ext_006A63BE(item, ext_006AEC60())) {
            uint32_t val = *(uint32_t*)(node + 0x1c);
            void* map = me + 0x1c;
            uint32_t* slot = ext_00598FF0(map, &val);
            uint32_t flag = (ext_006AEC90(item) != 0) ? 2u : 1u;
            if (slot) {
                *slot = flag;
            } else {
                ext_0041E160(map, &val, &flag, 1);
            }
        }
        if (node == *(uint8_t**)((uint8_t*)list + 4)) mem_00925134();
        node = *(uint8_t**)node;
    }
}
} // namespace lift_0041E400

// [0x0041D610]
namespace lift_0041D610 {
extern void* __thiscall ext_006B4440(void* self); // getIntField44
extern void* __cdecl ext_006A6E9E(void* ptr, int32_t vfDelta, void* srcType, void* dstType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void* __thiscall ext_0041CEB0(void* self, void* outStr); // forwardToSubobjectSlot4
extern void* __thiscall ext_006AD180(void* self); // getDerefField0x4
extern uint32_t __thiscall ext_006AD970(void* self); // getIntField04

extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FF4;
extern uint32_t mem_00991074;
extern uint32_t mem_00991070;
extern uint32_t mem_009242F0;
extern uint32_t mem_00991078;
extern uint32_t mem_00991080;

// @name Properties::GWCPropertiesControlDriver::vfunc_7
// @class Properties::GWCPropertiesControlDriver
// @summary Updates a property target or control value from a property control event based on its property type.
// @field PropertyTarget +0x58 uint8_t/uint32_t/double field_0x58
void __thiscall fn_0041D610(void* self, void* arg1, void* arg2) {
    (void)self;
    void* prop = ext_006B4440(arg1);
    if (!prop) {
        void* casted = ext_006A6E9E(arg1, 0, reinterpret_cast<void*>(0x00A2F08C), reinterpret_cast<void*>(0x00A2F0AC), 0);
        if (casted) {
            uint8_t tmpStr[0x1C]{};
            ext_0041CEB0(arg2, tmpStr);
            auto cStrFn = reinterpret_cast<const char* (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF0));
            const char* str = cStrFn(tmpStr);
            auto** vtbl = *reinterpret_cast<void***>(casted);
            reinterpret_cast<void (__thiscall*)(void*, const char*)>(vtbl[0x30 / 4])(casted, str);
            auto dtorFn = reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
            dtorFn(tmpStr);
        }
        return;
    }

    void* target = ext_006AD180(arg1);
    uint32_t propType = ext_006AD970(ext_006B4440(arg1));

    if (propType == mem_00991074) {
        void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg2) + 0x04);
        auto** vtbl = *reinterpret_cast<void***>(sub);
        uint8_t val = reinterpret_cast<uint8_t (__thiscall*)(void*, void*)>(vtbl[0x0C / 4])(sub, arg2);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(target) + 0x58) = val;
    } else if (propType == mem_00991070) {
        void* propObj = ext_006B4440(arg1);
        uint8_t tmpStr[0x1C]{};
        ext_0041CEB0(arg2, tmpStr);
        auto cStrFn = reinterpret_cast<const char* (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF0));
        const char* str = cStrFn(tmpStr);
        void* cstringArg = nullptr;
        auto cstrCtor = reinterpret_cast<void (__thiscall*)(void*, const char*)>(static_cast<uintptr_t>(mem_009242F0));
        cstrCtor(&cstringArg, str);
        auto** vtbl = *reinterpret_cast<void***>(propObj);
        reinterpret_cast<void (__thiscall*)(void*, void*)>(vtbl[0x0C / 4])(propObj, cstringArg);
        auto dtorFn = reinterpret_cast<void (__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4));
        dtorFn(tmpStr);
    } else if (propType == mem_00991078) {
        void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg2) + 0x04);
        auto** vtbl = *reinterpret_cast<void***>(sub);
        uint32_t val = reinterpret_cast<uint32_t (__thiscall*)(void*, void*)>(vtbl[0x08 / 4])(sub, arg2);
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(target) + 0x58) = val;
    } else if (propType == mem_00991080) {
        void* sub = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg2) + 0x04);
        auto** vtbl = *reinterpret_cast<void***>(sub);
        double val = reinterpret_cast<double (__thiscall*)(void*, void*)>(vtbl[0x04 / 4])(sub, arg2);
        *reinterpret_cast<double*>(reinterpret_cast<uint8_t*>(target) + 0x58) = val;
    }
}
} // namespace lift_0041D610

// [0x0041D3D0] Properties::GWCPropertiesControlDriver::vfunc_3 (52 bytes)
namespace lift_0041D3D0 {
extern void* __thiscall ext_006A89B0(void* self, uint32_t targetId); // findItemByIdInArray
extern void __thiscall ext_006A7BC0(void* self, void* item); // setFieldAt0x68
extern void __thiscall ext_006AC2E0(void* self); // CWnd_UnlockAndRedraw
extern void __thiscall ext_006A93A0(void* self, uint8_t enable); // CWnd_EnableToolTips

// @name Properties::GWCPropertiesControlDriver::vfunc_3
// @class Properties::GWCPropertiesControlDriver
// @summary Clears active flag, selects item by ID if found, unlocks/redraws owner window, and enables tooltips.
// @field Properties::GWCPropertiesControlDriver +0x0C void* owner
// @field Properties::GWCPropertiesControlDriver +0x18 uint32_t field_0x18
// @field Properties::GWCPropertiesControlDriver +0x2C uint8_t field_0x2C
void __thiscall fn_0041D3D0(void* self) {
    uint32_t targetId = lift_field<uint32_t>(self, 0x18);
    lift_field<uint8_t>(self, lifted_layout::Properties_GWCPropertiesControlDriver_Fields::kOffset_end_cap) = 0;

    void* item = ext_006A89B0(lift_field<void*>(self, lifted_layout::Properties_GWCPropertiesControlDriver_Fields::kOffset_owner), targetId);
    if (item != nullptr) {
        ext_006A7BC0(lift_field<void*>(self, lifted_layout::Properties_GWCPropertiesControlDriver_Fields::kOffset_owner), item);
    }

    ext_006AC2E0(lift_field<void*>(self, lifted_layout::Properties_GWCPropertiesControlDriver_Fields::kOffset_owner));
    ext_006A93A0(lift_field<void*>(self, lifted_layout::Properties_GWCPropertiesControlDriver_Fields::kOffset_owner), 1);
}
} // namespace lift_0041D3D0

// [0x0041E5A0] Properties::GWCPropertiesControlDriver::vfunc_0
namespace lift_0041E5A0 {

extern void* (__cdecl* mem_009242F0)(void); // MFC80!ord_304 (CStringT ctor)
extern void (__cdecl* mem_009242F4)(void); // MFC80!ord_578 (CStringT dtor)
extern void* (__cdecl* mem_009244D4)(void); // MFC80!ord_781 (CStringT::operator=)
extern void* (__cdecl* mem_00924FDC)(void); // MSVCP80 std::string::operator=
extern void* (__cdecl* mem_00924FE0)(void); // MSVCP80 std::string::ctor(const std::string&)
extern void* (__cdecl* mem_00924FE4)(void); // MSVCP80 std::string::ctor(const char*)
extern void* (__cdecl* mem_00924FE8)(void); // MSVCP80 std::string::ctor()
extern const char* (__cdecl* mem_00924FF0)(void); // MSVCP80 std::string::c_str
extern void (__cdecl* mem_00924FF4)(void); // MSVCP80 std::string::dtor
extern void (__cdecl* mem_00925134)(void); // MSVCR80!_invalid_parameter_noinfo

extern uint32_t mem_00991070;
extern uint32_t mem_00991074;
extern uint32_t mem_00991078;
extern uint32_t mem_00ACC56C;
extern uint32_t mem_00ACC570;
extern uint32_t mem_00B599BC;
extern uint32_t mem_00B5D220;
extern uint32_t mem_00B5D224;

extern void* __cdecl ext_006A6E9E(void* ptr, int32_t vf_delta, void* src_type, void* dst_type, int32_t is_ref); // thunk_MSVCR80___RTDynamicCast
extern intptr_t __thiscall ext_00673B90(void* self); // Properties::GWCPropertiesControlDriver::findFirstValidNode
extern void __thiscall ext_006616C0(void* self); // ForwardToSubobject7
extern int32_t __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void* __thiscall ext_00676780(void* self); // Properties::GWCPropertiesControlDriver::GWCPropertiesControlDriver
extern bool __thiscall ext_00677900(void* self, void* arg1, void* arg2); // Properties::GWCPropertiesControlDriver::loadListIntoReversedVector_00677900
extern void* __thiscall ext_00676230(void* self, void* ret_str); // formatObjectWithChildren
extern void* __thiscall ext_00675100(void* self, void* key_str); // thunk_findValueAtIterator
extern DWORD* __thiscall ext_00675000(void* self, DWORD* dst); // initDwordToZero_00675000
extern void* __thiscall ext_0041CF50(void* self, void* other); // assignFromOther_0041CF50
extern void __thiscall ext_00673B80(void* self, DWORD value); // SetIntValueAndSetFlag
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_00673B60(void* self); // SubObject::getInlineOrDelegate
extern void* __thiscall ext_006AFD40(void* self, uint32_t arg1, const char* arg2); // GWCTreeItem::createAndAppendChildItemWithTempString
extern void* __thiscall ext_006ABF00(void* self, uint32_t arg1, const char* arg2, uint32_t arg3); // wrapperWithTempString
extern void* __thiscall ext_0041CEB0(void* self, void* out_str); // forwardToSubobjectSlot4
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006B0520(void* self, uint32_t arg1, void* arg2, uint8_t arg3, const char* arg4, const char* arg5, uint32_t arg6, uint32_t arg7); // Properties::GWCPropertiesControlDriver::GWCPropertiesControlDriver
extern void* __thiscall ext_006AF770(void* self, void* item); // GWCTreeItem::appendChildItem
extern void* __thiscall ext_006A8760(void* self, void* item); // Container::appendItem
extern void* __thiscall ext_006B0280(void* self, uint32_t arg1, void* arg2, uint8_t arg3, uint32_t arg4); // Properties::GWCPropertiesControlDriver::GWCPropertiesControlDriver
extern uint32_t* __thiscall ext_00598FF0(void* self, const uint32_t* val); // Properties::GWCPropertiesControlDriver::advanceIteratorInRange_00598FF0
extern bool __thiscall ext_0041E160(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag); // SortedVector::insertUniqueOrThrow
extern void __thiscall ext_006AEC70(void* self, uint8_t expanded); // TreeListItem::setExpanded
extern void* __thiscall ext_006AFCD0(void* self, uint32_t arg0, const char* arg1, uint32_t arg2, void* arg3, uint32_t arg4); // GWCTreeItem::addChildItemWithString
extern uint32_t __thiscall ext_006A8840(void* self, uint32_t arg0); // Properties::GWCPropertiesControlDriver::invokeSubobjectB0Thunk
extern void __thiscall ext_006AD060(void* self, uint32_t arg); // SelectionBuffer::vfunc_0
extern void* __thiscall ext_006B0040(void* self); // initVtable_006B0040
extern void* __thiscall ext_006B4440(void* self); // getIntField44
extern void __thiscall ext_006AD920(void* self, void* arg); // Properties::GWCPropertiesControlDriver::call_vfunc_9
extern int32_t __thiscall ext_0060E860(void* self); // getVectorSize56
extern void* __thiscall ext_0041CD10(void* self, uint32_t index); // Vector56::at
extern void __thiscall ext_006ADD30(void* self, const char* arg1, uint32_t arg2); // Properties::GWCPropertiesControlDriver::registerPropertyItem
extern void* __thiscall ext_0041CF00(void* self, void* src); // CopyFromSource_0041CF00
extern int32_t __cdecl ext_0041DA50(void); // getFirstVectorElementOrZero
extern uint32_t* __thiscall ext_00489320(void* self, uint32_t* out); // Cursor::initFromSelf
extern void* __thiscall ext_00492A50(void* self); // checkIndexAgainstCount
extern void __thiscall ext_0041E0D0(void* self, const uint8_t* item); // std::vector<32-byte element>::push_back_slow_or_fill
extern void __thiscall ext_00403530(void* self); // advanceCursor28
extern void* __cdecl ext_00660A50(void); // getSymbolResolver
extern void __thiscall ext_004026E0(void* self); // std_vector_string_Tidy
extern void __thiscall ext_00672D10(void* self); // StdVectorStringTidy
extern void* __cdecl ext_0041E540(void); // initStaticObjectOnce
extern void __thiscall ext_0041DF10(void* self, void* dst); // copyStringVector
extern void* __thiscall ext_0041CCC0(void* self, uint32_t index); // Vector28::at
extern int32_t __thiscall ext_00401AC0(void* self); // getVectorSize28
extern void* __thiscall ext_004622F0(void* self, void* arg1, void* arg2, uint32_t arg3); // Properties::GWCPropertiesControlDriver::initWithPairAndAllocString_004622F0
extern void* __thiscall ext_006AF5D0(void* self, uint32_t arg0, const char* arg1, void* arg2, uint32_t arg3); // GWCTreeItem::addChildItem
extern void* __thiscall ext_006AFDC0(void* self); // NMCSingleLineLook::setVtable
extern void __cdecl ext_006A6C87(void* fn);
extern void* __thiscall ext_006AF9F0(void* self, uint32_t arg1, const char* arg2, uint32_t arg3); // Properties::GWCPropertiesControlDriver::wrapperWithTempString
extern void __thiscall ext_006AD040(void* self, const char* arg); // thisAdjustor_0xC_mem_009242F8
extern void __thiscall ext_006AD170(void* self, void* value); // storeThroughPointerField_006AD170
extern void __thiscall ext_00465CF0(void* self, uint32_t value); // VMCActionDoc::vfunc_25
extern void __thiscall ext_006ACEE0(void* self, uint8_t flag, const uint8_t* src); // setFlagAndForwardByte

struct StdStringBuf {
    uint8_t bytes[0x1C];
};

struct StringVec {
    uint32_t field_0x00;
    uint8_t* first;
    uint8_t* last;
    uint8_t* end;
};

static inline void std_str_ctor(void* s) {
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FE8)(s);
}
static inline void std_str_ctor_cstr(void* s, const char* p) {
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(s, p);
}
static inline void std_str_ctor_copy(void* s, const void* other) {
    reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_00924FE0)(s, other);
}
static inline void* std_str_assign(void* s, const void* other) {
    return reinterpret_cast<void*(__thiscall*)(void*, const void*)>(mem_00924FDC)(s, other);
}
static inline const char* std_str_c_str(const void* s) {
    return reinterpret_cast<const char*(__thiscall*)(const void*)>(mem_00924FF0)(s);
}
static inline void std_str_dtor(void* s) {
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(s);
}
static inline uint32_t mfc_cstr_make(const char* p) {
    uint32_t tmp = 0;
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_009242F0)(&tmp, p);
    return tmp;
}
static inline void mfc_cstr_ctor(void* s, const char* p) {
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_009242F0)(s, p);
}
static inline void mfc_cstr_dtor(void* s) {
    reinterpret_cast<void(__thiscall*)(void*)>(mem_009242F4)(s);
}
static inline void mfc_cstr_assign(void* dst, const void* src) {
    reinterpret_cast<void(__thiscall*)(void*, const void*)>(mem_009244D4)(dst, src);
}
static inline void invalid_param() {
    reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
}

static void append_string_vec_to_list(void* ctrl, StringVec& vec) {
    int32_t idx = 0;
    size_t byte_off = 0;
    for (;;) {
        int32_t count = vec.first ? static_cast<int32_t>(vec.last - vec.first) >> 5 : 0;
        if (idx >= count) {
            break;
        }
        if (!vec.first || static_cast<uint32_t>(idx) >= (static_cast<uint32_t>(vec.last - vec.first) >> 5)) {
            invalid_param();
        }
        const char* s = std_str_c_str(vec.first + byte_off);
        ext_006ADD30(ext_006B4440(ctrl), s, static_cast<uint32_t>(idx));
        ++idx;
        byte_off += 0x20;
    }
}

static void set_ctrl_text_from_prop(void* ctrl, void* prop) {
    StdStringBuf text;
    ext_0041CEB0(lift_field<uint8_t*>(prop, 0x34) ? static_cast<void*>(reinterpret_cast<uint8_t*>(prop) + 0x34) : static_cast<void*>(reinterpret_cast<uint8_t*>(prop) + 0x34), &text);
    void* target = ext_006B4440(ctrl);
    uint32_t cstr = mfc_cstr_make(std_str_c_str(&text));
    auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(target) + 0x0C));
    fn(target, cstr);
    std_str_dtor(&text);
}

static void collect_cursor_strings(StringVec& src_vec, StringVec& dst_vec) {
    uint32_t cur[2] = {};
    ext_00489320(&src_vec, cur);
    for (;;) {
        uint8_t* last = src_vec.last;
        if (src_vec.first > last) {
            invalid_param();
        }
        if (!cur[0] || reinterpret_cast<void*>(static_cast<uintptr_t>(cur[0])) != &src_vec) {
            invalid_param();
        }
        if (cur[1] == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last))) {
            break;
        }
        uint8_t elem[0x20] = {};
        std_str_ctor_copy(elem, ext_00492A50(cur));
        *reinterpret_cast<uint32_t*>(elem + 0x1C) = 0;
        ext_0041E0D0(&dst_vec, elem);
        std_str_dtor(elem);
        ext_00403530(cur);
    }
}

static void append_unresolved_string(StringVec& dst_vec) {
    StdStringBuf s;
    std_str_ctor_cstr(&s, "*unresolved*");
    uint8_t elem[0x20] = {};
    std_str_ctor_copy(elem, &s);
    *reinterpret_cast<uint32_t*>(elem + 0x1C) = 0;
    ext_0041E0D0(&dst_vec, elem);
    std_str_dtor(elem);
    std_str_dtor(&s);
}

// @name Properties::GWCPropertiesControlDriver::vfunc_0
// @class Properties::GWCPropertiesControlDriver
// @summary Creates and initializes the appropriate GWC tree/property UI control for a property node.
// @field Properties::GWCPropertiesControlDriver +0x04 void* field_0x04
// @field Properties::GWCPropertiesControlDriver +0x08 uint32_t field_0x08
// @field Properties::GWCPropertiesControlDriver +0x0C void* owner
// @field Properties::GWCPropertiesControlDriver +0x10 uint32_t field_0x10
// @field Properties::GWCPropertiesControlDriver +0x1C uint32_t map
// @field Properties::GWCPropertiesControlDriver +0x2C uint8_t field_0x2C
void* __thiscall fn_0041E5A0(void* self, void* prop, void* parent_arg, uint32_t /*unused*/) {
    uint8_t* me = reinterpret_cast<uint8_t*>(self);
    uint8_t* prop_bytes = reinterpret_cast<uint8_t*>(prop);
    void* desc = *reinterpret_cast<void**>(prop_bytes);
    uint32_t prop_type = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(desc) + 0x48);

    void* parent_tree_item = nullptr;
    if (parent_arg != nullptr) {
        parent_tree_item = ext_006A6E9E(parent_arg, 0, reinterpret_cast<void*>(0x00A2F08C), reinterpret_cast<void*>(0x00A2F0AC), 0);
    }

    ext_00673B90(prop);
    ext_006616C0(prop_bytes + 0x10);

    int32_t resolver_ctx = ext_00594000();
    void* prop_map = *reinterpret_cast<void**>(resolver_ctx + 0x274);
    uint8_t* map_first = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(prop_map) + 0x04);
    if (map_first != nullptr) {
        uint8_t* map_last = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(prop_map) + 0x08);
        if ((static_cast<int32_t>(map_last - map_first) >> 2) != 0) {
            StdStringBuf key_str;
            std_str_ctor(&key_str);

            uint8_t list_buf[0x34] = {};
            ext_00676780(list_buf);

            void* ctrl_obj = lift_field<void*>(me, 0x04);
            void* doc_view = ext_006A6E9E(ctrl_obj, 0, reinterpret_cast<void*>(0x00A2F15C), reinterpret_cast<void*>(0x00A2F18C), 0);
            if (doc_view != nullptr) {
                ext_00677900(doc_view, prop, list_buf);
                StdStringBuf fmt_str;
                ext_00676230(list_buf, &fmt_str);
                std_str_assign(&key_str, &fmt_str);
                std_str_dtor(&fmt_str);

                void* found = ext_00675100(prop_map, &key_str);
                if (found != nullptr) {
                    prop_type = 2;
                    DWORD pair[2] = {};
                    ext_00675000(found, pair);
                    ext_0041CF50(prop_bytes + 0x34, pair);
                    if (pair[1] != 0) {
                        auto release_fn = reinterpret_cast<void(__thiscall*)(void*, DWORD*)>(
                            *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(pair[1]) + 0x78));
                        release_fn(reinterpret_cast<void*>(pair[1]), pair);
                    }
                    ext_00673B80(prop, 0x00FF0000);
                    lift_field<uint8_t>(prop_bytes, 0x66) = 1;
                }
            }

            void* vec_ptr = *reinterpret_cast<void**>(list_buf + 0x24);
            if (vec_ptr != nullptr) {
                ext_006A5C5C(vec_ptr);
            }
            *reinterpret_cast<uint32_t*>(list_buf + 0x24) = 0;
            *reinterpret_cast<uint32_t*>(list_buf + 0x28) = 0;
            *reinterpret_cast<uint32_t*>(list_buf + 0x2C) = 0;
            std_str_dtor(list_buf + 0x04);
            std_str_dtor(&key_str);
        }
    }

    void* ctrl = nullptr;
    const char* prop_name = std_str_c_str(ext_00673B60(prop));

    switch (prop_type) {
    case 2: {
        void* item_data = ext_006A5C62(0x48);
        if (item_data != nullptr) {
            item_data = ext_004622F0(item_data, lift_field<void*>(me, 0x04), prop, lift_field<uint32_t>(me, 0x10));
        }
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        ctrl = ext_006AF5D0(parent_tree_item, id, prop_name, item_data, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("editmultiline")));
        set_ctrl_text_from_prop(ctrl, prop);
        void* ext_data = ext_006A5C62(0x08);
        if (ext_data != nullptr) {
            ext_data = ext_006AFDC0(ext_data);
        }
        ext_006AD920(ext_006B4440(ctrl), ext_data);
        if ((mem_00ACC570 & 1u) == 0) {
            mem_00ACC570 |= 1u;
            mem_00ACC56C = 0x0092DD60;
            ext_006A6C87(reinterpret_cast<void*>(0x00914BC0));
        }
        lift_field<uint32_t>(ctrl, 0x4C) = 0x00ACC56C;
        lift_field<uint32_t>(me, 0x10) += 1;
        break;
    }

    case 4: {
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991070, 0, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("list")));

        StringVec dst_vec = {};
        StringVec src_vec = {};
        int32_t root = ext_0041DA50();
        void* target_obj = ext_006A6E9E(reinterpret_cast<void*>(static_cast<intptr_t>(root)), 0, reinterpret_cast<void*>(0x00A2E2F8), reinterpret_cast<void*>(0x00A2F13C), 0);
        if (target_obj != nullptr) {
            uint8_t* sub = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(target_obj) + 0xB8);
            if (sub != nullptr) {
                uint8_t* inner = *reinterpret_cast<uint8_t**>(sub + 0xFC);
                void* iface = (inner != nullptr) ? (inner + 0x10) : (sub + 0x10);
                auto get_vec_fn = reinterpret_cast<void(__thiscall*)(void*, StringVec*)>(
                    *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(iface) + 0x18));
                get_vec_fn(iface, &src_vec);
            }
            collect_cursor_strings(src_vec, dst_vec);
        } else {
            StdStringBuf empty_s;
            std_str_ctor_cstr(&empty_s, "");
            void* resolver = ext_00660A50();
            auto resolve_fn = reinterpret_cast<void(__thiscall*)(void*, StdStringBuf*, StringVec*, int32_t, uint32_t, uint32_t)>(
                *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(resolver) + 0x08));
            resolve_fn(resolver, &empty_s, &dst_vec, root, 1, 0);
            std_str_dtor(&empty_s);
        }
        append_unresolved_string(dst_vec);
        append_string_vec_to_list(ctrl, dst_vec);
        set_ctrl_text_from_prop(ctrl, prop);
        ext_004026E0(&src_vec);
        ext_00672D10(&dst_vec);
        break;
    }

    case 5: {
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991070, 0, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("readonlystring")));
        set_ctrl_text_from_prop(ctrl, prop);
        break;
    }

    case 7:
    case 8:
    case 11:
    case 12: {
        void* val_src = lift_field<void*>(prop_bytes, 0x38);
        auto get_float_fn = reinterpret_cast<float(__thiscall*)(void*, void*)>(
            *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(val_src) + 0x04));
        float fval = get_float_fn(val_src, prop_bytes + 0x34);
        lift_field<double>(prop_bytes, 0x58) = static_cast<double>(fval);

        void* item_data = ext_006A5C62(0x48);
        if (item_data != nullptr) {
            item_data = ext_004622F0(item_data, lift_field<void*>(me, 0x04), prop, lift_field<uint32_t>(me, 0x10));
        }
        ctrl = ext_006AF5D0(parent_tree_item, lift_field<uint32_t>(me, 0x10), prop_name, item_data, 0);
        ext_006AD060(ctrl, lift_field<uint32_t>(me, 0x08));
        set_ctrl_text_from_prop(ctrl, prop);
        lift_field<uint32_t>(me, 0x10) += 1;
        break;
    }

    case 9: {
        void* val_src = lift_field<void*>(prop_bytes, 0x38);
        auto get_int_fn = reinterpret_cast<uint32_t(__thiscall*)(void*, void*)>(
            *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(val_src) + 0x08));
        lift_field<uint32_t>(prop_bytes, 0x58) = get_int_fn(val_src, prop_bytes + 0x34);

        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991078, prop_bytes + 0x58, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("list")));

        void* vec118 = reinterpret_cast<uint8_t*>(desc) + 0x118;
        int32_t n = ext_0060E860(vec118);
        for (int32_t i = 0; i < n; ++i) {
            const char* s = std_str_c_str(ext_0041CD10(vec118, static_cast<uint32_t>(i)));
            ext_006ADD30(ext_006B4440(ctrl), s, static_cast<uint32_t>(i));
        }
        break;
    }

    case 10: {
        void* val_src = lift_field<void*>(prop_bytes, 0x38);
        auto get_int_fn = reinterpret_cast<uint32_t(__thiscall*)(void*, void*)>(
            *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(val_src) + 0x08));
        lift_field<uint32_t>(prop_bytes, 0x58) = get_int_fn(val_src, prop_bytes + 0x34);

        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991078, prop_bytes + 0x58, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("list")));

        DWORD pair[2] = {};
        ext_0041CF00(pair, prop_bytes + 0x34);
        void* obj = reinterpret_cast<void*>(pair[1]);
        auto get_count_fn = reinterpret_cast<int32_t(__thiscall*)(void*, DWORD*)>(
            *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(obj) + 0x68));
        int32_t n = get_count_fn(obj, pair);
        for (int32_t i = 0; i < n; ++i) {
            StdStringBuf item_str;
            auto get_item_fn = reinterpret_cast<void*(__thiscall*)(void*, StdStringBuf*, DWORD*, int32_t)>(
                *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(obj) + 0x6C));
            void* ret_str = get_item_fn(obj, &item_str, pair, i);
            ext_006ADD30(ext_006B4440(ctrl), std_str_c_str(ret_str), static_cast<uint32_t>(i));
            std_str_dtor(&item_str);
        }
        if (obj != nullptr) {
            auto release_fn = reinterpret_cast<void(__thiscall*)(void*, DWORD*)>(
                *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(obj) + 0x78));
            release_fn(obj, pair);
        }
        break;
    }

    case 13:
    case 14:
    case 15: {
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991070, 0, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("button")));
        set_ctrl_text_from_prop(ctrl, prop);
        break;
    }

    case 16: {
        void* val_src = lift_field<void*>(prop_bytes, 0x38);
        auto get_bool_fn = reinterpret_cast<uint8_t(__thiscall*)(void*, void*)>(
            *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(val_src) + 0x0C));
        lift_field<uint8_t>(prop_bytes, 0x58) = get_bool_fn(val_src, prop_bytes + 0x34);

        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991074, prop_bytes + 0x58, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("checkbox")));
        void* ext_data = ext_006A5C62(0x08);
        if (ext_data != nullptr) {
            ext_data = ext_006B0040(ext_data);
        }
        ext_006AD920(ext_006B4440(ctrl), ext_data);
        break;
    }

    case 17: {
        void* item_data = ext_006A5C62(0x48);
        if (item_data != nullptr) {
            item_data = ext_004622F0(item_data, lift_field<void*>(me, 0x04), prop, lift_field<uint32_t>(me, 0x10));
        }
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AF5D0(parent_tree_item, id, prop_name, item_data, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("list")));

        void* vec118 = reinterpret_cast<uint8_t*>(desc) + 0x118;
        int32_t n = ext_0060E860(vec118);
        for (int32_t i = 0; i < n; ++i) {
            const char* s = std_str_c_str(ext_0041CD10(vec118, static_cast<uint32_t>(i)));
            ext_006ADD30(ext_006B4440(ctrl), s, static_cast<uint32_t>(i));
        }
        set_ctrl_text_from_prop(ctrl, prop);
        break;
    }

    case 18: {
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AF9F0(parent_tree_item, id, prop_name, 0);
        break;
    }

    case 21: {
        uint8_t* desc_bytes = reinterpret_cast<uint8_t*>(desc);
        if (desc_bytes[0xB2] != 0 || desc_bytes[0xB3] != 0) {
            void* node = ext_006A5C62(0xB4);
            if (node != nullptr) {
                uint32_t label_cstr = 0;
                mfc_cstr_ctor(&label_cstr, prop_name);
                uint32_t id = lift_field<uint32_t>(me, 0x10);
                lift_field<uint32_t>(me, 0x10) = id + 1;
                node = ext_006B0280(node, id, &label_cstr, desc_bytes[0xB2], 0xFFFFFFFFu);
                mfc_cstr_dtor(&label_cstr);
            }
            ctrl = node;

            StdStringBuf val_str;
            ext_0041CEB0(prop_bytes + 0x34, &val_str);
            uint32_t val_cstr = 0;
            mfc_cstr_ctor(&val_cstr, std_str_c_str(&val_str));
            mfc_cstr_assign(reinterpret_cast<uint8_t*>(ctrl) + 0x8C, &val_cstr);
            mfc_cstr_dtor(&val_cstr);
            std_str_dtor(&val_str);

            if (parent_tree_item != nullptr) {
                ext_006AF770(parent_tree_item, ctrl);
            } else {
                ext_006A8760(lift_field<void*>(me, 0x0C), ctrl);
            }

            uint32_t key = lift_field<uint32_t>(prop_bytes, 0x14);
            void* map_ptr = me + 0x1C;
            uint32_t* slot = ext_00598FF0(map_ptr, &key);
            if (slot == nullptr) {
                uint32_t val = (lift_field<uint8_t>(me, 0x2C) == 0) ? 1u : 0u;
                ext_0041E160(map_ptr, &key, &val, 1);
            } else if (*slot == 0) {
                *slot = 1;
            }
        } else if (desc_bytes[0xB9] != 0 || desc_bytes[0xBA] != 0) {
            void* node = ext_006A5C62(0xB0);
            if (node != nullptr) {
                uint32_t label_cstr = 0;
                mfc_cstr_ctor(&label_cstr, prop_name);
                uint32_t id = lift_field<uint32_t>(me, 0x10);
                lift_field<uint32_t>(me, 0x10) = id + 1;
                node = ext_006B0520(
                    node,
                    id,
                    &label_cstr,
                    desc_bytes[0xBA],
                    "Clear",
                    "Select",
                    mem_00B5D224,
                    mem_00B5D220);
                mfc_cstr_dtor(&label_cstr);
            }
            ctrl = node;

            if (parent_tree_item != nullptr) {
                ext_006AF770(parent_tree_item, ctrl);
            } else {
                ext_006A8760(lift_field<void*>(me, 0x0C), ctrl);
            }
        } else {
            uint32_t id = lift_field<uint32_t>(me, 0x10);
            lift_field<uint32_t>(me, 0x10) = id + 1;
            if (parent_tree_item != nullptr) {
                ctrl = ext_006AFD40(parent_tree_item, id, prop_name);
            } else {
                ctrl = ext_006ABF00(lift_field<void*>(me, 0x0C), id, prop_name, 0xFFFFFFFFu);
            }
            StdStringBuf val_str;
            ext_0041CEB0(prop_bytes + 0x34, &val_str);
            uint32_t* ctrl_vtbl = *reinterpret_cast<uint32_t**>(ctrl);
            auto set_val_fn = reinterpret_cast<void(__thiscall*)(void*, const char*)>(
                *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(ctrl_vtbl) + 0x30));
            set_val_fn(ctrl, std_str_c_str(&val_str));
            std_str_dtor(&val_str);
        }

        uint32_t key = lift_field<uint32_t>(prop_bytes, 0x14);
        uint32_t* slot = ext_00598FF0(me + 0x1C, &key);
        if (slot != nullptr && *slot == 1) {
            ext_006AEC70(ctrl, 0);
        }
        break;
    }

    case 25: {
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991070, 0, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("list")));

        StringVec str_vec = {};
        ext_0041DF10(ext_0041E540(), &str_vec);
        int32_t n = str_vec.first ? static_cast<int32_t>(str_vec.last - str_vec.first) / 28 : 0;
        for (int32_t i = 0; i < n; ++i) {
            const char* s = std_str_c_str(ext_0041CCC0(&str_vec, static_cast<uint32_t>(i)));
            ext_006ADD30(ext_006B4440(ctrl), s, static_cast<uint32_t>(i));
        }
        set_ctrl_text_from_prop(ctrl, prop);
        ext_004026E0(&str_vec);
        break;
    }

    case 26: {
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991070, 0, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("list")));

        uint8_t* sub_vec = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(desc) + 0x04) + 0x04;
        int32_t n = ext_00401AC0(sub_vec);
        for (int32_t i = 0; i < n; ++i) {
            const char* s = std_str_c_str(ext_0041CCC0(sub_vec, static_cast<uint32_t>(i)));
            ext_006ADD30(ext_006B4440(ctrl), s, static_cast<uint32_t>(i));
        }
        set_ctrl_text_from_prop(ctrl, prop);
        break;
    }

    case 27: {
        uint32_t id = lift_field<uint32_t>(me, 0x10);
        lift_field<uint32_t>(me, 0x10) = id + 1;
        ctrl = ext_006AFCD0(parent_tree_item, id, prop_name, mem_00991070, 0, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("list")));

        StringVec dst_vec = {};
        StringVec src_vec = {};
        int32_t root = ext_0041DA50();
        void* target_obj = ext_006A6E9E(reinterpret_cast<void*>(static_cast<intptr_t>(root)), 0, reinterpret_cast<void*>(0x00A2E2F8), reinterpret_cast<void*>(0x00A2E264), 0);
        if (target_obj != nullptr) {
            auto get_vec_fn = reinterpret_cast<void(__thiscall*)(void*, StringVec*)>(
                *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(target_obj) + 0xE8));
            get_vec_fn(target_obj, &src_vec);
            collect_cursor_strings(src_vec, dst_vec);
        }
        append_unresolved_string(dst_vec);
        append_string_vec_to_list(ctrl, dst_vec);
        set_ctrl_text_from_prop(ctrl, prop);
        ext_004026E0(&src_vec);
        ext_00672D10(&dst_vec);
        break;
    }

    default: {
        void* item_data = ext_006A5C62(0x48);
        if (item_data != nullptr) {
            item_data = ext_004622F0(item_data, lift_field<void*>(me, 0x04), prop, lift_field<uint32_t>(me, 0x10));
        }
        ctrl = ext_006AF5D0(parent_tree_item, lift_field<uint32_t>(me, 0x10), prop_name, item_data, 0);
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("edit")));
        set_ctrl_text_from_prop(ctrl, prop);
        lift_field<uint32_t>(me, 0x10) += 1;
        break;
    }
    }

    void* ctrl_04 = lift_field<void*>(me, 0x04);
    auto is_ro_fn = reinterpret_cast<uint8_t(__thiscall*)(void*)>(
        *reinterpret_cast<uint32_t*>(*reinterpret_cast<uint32_t*>(ctrl_04) + 0x18));
    if (is_ro_fn(ctrl_04) != 0) {
        ext_006AD060(ctrl, ext_006A8840(lift_field<void*>(me, 0x0C), mfc_cstr_make("readonlystring")));
    }

    const char* desc_str = std_str_c_str(reinterpret_cast<uint8_t*>(desc) + 0xBC);
    ext_006AD040(ctrl, desc_str);
    ext_006AD170(ctrl, prop);
    if (lift_field<uint8_t>(prop_bytes, 0x65) != 0) {
        ext_00465CF0(ctrl, lift_field<uint32_t>(prop_bytes, 0x60));
    }
    uint32_t prop_4c = lift_field<uint32_t>(prop_bytes, 0x4C);
    if (prop_4c != 0 && prop_4c != mem_00B599BC) {
        ext_006ACEE0(ctrl, 1, prop_bytes + 0x64);
    }
    return ctrl;
}

} // namespace lift_0041E5A0
