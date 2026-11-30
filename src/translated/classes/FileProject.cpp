// Lifted C++ translation unit: lifted/classes/FileProject.cpp
#include "lift_compat.h"

// [0x00666FC0] FileProject::vfunc_4 (107 bytes)
namespace lift_00666FC0 {
// @name FileProject::vfunc_4
// @class FileProject
// @summary Retrieves a string from the child object at +0x84, assigns it to the output string, destroys the temporary, and filters non-empty lines.
// @field FileProject +0x84 void* field_0x84


extern void* ext_00666A60(void* self, void* out_string);
extern void ext_00665670(void* str);
extern void* mem_00924FDC;
extern void* mem_00924FF4;

void fn_00666FC0(void* self, void* out_str, void* unused) {
    (void)unused;
    alignas(8) unsigned char tmp[0x20] = {};

    void* child = lift_field<void*>(self, 0x84);
    void* str_ptr = ext_00666A60(child, tmp);

    auto assign_op = *reinterpret_cast<void* (__thiscall**)(void*, void*)>(&mem_00924FDC);
    assign_op(out_str, str_ptr);

    auto dtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
    dtor(tmp);

    ext_00665670(out_str);
}
} // namespace lift_00666FC0
