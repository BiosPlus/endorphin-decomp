// Lifted C++ translation unit: lifted/classes/GWCPropertyValue.cpp
#include "lift_compat.h"

// [0x006AD980]
namespace lift_006AD980 {
extern void ext_006A5C5C(void*);
extern void* ext_006A5C62(uint32_t);

extern void (__thiscall *mem_009242F4)(void*);
extern void (__thiscall *mem_00924FF4)(void*);
extern void (__thiscall *mem_009242FC)(void*);
extern void (__thiscall *mem_00924FE8)(void*);

// @name GWCPropertyValue::vfunc_5
// @class GWCPropertyValue
// @summary Releases any owned property value and either binds an external pointer or allocates and default-initializes a new owned value.
// @field GWCPropertyValue +0x04 uint32_t field_0x04
// @field GWCPropertyValue +0x08 void* field_0x08
// @field GWCPropertyValue +0x34 uint8_t field_0x34
void __thiscall fn_006AD980(void* self, void* value_ptr, uint8_t own_value) {
    if (lift_field<uint8_t>(self, 0x34) == 1) {
        uint32_t type = lift_field<uint32_t>(self, 0x04);
        if (type == 1) {
            void* p = lift_field<void*>(self, 0x08);
            if (p != nullptr) {
                mem_009242F4(p);
                ext_006A5C5C(p);
            }
        } else if (type == 2) {
            void* p = lift_field<void*>(self, 0x08);
            if (p != nullptr) {
                mem_00924FF4(p);
                ext_006A5C5C(p);
            }
        } else if (type >= 3 && type <= 11) {
            ext_006A5C5C(lift_field<void*>(self, 0x08));
        }
    }

    lift_field<uint8_t>(self, 0x34) = own_value;
    uint32_t type = lift_field<uint32_t>(self, 0x04);

    if (own_value == 0) {
        if (type >= 1 && type <= 11) {
            lift_field<void*>(self, 0x08) = value_ptr;
        }
        return;
    }

    switch (type) {
        case 1: {
            void* p = ext_006A5C62(4);
            if (p != nullptr) {
                mem_009242FC(p);
            }
            lift_field<void*>(self, 0x08) = p;
            break;
        }
        case 2: {
            void* p = ext_006A5C62(0x1c);
            if (p != nullptr) {
                mem_00924FE8(p);
            }
            lift_field<void*>(self, 0x08) = p;
            break;
        }
        case 3:
        case 10: {
            void* p = ext_006A5C62(1);
            lift_field<void*>(self, 0x08) = p;
            *reinterpret_cast<uint8_t*>(p) = 0;
            break;
        }
        case 4:
        case 5: {
            void* p = ext_006A5C62(4);
            lift_field<void*>(self, 0x08) = p;
            *reinterpret_cast<uint32_t*>(p) = 0;
            break;
        }
        case 6: {
            void* p = ext_006A5C62(8);
            lift_field<void*>(self, 0x08) = p;
            *reinterpret_cast<double*>(p) = 0.0;
            break;
        }
        case 7: {
            void* p = ext_006A5C62(4);
            lift_field<void*>(self, 0x08) = p;
            *reinterpret_cast<float*>(p) = 0.0f;
            break;
        }
        case 8:
        case 9: {
            void* p = ext_006A5C62(2);
            lift_field<void*>(self, 0x08) = p;
            *reinterpret_cast<uint16_t*>(p) = 0;
            break;
        }
        case 11: {
            void* p = ext_006A5C62(4);
            lift_field<void*>(self, 0x08) = p;
            break;
        }
        default:
            break;
    }
}
} // namespace lift_006AD980
