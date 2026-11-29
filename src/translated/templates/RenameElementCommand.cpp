// Lifted C++ translation unit: lifted/templates/RenameElementCommand.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x004BC980]
namespace lift_004BC980 {
// @name PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_1
// @class PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand
// @summary Removes an element from the set, updates its name string, and re-inserts it.
// @field RenameElementCommand +0x10 void* field_0x10
// @field RenameElementCommand +0x14 void* field_0x14
// @field RenameElementCommand +0x34 char field_0x34


extern int32_t (__thiscall *ext_00527EC0)(void* self, uintptr_t* target_ptr);
extern void (__thiscall *ext_004BC5B0)(void* self, void* element, int32_t flag);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);

void __thiscall fn_004BC980(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* container = lift_field<void*>(base, 0x10);
    void* element = lift_field<void*>(base, 0x14);

    uintptr_t target_ptr = reinterpret_cast<uintptr_t>(element);
    ext_00527EC0(container, &target_ptr);

    mem_00924FDC(static_cast<uint8_t*>(element) + 0x04, base + 0x34);

    ext_004BC5B0(container, element, 0);
}
} // namespace lift_004BC980

// [0x004BC9C0] PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_2 (56 bytes)
namespace lift_004BC9C0 {
// @name PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_2
// @class PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand
// @summary Auto-lifted identical-shape clone of 0x004BC980 (PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_1).
namespace lift_004BC980 {
// @name PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_1
// @class PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand
// @summary Removes an element from the set, updates its name string, and re-inserts it.
// @field RenameElementCommand +0x10 void* field_0x10
// @field RenameElementCommand +0x14 void* field_0x14
// @field RenameElementCommand +0x34 char field_0x34


extern int32_t (__thiscall *ext_00527EC0)(void* self, uintptr_t* target_ptr);
extern void (__thiscall *ext_004BC5B0)(void* self, void* element, int32_t flag);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);

void __thiscall fn_004BC9C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* container = lift_field<void*>(base, 0x10);
    void* element = lift_field<void*>(base, 0x14);

    uintptr_t target_ptr = reinterpret_cast<uintptr_t>(element);
    ext_00527EC0(container, &target_ptr);

    mem_00924FDC(static_cast<uint8_t*>(element) + 0x04, base + 0x18);

    ext_004BC5B0(container, element, 0);
}
} // namespace lift_004BC980
} // namespace lift_004BC9C0

// [0x00502130] PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>::RenameElementCommand::vfunc_1 (56 bytes)
namespace lift_00502130 {
// @name PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>::RenameElementCommand::vfunc_1
// @class PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>::RenameElementCommand
// @summary Auto-lifted identical-shape clone of 0x004BC980 (PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_1).
namespace lift_004BC980 {
// @name PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_1
// @class PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand
// @summary Removes an element from the set, updates its name string, and re-inserts it.
// @field RenameElementCommand +0x10 void* field_0x10
// @field RenameElementCommand +0x14 void* field_0x14
// @field RenameElementCommand +0x34 char field_0x34


extern int32_t (__thiscall *ext_00527EC0)(void* self, uintptr_t* target_ptr);
extern void (__thiscall *ext_00501970)(void* self, void* element, int32_t flag);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);

void __thiscall fn_00502130(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* container = lift_field<void*>(base, 0x10);
    void* element = lift_field<void*>(base, 0x14);

    uintptr_t target_ptr = reinterpret_cast<uintptr_t>(element);
    ext_00527EC0(container, &target_ptr);

    mem_00924FDC(static_cast<uint8_t*>(element) + 0xC, base + 0x34);

    ext_00501970(container, element, 0);
}
} // namespace lift_004BC980
} // namespace lift_00502130

// [0x00502170] PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>::RenameElementCommand::vfunc_2 (56 bytes)
namespace lift_00502170 {
// @name PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>::RenameElementCommand::vfunc_2
// @class PointainerWithUndo<PointainerSet<NMData::ValuePtrData>>::RenameElementCommand
// @summary Auto-lifted identical-shape clone of 0x004BC980 (PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_1).
namespace lift_004BC980 {
// @name PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand::vfunc_1
// @class PointainerWithUndo<PointainerSet<NMData::MaterialPair>>::RenameElementCommand
// @summary Removes an element from the set, updates its name string, and re-inserts it.
// @field RenameElementCommand +0x10 void* field_0x10
// @field RenameElementCommand +0x14 void* field_0x14
// @field RenameElementCommand +0x34 char field_0x34


extern int32_t (__thiscall *ext_00527EC0)(void* self, uintptr_t* target_ptr);
extern void (__thiscall *ext_00501970)(void* self, void* element, int32_t flag);
extern void* (__thiscall *mem_00924FDC)(void* self, const void* other);

void __thiscall fn_00502170(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* container = lift_field<void*>(base, 0x10);
    void* element = lift_field<void*>(base, 0x14);

    uintptr_t target_ptr = reinterpret_cast<uintptr_t>(element);
    ext_00527EC0(container, &target_ptr);

    mem_00924FDC(static_cast<uint8_t*>(element) + 0xC, base + 0x18);

    ext_00501970(container, element, 0);
}
} // namespace lift_004BC980
} // namespace lift_00502170

