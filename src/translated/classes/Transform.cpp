// Lifted C++ translation unit: lifted/classes/Transform.cpp
#include "lift_compat.h"

// [0x00593630]
namespace lift_00593630 {
extern void ext_00587880(void* self);

// @name Transform::vfunc_33
// @class Transform
// @summary Resets Transform's +0xE4 4x4 matrix to identity, sets +0xEC to 2, and tail-calls IdentityNode::vfunc_33.
// @field Transform +0xE4 void* field_0xE4
// @field Transform +0xEC uint32_t field_0xEC
void fn_00593630(void* self) {
    void* mat = lift_field<void*>(self, 0xE4);
    lift_field<float>(mat, 0x00) = 1.0f;
    lift_field<float>(mat, 0x04) = 0.0f;
    lift_field<float>(mat, 0x08) = 0.0f;
    lift_field<float>(mat, 0x0C) = 0.0f;
    lift_field<float>(mat, 0x10) = 0.0f;
    lift_field<float>(mat, 0x14) = 1.0f;
    lift_field<float>(mat, 0x18) = 0.0f;
    lift_field<float>(mat, 0x1C) = 0.0f;
    lift_field<float>(mat, 0x20) = 0.0f;
    lift_field<float>(mat, 0x24) = 0.0f;
    lift_field<float>(mat, 0x28) = 1.0f;
    lift_field<float>(mat, 0x2C) = 0.0f;
    lift_field<float>(mat, 0x30) = 0.0f;
    lift_field<float>(mat, 0x34) = 0.0f;
    lift_field<float>(mat, 0x38) = 0.0f;
    lift_field<float>(mat, 0x3C) = 1.0f;
    lift_field<uint32_t>(self, 0xEC) = 2;
    ext_00587880(self);
}
} // namespace lift_00593630
