// Lifted C++ translation unit: lifted/Properties/GWCPropertiesControlDriver.cpp
#include "lift_compat.h"

// [0x0041DED0] Properties::GWCPropertiesControlDriver::vfunc_5 (60 bytes)
namespace lift_0041DED0 {
extern void (*mem_00925134)();

// @name Properties::GWCPropertiesControlDriver::vfunc_5
// @class Properties::GWCPropertiesControlDriver
// @summary Auto-lifted identical-shape clone of 0x0051BF10 (NMData::RealChannel::clear).
// @field Properties::GWCPropertiesControlDriver +0x30 uint32_t begin
// @field Properties::GWCPropertiesControlDriver +0x34 uint32_t end
namespace lift_0051BF10 {
extern uint32_t mem_00925134;
void __thiscall ext_0048EF80(void* self, void* out_iter, void* container1, uint32_t begin_it, void* container2, uint32_t end_it);

// @name NMData::RealChannel::clear
// @class NMData::RealChannel
// @summary Clears the RealChannel data vector by erasing from begin to end.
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
} // namespace lift_0051BF10
} // namespace lift_0041DED0

// [0x0041CA70] Properties::GWCPropertiesControlDriver::vfunc_8 (21 bytes)
namespace lift_0041CA70 {
// Known callee 0x006AD180: getDerefField0x4 (Reads a pointer at offset 0x4 and returns the dereferenced 32-bit value.)
extern uint32_t ext_006AD180(void* self);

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
extern uint32_t* ext_00598FF0(void* self, const uint32_t* val);
extern int ext_006A63BE(void* self, void* arg);
extern void* ext_006AEC60(void);
extern uint8_t ext_006AEC90(void* self);
extern bool ext_0041E160(void* self, const uint32_t* a, const uint32_t* b, uint8_t flag);
extern void (*mem_00925134)(void);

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
extern void* __thiscall ext_006B4440(void* self);
extern void* __cdecl ext_006A6E9E(void* ptr, int32_t vfDelta, void* srcType, void* dstType, int32_t isReference);
extern void* __thiscall ext_0041CEB0(void* self, void* outStr);
extern void* __thiscall ext_006AD180(void* self);
extern uint32_t __thiscall ext_006AD970(void* self);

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
extern void* __thiscall ext_006A89B0(void* self, uint32_t targetId);
extern void __thiscall ext_006A7BC0(void* self, void* item);
extern void __thiscall ext_006AC2E0(void* self);
extern void __thiscall ext_006A93A0(void* self, uint8_t enable);

// @name Properties::GWCPropertiesControlDriver::vfunc_3
// @class Properties::GWCPropertiesControlDriver
// @summary Clears active flag, selects item by ID if found, unlocks/redraws owner window, and enables tooltips.
// @field Properties::GWCPropertiesControlDriver +0x0C void* owner
// @field Properties::GWCPropertiesControlDriver +0x18 uint32_t field_0x18
// @field Properties::GWCPropertiesControlDriver +0x2C uint8_t field_0x2C
void __thiscall fn_0041D3D0(void* self) {
    uint32_t targetId = lift_field<uint32_t>(self, 0x18);
    lift_field<uint8_t>(self, 0x2C) = 0;

    void* item = ext_006A89B0(lift_field<void*>(self, 0x0C), targetId);
    if (item != nullptr) {
        ext_006A7BC0(lift_field<void*>(self, 0x0C), item);
    }

    ext_006AC2E0(lift_field<void*>(self, 0x0C));
    ext_006A93A0(lift_field<void*>(self, 0x0C), 1);
}
} // namespace lift_0041D3D0