// [0x004BC900] PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_1 (55 bytes)
namespace lift_004BC900 {
// Known callee 0x004BBEB0: std::vector<std::string*>::find_and_erase_null (Finds an element in a vector of std::string*, nulls it out, erases it, and returns its index.)
extern int32_t __thiscall ext_004BBEB0(void* self, uint32_t* elem_ptr);
// Callee 0x004BC4B0 (253 bytes, not yet lifted): thiscall taking (string*, 0).
extern void __thiscall ext_004BC4B0(void* self, void* arg, int32_t flag);
// IAT slot for MSVCP80 std::basic_string<char>::operator=(const basic_string&).
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);

// @name PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_1
// @class PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand
// @summary Removes the current string pointer from the container at +0x10 (nulling its slot), copies the string at +0x34 into the string referenced by +0x14, then calls 0x004BC4B0 on the container with that string and a zero flag.
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x10 void* container
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x14 void* target_string
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x34 void* field_0x34
void fn_004BC900(void* self) {
    void* container = lift_field<void*>(self, 0x10);
    void* target = lift_field<void*>(self, 0x14);

    // find_and_erase_null(container, &slot) where slot holds the target pointer.
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target));
    ext_004BBEB0(container, &slot);

    // target->operator=(*(self + 0x34)) : copy the string at +0x34 into target.
    const void* src = static_cast<const uint8_t*>(self) + 0x34;
    mem_00924FDC(target, src);

    ext_004BC4B0(container, target, 0);
}
} // namespace lift_004BC900

// [0x004BC940] PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_2 (55 bytes)
namespace lift_004BC940 {
// @name PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_2
// @class PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand
// @summary Auto-lifted identical-shape clone of 0x004BC900 (PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_1).
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x10 void* container
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x14 void* target_string
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x18 void* field_0x18
namespace lift_004BC900 {
// Known callee 0x004BBEB0: std::vector<std::string*>::find_and_erase_null (Finds an element in a vector of std::string*, nulls it out, erases it, and returns its index.)
extern int32_t __thiscall ext_004BBEB0(void* self, uint32_t* elem_ptr);
// Callee 0x004BC4B0 (253 bytes, not yet lifted): thiscall taking (string*, 0).
extern void __thiscall ext_004BC4B0(void* self, void* arg, int32_t flag);
// IAT slot for MSVCP80 std::basic_string<char>::operator=(const basic_string&).
extern void* (__thiscall* mem_00924FDC)(void* self, const void* rhs);

// @name PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_1
// @class PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand
// @summary Removes the current string pointer from the container at +0x10 (nulling its slot), copies the string at +0x34 into the string referenced by +0x14, then calls 0x004BC4B0 on the container with that string and a zero flag.
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x10 void* container
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x14 void* target_string
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x34 void* field_0x34
void fn_004BC940(void* self) {
    void* container = lift_field<void*>(self, 0x10);
    void* target = lift_field<void*>(self, 0x14);

    // find_and_erase_null(container, &slot) where slot holds the target pointer.
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target));
    ext_004BBEB0(container, &slot);

    // target->operator=(*(self + 0x34)) : copy the string at +0x34 into target.
    const void* src = static_cast<const uint8_t*>(self) + 0x18;
    mem_00924FDC(target, src);

    ext_004BC4B0(container, target, 0);
}
} // namespace lift_004BC900
} // namespace lift_004BC940

// [0x004BA4C0] PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_3 (191 bytes)
namespace lift_004BA4C0 {
// Helper that formats two name fields of the command into a temporary string.
extern void* ext_00435D00(void* out, const void* fmtA, void* fieldA, const void* fmtB, void* fieldB);
// MSVCP80 import slots (IAT entries); the values are read at runtime, never called directly.
extern int mem_00924E4C;  // basic_ostringstream ctor
extern int mem_00924E94;  // operator<<(ostream&, const string&)
extern int mem_00924E54;  // basic_ostringstream::str()
extern int mem_00924E58;  // basic_ostringstream dtor

// @name PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand::vfunc_3
// @class PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand
// @summary Builds a rename description string from the command's name fields and returns the argument unchanged.
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x18 void* field_0x18
// @field PointainerWithUndo<PointainerSet<NMData::MaterialInteraction>>::RenameElementCommand +0x34 void* field_0x34
void* fn_004BA4C0(void* self, void* arg) {
    // Opaque storage for the MSVC std::ostringstream temporary (0x90 bytes on the stack).
    alignas(8) unsigned char stream_buf[0x90] = {};

    using CtorFn = void (*)(void* stream, int mode);
    using ShlFn  = void* (*)(void* stream, void* str);
    using DtorFn = void (*)(void* stream);

    auto ctor = *reinterpret_cast<CtorFn*>(&mem_00924E4C);
    auto shl  = *reinterpret_cast<ShlFn*>(&mem_00924E94);
    auto dtor = *reinterpret_cast<DtorFn*>(&mem_00924E58);

    ctor(stream_buf, 1);

    void* self18 = static_cast<unsigned char*>(self) + 0x18;
    void* self34 = static_cast<unsigned char*>(self) + 0x34;

    alignas(8) unsigned char tmp[0x20] = {};
    void* s1 = ext_00435D00(tmp, reinterpret_cast<const void*>(0x0094419C), self18,
                            reinterpret_cast<const void*>(0x009441A4), self34);
    shl(stream_buf, s1);

    void* s2 = ext_00435D00(tmp, reinterpret_cast<const void*>(0x0094419C), self18,
                            reinterpret_cast<const void*>(0x009441A4), self34);
    shl(stream_buf, s2);

    (void)&mem_00924E54;  // ostringstream::str() import; result is unused here
    dtor(stream_buf);
    return arg;
}
} // namespace lift_004BA4C0
