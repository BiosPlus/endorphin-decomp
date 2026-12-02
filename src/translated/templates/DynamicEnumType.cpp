// Lifted C++ translation unit: lifted/templates/DynamicEnumType.cpp
#include "lift_compat.h"

// Helper callees
extern "C" void ext_00494830(void* inner);
extern "C" void ext_004A9D80(void* inner);
extern "C" void ext_004D4160(void* inner);
extern "C" void ext_004D4190(void* inner);
extern "C" void ext_00515830(void* inner);
extern "C" void ext_00515840(void* inner);
extern "C" void ext_005C3F10(void* inner);
extern "C" void ext_006720A0(void* self, void* arg);
extern "C" void* ext_006A6E9E(void* inPtr, ptrdiff_t vfDelta, const void* srcType,
                              const void* targetType, int isReference);

// RTTI type descriptors
extern "C" const char mem_00A2E2F8[];
extern "C" const char mem_00A328D4[];
extern "C" const char mem_00A32954[];
extern "C" const char mem_00A346B0[];
extern "C" const char mem_00A3C268[];
extern "C" const char mem_00A4279C[];
extern "C" const char mem_00A8AFF4[];

struct ValueArg {
    void* field_0x0;
    void** field_0x4;
};

struct DynEnumVfunc9Arg {
    void* field_0x0;
    void** field_0x4;
};

void fn_00495020(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_00494830(inner);
}

// @summary Auto-lifted identical-shape clone of 0x00495020 (ExprParser::DynamicEnumType<RigManager>::vfunc_26).
void fn_004AB2B0(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_004A9D80(inner);
}

// @summary Auto-lifted identical-shape clone of 0x00495020 (ExprParser::DynamicEnumType<RigManager>::vfunc_26).
void fn_004D8B10(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_004D4160(inner);
}

// @summary Auto-lifted identical-shape clone of 0x00495020 (ExprParser::DynamicEnumType<RigManager>::vfunc_26).
void fn_004D8BA0(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_004D4190(inner);
}

// @summary Auto-lifted identical-shape clone of 0x00495020 (ExprParser::DynamicEnumType<RigManager>::vfunc_26).
void fn_00515D10(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_00515830(inner);
}

// @summary Auto-lifted identical-shape clone of 0x00495020 (ExprParser::DynamicEnumType<RigManager>::vfunc_26).
void fn_00515DA0(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_00515840(inner);
}

// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_26
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x00495020 (ExprParser::DynamicEnumType<RigManager>::vfunc_26).
void fn_005C85C0(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_005C3F10(inner);
}

// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Dynamic-cast self (RTTI src 0xA2E2F8 -> dst 0xA346B0, no vfptr offset) and return the resulting pointer.
void* fn_00494810(void* self) {
    return ext_006A6E9E(self, 0, mem_00A2E2F8, mem_00A346B0, 0);
}

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_16
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Dynamic-casts self to the EvolverRuntimeOptions enum type via __RTDynamicCast (pointer cast; returns null on failure).
void* fn_00515850(void* self) {
    return ext_006A6E9E(self, 0, mem_00A2E2F8, mem_00A4279C, 0);
}

// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Calls the inner object's vtable slot 30 (offset 0x78) with self, then forwards arg to sub_006720A0 on self.
// @field ExprParser::DynamicEnumType +0x04 void* field_0x04
void fn_0067A770(void* self, void* arg) {
    void* inner = lift_field<void*>(self, 0x04);
    using VSlot30 = void (*)(void* thisPtr, void* a);
    void** vtbl = *reinterpret_cast<void***>(inner);
    reinterpret_cast<VSlot30>(vtbl[30])(inner, self);
    ext_006720A0(self, arg);
}

void* fn_004A9CC0(void* self) {
    return ext_006A6E9E(self, 0, mem_00A2E2F8, mem_00A32954, 0);
}

// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Dynamic-casts self to the MaterialPair enum type via __RTDynamicCast (pointer cast; returns null on failure).
void* fn_004B7160(void* self) {
    return ext_006A6E9E(self, 0, mem_00A2E2F8, mem_00A328D4, 0);
}

// @class ExprParser::DynamicEnumType
// @summary Calls virtual method at +0x78 on arg1's inner object, then forwards arg1 and arg2 to sub_006720A0.
// @field DynEnumVfunc9Arg +0x04 void** field_0x4
void DynamicEnumType_vfunc_9(void* thisptr, DynEnumVfunc9Arg* arg1, void* arg2) {
    (void)thisptr;
    void** obj = arg1->field_0x4;
    typedef void (*Fn)(void*, void*);
    Fn fn = (Fn)((void**)(*obj))[0x78 / 4];
    fn(obj, arg1);
    ext_006720A0(arg1, arg2);
}
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern "C" void* ext_006A6E9E(void* inPtr, ptrdiff_t vfDelta, const void* srcType, const void* targetType, int isReference);
// RTTI type descriptors: source = 0x00A2E2F8, target = 0x00A4279C.

extern "C" void* ext_006A6E9E(void* inPtr, ptrdiff_t vfDelta, const void* srcType, const void* targetType, int isReference);
// RTTI type descriptors: source = 0x00A2E2F8, target = 0x00A4279C.
// @class ExprParser::DynamicEnumType<NMData::RigEventData>
// @summary Dynamically casts the input object pointer to NMData::RigEventData using __RTDynamicCast.

#include "lift_compat.h"

extern "C" const char mem_00A2E2F8[];
extern "C" const char mem_00A3C268[];
extern "C" void* ext_006A6E9E(void* inPtr, ptrdiff_t vfDelta, const void* srcType, const void* targetType, int isReference);

void* __thiscall fn_004D3E20(void* /*self*/, void* obj) {
    return ext_006A6E9E(obj, 0, mem_00A2E2F8, mem_00A3C268, 0);
}
extern "C" void ext_00671100(int selector, void* arg);
#include <stdexcept>
extern "C" void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern "C" void ext_006A6DD2();

void* __thiscall fn_005C4870(void* /*self*/, void* obj) {
    return ext_006A6E9E(obj, 0, mem_00A2E2F8, mem_00A8AFF4, 0);
}

// @name DynamicEnumType::vfunc_9
// @class ExprParser::DynamicEnumType
// @summary Dispatches vtable+0x78 on field_0x4 with arg0, then calls sub_006720A0 on arg0 with arg1.
// @field ExprParser::DynamicEnumType +0x04 void* field_0x04

extern uint32_t mem_read32(uint32_t addr);
extern uint32_t __thiscall ext_006720A0(uint32_t self, uint32_t arg1);

uint32_t __stdcall fn_0067A770(uint32_t arg0, uint32_t arg1) {
    uint32_t obj = mem_read32(arg0 + 0x04);
    uint32_t vtable = mem_read32(obj);
    typedef void (__thiscall *VFunc)(uint32_t, uint32_t);
    VFunc fn = reinterpret_cast<VFunc>(static_cast<uintptr_t>(mem_read32(vtable + 0x78)));
    fn(obj, arg0);
    return ext_006720A0(arg0, arg1);
}
#include <cstdint>
#include <cstdlib>
#include <string>

#include <string>
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_13
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x005C3380 (ExprParser::Method0Type<NM::Vector3, &public: void __thiscall NM::Vector3::normalize2(void)>::vfunc_13).
void fn_004C0320(void* arg) {
    ext_00671100(1, arg);
}
#include <cstring>
#include <cmath>
#include <new>

#include <cmath>
#include <new>
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Reads the int at +0x0C of the object referenced by the first pointer in the argument block and returns it as a double; throws if that pointer is null.
// @field <unknown> +0x0C int field_0x0C
double fn_00515E80(void* const* holder) {
    void* obj = holder ? *holder : nullptr;
    if (obj == nullptr) {
        throw std::runtime_error("ExprParser::DynamicEnumType: null value pointer");
    }
    const int value = lift_field<int>(obj, 0x0C);
    return static_cast<double>(value);
}
#include <memory>
#include <cstddef>

#include <cstddef>
namespace lift_00516170 {
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<EvolverRuntimeOptions>::vfunc_2
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Returns the dword at +0x0C of the object referenced by the holder's first pointer; throws if that pointer is null.
// @field ExprParser::ValuePtrType +0x00 void* ptr
// @field ExprParser::ValuePtrType +0x0C std::uint32_t field_0x0c
std::uint32_t fn_00516170(void* self) {
    // holder->ptr
    void* target = *reinterpret_cast<void**>(self);
    if (target == nullptr) {
        // Original: builds an exception object via sub_0046C3C0 and throws
        // through _CxxThrowException (type 0x009DEC1C).
        ext_0046C3C0();
        ext_006A6DD2();
        return 0;
    }
    return *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(target) + 0x0C);
}
} // namespace lift_00516170
#include "../include/lift_compat.h"

// [0x004AB340] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_2 (47 bytes)
namespace lift_004AB340 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_2
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A2B90 (ExprParser::ReadMethodType<FSMEditView>::vfunc_3).
namespace lift_004A2B90 {
extern void ext_004A9CE0();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<FSMEditView>::vfunc_3
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0>
// @summary Reads the pointer at arg+0; if non-null releases it via ext_0049AA50, otherwise raises a C++ exception.
// @field ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0> +0x00 void* field_0x00
void fn_004AB340(void* arg) {
    // Callee pops its single 4-byte argument (ret 4).
    void* const* slot = static_cast<void* const*>(arg);
    if (slot[0] != nullptr) {
        ext_004A9CE0();
        return;
    }
    // Null path: build a local error object (ext_0046C3C0) and throw it.
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004A2B90
} // namespace lift_004AB340

// [0x004D4D90] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_2 (47 bytes)
namespace lift_004D4D90 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_2
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A2B90 (ExprParser::ReadMethodType<FSMEditView>::vfunc_3).
namespace lift_004A2B90 {
extern void ext_004D3CE0();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<FSMEditView>::vfunc_3
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0>
// @summary Reads the pointer at arg+0; if non-null releases it via ext_0049AA50, otherwise raises a C++ exception.
// @field ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0> +0x00 void* field_0x00
void fn_004D4D90(void* arg) {
    // Callee pops its single 4-byte argument (ret 4).
    void* const* slot = static_cast<void* const*>(arg);
    if (slot[0] != nullptr) {
        ext_004D3CE0();
        return;
    }
    // Null path: build a local error object (ext_0046C3C0) and throw it.
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004A2B90
} // namespace lift_004D4D90

// [0x004D50F0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_2 (47 bytes)
namespace lift_004D50F0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_2
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A2B90 (ExprParser::ReadMethodType<FSMEditView>::vfunc_3).
namespace lift_004A2B90 {
extern void ext_004D3CF0();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<FSMEditView>::vfunc_3
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0>
// @summary Reads the pointer at arg+0; if non-null releases it via ext_0049AA50, otherwise raises a C++ exception.
// @field ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0> +0x00 void* field_0x00
void fn_004D50F0(void* arg) {
    // Callee pops its single 4-byte argument (ret 4).
    void* const* slot = static_cast<void* const*>(arg);
    if (slot[0] != nullptr) {
        ext_004D3CF0();
        return;
    }
    // Null path: build a local error object (ext_0046C3C0) and throw it.
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004A2B90
} // namespace lift_004D50F0

// [0x005C8A10] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_2 (47 bytes)
namespace lift_005C8A10 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_2
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A2B90 (ExprParser::ReadMethodType<FSMEditView>::vfunc_3).
namespace lift_004A2B90 {
extern void ext_005C3FB0();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<FSMEditView>::vfunc_3
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0>
// @summary Reads the pointer at arg+0; if non-null releases it via ext_0049AA50, otherwise raises a C++ exception.
// @field ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0> +0x00 void* field_0x00
void fn_005C8A10(void* arg) {
    // Callee pops its single 4-byte argument (ret 4).
    void* const* slot = static_cast<void* const*>(arg);
    if (slot[0] != nullptr) {
        ext_005C3FB0();
        return;
    }
    // Null path: build a local error object (ext_0046C3C0) and throw it.
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004A2B90
} // namespace lift_005C8A10

// [0x00516580] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_3 (52 bytes)
namespace lift_00516580 {
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<EvolverRuntimeOptions>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Returns true if the bound pointer (arg->ptr) is non-null and its +0x08 word is nonzero; throws via CxxThrowException when the pointer is null.
// @field ExprParser::DynamicEnumType +0x00 void* ptr
// @field ExprParser::DynamicEnumType +0x08 uint32_t field_0x08
bool fn_00516580(void* arg) {
    void* p = *reinterpret_cast<void**>(arg);
    if (p == nullptr) {
        ext_0046C3C0();   // constructs local exception object (sub_0046C3C0)
        ext_006A6DD2();   // _CxxThrowException(&exc, ThrowInfo @ 0x009DEC1C)
        return false;     // unreachable
    }
    uint32_t v = lift_field<uint32_t>(p, 0x08);
    return v != 0;
}
} // namespace lift_00516580

// [0x00494A20]
namespace lift_00494A20 {
// @name ExprParser::ReadMethodType<RigManager, int, &RigManager::getRigTypeIndex, 1>::vfunc_1
// @class ExprParser::DynamicEnumType<RigManager>
// @summary Reads the rig type index from a RigManager pointer as a double, or throws an exception if the pointer is null.


extern int __thiscall ext_006AD970(uint32_t self);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* exceptionObject, uint32_t throwInfo);

double __thiscall fn_00494A20(uint32_t self, uint32_t ptrAddr) {
    (void)self;
    uint32_t obj = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ptrAddr));
    if (obj != 0) {
        int val = ext_006AD970(obj);
        return static_cast<double>(val);
    }

    uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, 0x009DEC1Cu);
    return 0.0;
}
} // namespace lift_00494A20

// [0x004D50B0]
namespace lift_004D50B0 {
// @name DynamicEnumType::vfunc_1
// @class ExprParser::DynamicEnumType
// @summary Reads the tweak name index from RigEventData and returns it as a double, or throws if null.

extern int __thiscall ext_004D3CF0(void* self);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo);

double __stdcall fn_004D50B0(uint32_t* arg0) {
    uint32_t obj = *arg0;
    if (obj != 0) {
        int val = ext_004D3CF0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        return static_cast<double>(val);
    }

    uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, 0x009DEC1Cu);
    return 0.0;
}
} // namespace lift_004D50B0

// [0x004AB610] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_1 (55 bytes)
namespace lift_004AB610 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_1
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004D50B0 (DynamicEnumType::vfunc_1).
namespace lift_004D50B0 {
// @name DynamicEnumType::vfunc_1
// @class ExprParser::DynamicEnumType
// @summary Reads the tweak name index from RigEventData and returns it as a double, or throws if null.

extern int __thiscall ext_004A9CE0(void* self);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo);

double __stdcall fn_004AB610(uint32_t* arg0) {
    uint32_t obj = *arg0;
    if (obj != 0) {
        int val = ext_004A9CE0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        return static_cast<double>(val);
    }

    uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, 0x009DEC1Cu);
    return 0.0;
}
} // namespace lift_004D50B0
} // namespace lift_004AB610

// [0x004B9B10] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_1 (55 bytes)
namespace lift_004B9B10 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_1
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x004D50B0 (DynamicEnumType::vfunc_1).
namespace lift_004D50B0 {
// @name DynamicEnumType::vfunc_1
// @class ExprParser::DynamicEnumType
// @summary Reads the tweak name index from RigEventData and returns it as a double, or throws if null.

extern int __thiscall ext_004B72D0(void* self);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo);

double __stdcall fn_004B9B10(uint32_t* arg0) {
    uint32_t obj = *arg0;
    if (obj != 0) {
        int val = ext_004B72D0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        return static_cast<double>(val);
    }

    uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, 0x009DEC1Cu);
    return 0.0;
}
} // namespace lift_004D50B0
} // namespace lift_004B9B10

// [0x005C89D0] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_1 (55 bytes)
namespace lift_005C89D0 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_1
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004D50B0 (DynamicEnumType::vfunc_1).
namespace lift_004D50B0 {
// @name DynamicEnumType::vfunc_1
// @class ExprParser::DynamicEnumType
// @summary Reads the tweak name index from RigEventData and returns it as a double, or throws if null.

extern int __thiscall ext_005C3FB0(void* self);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo);

double __stdcall fn_005C89D0(uint32_t* arg0) {
    uint32_t obj = *arg0;
    if (obj != 0) {
        int val = ext_005C3FB0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        return static_cast<double>(val);
    }

    uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, 0x009DEC1Cu);
    return 0.0;
}
} // namespace lift_004D50B0
} // namespace lift_005C89D0

// [0x00515C50] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_41 (63 bytes)
namespace lift_00515C50 {
// Known callee 0x0046C3C0: sub_0046C3C0 (builds the error/exception payload in-place)
extern void ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exceptionObject, const void* throwInfo);
// Throw-info descriptor referenced by the throw path (VA 0x009DEC1C).
extern const unsigned char mem_009DEC1C[];

// @name ExprParser::DynamicEnumType<EvolverRuntimeOptions>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary If the holder's stored target pointer is non-null, invoke source->inner->vfunc[2](source) and store the uint32 result into target+0x08; otherwise build an exception payload and throw.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::DynamicEnumType +0x04 void* field_0x04
// @field ExprParser::DynamicEnumType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x08 uint32_t field_0x08
void fn_00515C50(void* holder, void* source) {
    // esi = *holder
    void* target = lift_field<void*>(holder, 0x00);
    if (target == nullptr) {
        // lea ecx,[holder]; call sub_0046C3C0; throw(holder, 0x009DEC1C)
        ext_0046C3C0(holder);
        ext_006A6DD2(holder, mem_009DEC1C);
        return;
    }

    // ecx = source->inner (source+0x04); edx = inner->vtable; eax = vtable[2]
    void* inner = lift_field<void*>(source, 0x04);
    void** vtable = *reinterpret_cast<void***>(inner);
    using VFunc = uint32_t (*)(void* self, void* arg);
    VFunc vfunc2 = reinterpret_cast<VFunc>(vtable[2]);
    uint32_t result = vfunc2(inner, source);

    // mov [target+8], eax
    lift_field<uint32_t>(target, 0x08) = result;
}
} // namespace lift_00515C50

// [0x00496DA0] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_41 (68 bytes)
namespace lift_00496DA0 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_41
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046EA50 (ExprParser::ReadWriteMethodType<DoubleWithProperties>::vfunc_41 (DoubleWithProperties::getValue)).
namespace lift_0046EA50 {
extern void ext_00496CC0();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_009DEC1C;

// @name ReadWriteMethodType_ImageExporter_EndFrame_vfunc_41
// @class ExprParser::ReadWriteMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getEndFrame(void) const, 0}, int, {public: void __thiscall ImageExporter::setEndFrame(int), 0}>
// @summary Reads an int from the context via its virtual getter (slot 2 of the sub-object vtable) and forwards it to the bound target's setter; throws if the target is null.
// @field ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ReadWriteMethodType +0x04 void* field_0x04
struct ValuePtrTypeLite {
    void* field_0x00; // target object (set via ecx in ReadWriteMethodType setter)
};

// Callee signatures (both thiscall in the original binary; modeled as plain C functions here).
using SetterFn = void (*)(void* self, int value);
using VirtualGetFn = int (*)(void* self, void* ctx);

void fn_00496DA0(ValuePtrTypeLite* self, void* ctx) {
    void* target = self->field_0x00;
    if (target != nullptr) {
        // ctx+0x04 is the sub-object whose vtable slot 2 produces the value.
        void** subObj = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x04);
        void* sub = *subObj;
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto getter = reinterpret_cast<VirtualGetFn>(vtbl[2]);
        int value = getter(sub, ctx);
        reinterpret_cast<SetterFn>(ext_00496CC0)(target, value);
        return;
    }
    // Null target: construct exception via helper and throw through the CRT thunk.
    reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(&self);
    (void)mem_009DEC1C;
    ext_006A6DD2();
}
} // namespace lift_0046EA50
} // namespace lift_00496DA0

// [0x004ACC80] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_41 (68 bytes)
namespace lift_004ACC80 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046EA50 (ExprParser::ReadWriteMethodType<DoubleWithProperties>::vfunc_41 (DoubleWithProperties::getValue)).
namespace lift_0046EA50 {
extern void ext_004ACA60();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_009DEC1C;

// @name ReadWriteMethodType_ImageExporter_EndFrame_vfunc_41
// @class ExprParser::ReadWriteMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getEndFrame(void) const, 0}, int, {public: void __thiscall ImageExporter::setEndFrame(int), 0}>
// @summary Reads an int from the context via its virtual getter (slot 2 of the sub-object vtable) and forwards it to the bound target's setter; throws if the target is null.
// @field ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ReadWriteMethodType +0x04 void* field_0x04
struct ValuePtrTypeLite {
    void* field_0x00; // target object (set via ecx in ReadWriteMethodType setter)
};

// Callee signatures (both thiscall in the original binary; modeled as plain C functions here).
using SetterFn = void (*)(void* self, int value);
using VirtualGetFn = int (*)(void* self, void* ctx);

void fn_004ACC80(ValuePtrTypeLite* self, void* ctx) {
    void* target = self->field_0x00;
    if (target != nullptr) {
        // ctx+0x04 is the sub-object whose vtable slot 2 produces the value.
        void** subObj = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x04);
        void* sub = *subObj;
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto getter = reinterpret_cast<VirtualGetFn>(vtbl[2]);
        int value = getter(sub, ctx);
        reinterpret_cast<SetterFn>(ext_004ACA60)(target, value);
        return;
    }
    // Null target: construct exception via helper and throw through the CRT thunk.
    reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(&self);
    (void)mem_009DEC1C;
    ext_006A6DD2();
}
} // namespace lift_0046EA50
} // namespace lift_004ACC80

// [0x004B7410] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_41 (68 bytes)
namespace lift_004B7410 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046EA50 (ExprParser::ReadWriteMethodType<DoubleWithProperties>::vfunc_41 (DoubleWithProperties::getValue)).
namespace lift_0046EA50 {
extern void ext_004B7340();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_009DEC1C;

// @name ReadWriteMethodType_ImageExporter_EndFrame_vfunc_41
// @class ExprParser::ReadWriteMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getEndFrame(void) const, 0}, int, {public: void __thiscall ImageExporter::setEndFrame(int), 0}>
// @summary Reads an int from the context via its virtual getter (slot 2 of the sub-object vtable) and forwards it to the bound target's setter; throws if the target is null.
// @field ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ReadWriteMethodType +0x04 void* field_0x04
struct ValuePtrTypeLite {
    void* field_0x00; // target object (set via ecx in ReadWriteMethodType setter)
};

// Callee signatures (both thiscall in the original binary; modeled as plain C functions here).
using SetterFn = void (*)(void* self, int value);
using VirtualGetFn = int (*)(void* self, void* ctx);

void fn_004B7410(ValuePtrTypeLite* self, void* ctx) {
    void* target = self->field_0x00;
    if (target != nullptr) {
        // ctx+0x04 is the sub-object whose vtable slot 2 produces the value.
        void** subObj = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x04);
        void* sub = *subObj;
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto getter = reinterpret_cast<VirtualGetFn>(vtbl[2]);
        int value = getter(sub, ctx);
        reinterpret_cast<SetterFn>(ext_004B7340)(target, value);
        return;
    }
    // Null target: construct exception via helper and throw through the CRT thunk.
    reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(&self);
    (void)mem_009DEC1C;
    ext_006A6DD2();
}
} // namespace lift_0046EA50
} // namespace lift_004B7410

// [0x004DC660] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_41 (68 bytes)
namespace lift_004DC660 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046EA50 (ExprParser::ReadWriteMethodType<DoubleWithProperties>::vfunc_41 (DoubleWithProperties::getValue)).
namespace lift_0046EA50 {
extern void ext_004DBD10();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_009DEC1C;

// @name ReadWriteMethodType_ImageExporter_EndFrame_vfunc_41
// @class ExprParser::ReadWriteMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getEndFrame(void) const, 0}, int, {public: void __thiscall ImageExporter::setEndFrame(int), 0}>
// @summary Reads an int from the context via its virtual getter (slot 2 of the sub-object vtable) and forwards it to the bound target's setter; throws if the target is null.
// @field ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ReadWriteMethodType +0x04 void* field_0x04
struct ValuePtrTypeLite {
    void* field_0x00; // target object (set via ecx in ReadWriteMethodType setter)
};

// Callee signatures (both thiscall in the original binary; modeled as plain C functions here).
using SetterFn = void (*)(void* self, int value);
using VirtualGetFn = int (*)(void* self, void* ctx);

void fn_004DC660(ValuePtrTypeLite* self, void* ctx) {
    void* target = self->field_0x00;
    if (target != nullptr) {
        // ctx+0x04 is the sub-object whose vtable slot 2 produces the value.
        void** subObj = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x04);
        void* sub = *subObj;
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto getter = reinterpret_cast<VirtualGetFn>(vtbl[2]);
        int value = getter(sub, ctx);
        reinterpret_cast<SetterFn>(ext_004DBD10)(target, value);
        return;
    }
    // Null target: construct exception via helper and throw through the CRT thunk.
    reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(&self);
    (void)mem_009DEC1C;
    ext_006A6DD2();
}
} // namespace lift_0046EA50
} // namespace lift_004DC660

// [0x004DC6B0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_41 (68 bytes)
namespace lift_004DC6B0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046EA50 (ExprParser::ReadWriteMethodType<DoubleWithProperties>::vfunc_41 (DoubleWithProperties::getValue)).
namespace lift_0046EA50 {
extern void ext_004DBD90();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_009DEC1C;

// @name ReadWriteMethodType_ImageExporter_EndFrame_vfunc_41
// @class ExprParser::ReadWriteMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getEndFrame(void) const, 0}, int, {public: void __thiscall ImageExporter::setEndFrame(int), 0}>
// @summary Reads an int from the context via its virtual getter (slot 2 of the sub-object vtable) and forwards it to the bound target's setter; throws if the target is null.
// @field ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ReadWriteMethodType +0x04 void* field_0x04
struct ValuePtrTypeLite {
    void* field_0x00; // target object (set via ecx in ReadWriteMethodType setter)
};

// Callee signatures (both thiscall in the original binary; modeled as plain C functions here).
using SetterFn = void (*)(void* self, int value);
using VirtualGetFn = int (*)(void* self, void* ctx);

void fn_004DC6B0(ValuePtrTypeLite* self, void* ctx) {
    void* target = self->field_0x00;
    if (target != nullptr) {
        // ctx+0x04 is the sub-object whose vtable slot 2 produces the value.
        void** subObj = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x04);
        void* sub = *subObj;
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto getter = reinterpret_cast<VirtualGetFn>(vtbl[2]);
        int value = getter(sub, ctx);
        reinterpret_cast<SetterFn>(ext_004DBD90)(target, value);
        return;
    }
    // Null target: construct exception via helper and throw through the CRT thunk.
    reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(&self);
    (void)mem_009DEC1C;
    ext_006A6DD2();
}
} // namespace lift_0046EA50
} // namespace lift_004DC6B0

// [0x005C47A0] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_41 (68 bytes)
namespace lift_005C47A0 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046EA50 (ExprParser::ReadWriteMethodType<DoubleWithProperties>::vfunc_41 (DoubleWithProperties::getValue)).
namespace lift_0046EA50 {
extern void ext_005C3EA0();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
extern int mem_009DEC1C;

// @name ReadWriteMethodType_ImageExporter_EndFrame_vfunc_41
// @class ExprParser::ReadWriteMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getEndFrame(void) const, 0}, int, {public: void __thiscall ImageExporter::setEndFrame(int), 0}>
// @summary Reads an int from the context via its virtual getter (slot 2 of the sub-object vtable) and forwards it to the bound target's setter; throws if the target is null.
// @field ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ReadWriteMethodType +0x04 void* field_0x04
struct ValuePtrTypeLite {
    void* field_0x00; // target object (set via ecx in ReadWriteMethodType setter)
};

// Callee signatures (both thiscall in the original binary; modeled as plain C functions here).
using SetterFn = void (*)(void* self, int value);
using VirtualGetFn = int (*)(void* self, void* ctx);

void fn_005C47A0(ValuePtrTypeLite* self, void* ctx) {
    void* target = self->field_0x00;
    if (target != nullptr) {
        // ctx+0x04 is the sub-object whose vtable slot 2 produces the value.
        void** subObj = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x04);
        void* sub = *subObj;
        void** vtbl = *reinterpret_cast<void***>(sub);
        auto getter = reinterpret_cast<VirtualGetFn>(vtbl[2]);
        int value = getter(sub, ctx);
        reinterpret_cast<SetterFn>(ext_005C3EA0)(target, value);
        return;
    }
    // Null target: construct exception via helper and throw through the CRT thunk.
    reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(&self);
    (void)mem_009DEC1C;
    ext_006A6DD2();
}
} // namespace lift_0046EA50
} // namespace lift_005C47A0

// [0x00494D00]
namespace lift_00494D00 {
extern uint32_t __thiscall ext_006AD970(uint32_t self);
extern void __thiscall ext_006720C0(void* self, uint32_t arg);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern uint32_t mem_009DEC1C;

// @name DynamicEnumType::getValueString
// @class ExprParser::DynamicEnumType<RigManager, ...>
// @summary Reads the rig type index from the dereferenced pointer and converts it to a string, or throws an exception if null.
extern void* __thiscall fn_00494D00(void* self, void* out_str, uint32_t* ptr) {
    (void)self;
    uint32_t obj = *ptr;
    if (obj != 0) {
        uint32_t val = ext_006AD970(obj);
        ext_006720C0(out_str, val);
        return out_str;
    }
    uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, &mem_009DEC1C);
    return out_str;
}
} // namespace lift_00494D00

// [0x004D4820]
namespace lift_004D4820 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData>::vfunc_0
// @class ExprParser::DynamicEnumType<NMData::RigEventData>
// @summary Evaluates/converts RigEventData type index to string or throws if null.


extern uint32_t __fastcall ext_004D3CE0(uint32_t self, uint32_t edx_unused);
extern uint32_t __fastcall ext_006720C0(uint32_t self, uint32_t edx_unused, uint32_t arg0);
extern void __fastcall ext_0046C3C0(uint32_t self, uint32_t edx_unused);
extern void __stdcall ext_006A6DD2(uint32_t exc_obj, uint32_t throw_info);

uint32_t __fastcall fn_004D4820(uint32_t self, uint32_t edx_unused, uint32_t out_str, uint32_t arg1) {
    (void)self;
    (void)edx_unused;
    uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg1));
    if (obj != 0) {
        uint32_t val = ext_004D3CE0(obj, 0);
        ext_006720C0(out_str, 0, val);
        return out_str;
    }

    uint8_t exc_buf[40];
    uint32_t exc_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(exc_buf));
    ext_0046C3C0(exc_ptr, 0);
    ext_006A6DD2(exc_ptr, 0x009DEC1Cu);
    return 0;
}
} // namespace lift_004D4820

// [0x004AB5C0] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_0 (71 bytes)
namespace lift_004AB5C0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_0
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D5D0 (ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0).
namespace lift_0046D5D0 {
// @name ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0
// @class ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>
// @summary Reads ImageExporter::getEndFrame() via ValuePtrType::vfunc_0 or throws if the object pointer is null.


extern int __thiscall ext_004A9CE0(void* self);
extern void __thiscall ext_006720C0(void* self, int value);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern void* __thiscall fn_004AB5C0(void* self, void* out_val, void** obj_ptr) {
    (void)self;
    void* obj = *obj_ptr;
    if (obj != nullptr) {
        int val = ext_004A9CE0(obj);
        ext_006720C0(out_val, val);
        return out_val;
    }

    uint8_t exc_buf[40];
    ext_0046C3C0(exc_buf);
    ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009DEC1C));
    return nullptr;
}
} // namespace lift_0046D5D0
} // namespace lift_004AB5C0

// [0x004B9AC0] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_0 (71 bytes)
namespace lift_004B9AC0 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_0
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D5D0 (ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0).
namespace lift_0046D5D0 {
// @name ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0
// @class ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>
// @summary Reads ImageExporter::getEndFrame() via ValuePtrType::vfunc_0 or throws if the object pointer is null.


extern int __thiscall ext_004B72D0(void* self);
extern void __thiscall ext_006720C0(void* self, int value);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern void* __thiscall fn_004B9AC0(void* self, void* out_val, void** obj_ptr) {
    (void)self;
    void* obj = *obj_ptr;
    if (obj != nullptr) {
        int val = ext_004B72D0(obj);
        ext_006720C0(out_val, val);
        return out_val;
    }

    uint8_t exc_buf[40];
    ext_0046C3C0(exc_buf);
    ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009DEC1C));
    return nullptr;
}
} // namespace lift_0046D5D0
} // namespace lift_004B9AC0

// [0x005C8C10] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_0 (71 bytes)
namespace lift_005C8C10 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_0
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D5D0 (ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0).
namespace lift_0046D5D0 {
// @name ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0
// @class ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>
// @summary Reads ImageExporter::getEndFrame() via ValuePtrType::vfunc_0 or throws if the object pointer is null.


extern int __thiscall ext_005C3FB0(void* self);
extern void __thiscall ext_006720C0(void* self, int value);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern void* __thiscall fn_005C8C10(void* self, void* out_val, void** obj_ptr) {
    (void)self;
    void* obj = *obj_ptr;
    if (obj != nullptr) {
        int val = ext_005C3FB0(obj);
        ext_006720C0(out_val, val);
        return out_val;
    }

    uint8_t exc_buf[40];
    ext_0046C3C0(exc_buf);
    ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009DEC1C));
    return nullptr;
}
} // namespace lift_0046D5D0
} // namespace lift_005C8C10

// [0x0067AAA0]
namespace lift_0067AAA0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData>::vfunc_18
// @class ExprParser::DynamicEnumType<NMData::BehaviourData>
// @summary Lazily initializes a static TypeInfo/descriptor at 0x00B59F2C and returns its address.


extern uint32_t __cdecl ext_00671100(uint32_t);
extern void __cdecl ext_006A6C87(uint32_t);

extern uint32_t mem_00B59F2C;
extern uint32_t mem_00B59F30;
extern uint32_t mem_00B59F34;

uint32_t __thiscall fn_0067AAA0(void* self, uint32_t arg0) {
    (void)self;
    (void)arg0;
    if ((mem_00B59F34 & 1u) == 0) {
        mem_00B59F34 |= 1u;
        uint32_t val = ext_00671100(7u);
        mem_00B59F2C = 0u;
        mem_00B59F30 = val;
        ext_006A6C87(0x00921A80u);
    }
    return 0x00B59F2Cu;
}
} // namespace lift_0067AAA0

// [0x005165C0]
namespace lift_005165C0 {
// @name ExprParser::DynamicEnumType::vfunc_4
// @class ExprParser::DynamicEnumType
// @summary If the wrapped read-method pointer is non-null, forwards to fn_0046C500 with its field at +0x08 and returns the sret buffer; otherwise builds a temporary and throws.
// @field ExprParser::DynamicEnumType +0x00 void* ptr_ref
// @field ExprParser::DynamicEnumType +0x08 uint8_t field_0x08

extern void* ext_0046C500(void* out_str, uint8_t flag);
extern void ext_0046C3C0(void* self);
extern void ext_006A6DD2(void* type_info, void* obj);

extern void* fn_005165C0(void* out_str, void** ptr_ref) {
    void* inner = *ptr_ref;
    if (inner != nullptr) {
        uint8_t flag = *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(inner) + 0x08);
        ext_0046C500(out_str, flag);
        return out_str;
    }

    alignas(8) uint8_t local_str[0x18];
    ext_0046C3C0(local_str);
    ext_006A6DD2(reinterpret_cast<void*>(0x009DEC1Cu), local_str);
    return out_str;
}
} // namespace lift_005165C0

// [0x005161E0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_4 (71 bytes)
namespace lift_005161E0 {
// Known callee 0x0046C3C0: sub_0046C3C0 (105B). Ctor-style call on a local buffer (ecx = this).
extern void ext_0046C3C0(void* self);
// Known callee 0x0046C500: sub_0046C500 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString)).
extern void* ext_0046C500(void* out_str, uint8_t flag);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException).
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType::vfunc_4
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Returns the individual description string for the value held behind the pointer-to-pointer argument; throws if that pointer is null.
// @field ExprParser::ValuePtrType +0x00 void* value_ptr
// @field ExprParser::ValuePtrType +0x0C int field_0x0C
void* fn_005161E0(void* out_str, void** value_ref) {
    void* obj = *value_ref;
    if (obj != nullptr) {
        uint8_t flag = lift_field<uint8_t>(obj, 0x0C);
        return ext_0046C500(out_str, flag);
    }

    // Null path: build a local string object and throw.
    alignas(8) uint8_t local[0x28] = {};
    ext_0046C3C0(local);
    ext_006A6DD2();
    std::abort();
}
} // namespace lift_005161E0

// [0x00494D90] ExprParser::DynamicEnumType<RigManager, ...>::vfunc_4 (73 bytes)
namespace lift_00494D90 {
// Known callee 0x006AD970: sub_006AD970 (4B). Returns a 32-bit value used as the flag argument.
extern uint32_t ext_006AD970();
// Known callee 0x0046C500: sub_0046C500 (auto-lifted clone of 0x00497860 forwardMakeBoolString).
extern void* ext_0046C500(void* out_str, uint8_t flag);
// Known callee 0x0046C3C0: sub_0046C3C0 (105B, thiscall on a local 0x28-byte object).
extern void ext_0046C3C0(void* thisptr);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (forwards to _CxxThrowException).
extern void ext_006A6DD2(void* obj, uint32_t throwInfo);

// @name ExprParser::DynamicEnumType<RigManager>::vfunc_4
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary If the holder's first word is non-zero, call ext_0046C500 with the holder and the flag from ext_006AD970 and return the holder; otherwise build a local object and throw.
// @field ExprParser::ValuePtrType +0x00 uint32_t field_0x00
void* fn_00494D90(void* arg1, void* arg2) {
    (void)arg1;
    const uint32_t first = *static_cast<uint32_t*>(arg2);
    if (first != 0) {
        const uint32_t flag = ext_006AD970();
        ext_0046C500(arg2, static_cast<uint8_t>(flag));
        return arg2;
    }

    // Error path: build a local object, then throw it with the type info at 0x009DEC1C.
    alignas(8) uint8_t local[0x28] = {};
    ext_0046C3C0(local);
    ext_006A6DD2(local, 0x009DEC1Cu);
    return nullptr; // not reached: the throw does not return
}
} // namespace lift_00494D90

// [0x004B9A40]
namespace lift_004B9A40 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair>::vfunc_27
// @class ExprParser::DynamicEnumType<NMData::MaterialPair>
// @summary Returns the listed material interaction name for a MaterialPair at the given index

extern uint32_t __thiscall ext_004B73A0(uint32_t self, uint32_t out_str, int32_t index);
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

using std_string_copy_ctor_t = uint32_t(__thiscall*)(uint32_t self, uint32_t other);
using std_string_dtor_t = void(__thiscall*)(uint32_t self);

extern uint32_t __thiscall fn_004B9A40(
    uint32_t /*self*/,
    uint32_t out_str,
    uint32_t* obj_ptr,
    int32_t index) {
  uint8_t temp_str[28] = {};
  uint32_t temp_ptr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temp_str));
  uint32_t mat_pair = *obj_ptr;

  uint32_t res = ext_004B73A0(mat_pair, temp_ptr, index);

  auto copy_ctor = reinterpret_cast<std_string_copy_ctor_t>(static_cast<uintptr_t>(mem_00924FE0));
  copy_ctor(out_str, res);

  auto dtor = reinterpret_cast<std_string_dtor_t>(static_cast<uintptr_t>(mem_00924FF4));
  dtor(temp_ptr);

  return out_str;
}
} // namespace lift_004B9A40

// [0x004AB2C0]
namespace lift_004AB2C0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData>::getCompatibleBehaviourDescription
// @class ExprParser::DynamicEnumType<NMData::BehaviourData>
// @summary Returns the compatible behaviour description string for the given index via BehaviourData.

extern void* __thiscall ext_004A9E00(void* self, void* sret, int32_t index);
extern void* mem_00924FE0;
extern void* mem_00924FF4;

struct MsvcString {
    uint32_t data[7];
};

using StringCopyCtor = void*(__thiscall*)(void* self, const void* other);
using StringDtor = void(__thiscall*)(void* self);

void* __fastcall fn_004AB2C0(void* /*self*/, void* /*edx*/, void* sret, void** objPtr, int32_t index) {
    MsvcString temp{};
    void* result = ext_004A9E00(*objPtr, &temp, index);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(sret, result);
    reinterpret_cast<StringDtor>(mem_00924FF4)(&temp);
    return sret;
}
} // namespace lift_004AB2C0

// [0x004AA0C0] ExprParser::DynamicEnumType<NMData::BehaviourData, ...>::vfunc_40 (122 bytes)
namespace lift_004AA0C0 {
extern void ext_0067A670();
extern uint8_t mem_00ADF9E4;   // init guard byte (bit 0 = constructed)
extern uint32_t mem_00ADF9E0;  // static object storage (first dword = vtable)

// @name ExprParser::DynamicEnumType<NMData::BehaviourData>::vfunc_40
// @class ExprParser::ValuePtrType
// @summary Lazily constructs a function-local static object (guarded by a one-time init flag) and stores its address into the out-object's +0x04 slot.
// @field ValuePtrType +0x04 void* field_0x04
void fn_004AA0C0(void* out) {
    // One-time initialization guard (original: test byte [adf9e4], al / or dword [adf9e4], eax).
    if ((mem_00ADF9E4 & 1u) == 0) {
        mem_00ADF9E4 |= 1u;
        // Construct the static object; original passes its address in ecx and a zero arg.
        ext_0067A670();
        // Install the vtable pointer into the static object's first dword.
        mem_00ADF9E0 = 0x0094153Cu;
    }
    // Store the static object's address into out+0x04.
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(out) + 0x04) =
        static_cast<void*>(&mem_00ADF9E0);
}
} // namespace lift_004AA0C0

// [0x004B7460] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_40 (122 bytes)
namespace lift_004B7460 {
extern void ext_0067A670(void* self, int flag);
extern uint32_t mem_00AE1618;  // one-time initialization guard (bit 0)
extern uint32_t mem_00AE1614;  // static object; first dword holds its vtable (0x009434CC)

// @name ExprParser::DynamicEnumType<NMData::MaterialPair>::vfunc_40
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Lazily constructs the shared static object on first use, then stores its address into the out argument at +0x04.
// @field ExprParser::ValuePtrType +0x04 void** field_0x04
void fn_004B7460(void* out) {
    if ((mem_00AE1618 & 1u) == 0) {
        mem_00AE1618 |= 1u;
        ext_0067A670(&mem_00AE1614, 0);
        mem_00AE1614 = 0x009434CCu;
    }
    *reinterpret_cast<uint32_t*>(static_cast<char*>(out) + 0x04) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE1614));
}
} // namespace lift_004B7460

// [0x004949A0] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_40 (122 bytes)
namespace lift_004949A0 {
// Callee: constructs the function-local static at mem_00ADC4DC (thiscall, one flag arg).
extern void ext_0067A670(void* self, int flag);

// Once-init guard word (bit 0 = object constructed) and the static object itself.
extern uint32_t mem_00ADC4E0;
extern uint32_t mem_00ADC4DC;

// @name ExprParser::DynamicEnumType<RigManager>::vfunc_40 (lazy static accessor)
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Lazily constructs the function-local static object at 0x00ADC4DC (guarded by bit 0 of 0x00ADC4E0) and stores its address into out+0x04.
// @field ValueArg +0x04 void* field_0x4
//
// The original is MSVC-generated: fs:[0] SEH frame setup/teardown and the
// `ret 4` stdcall epilogue are dropped; the single stack argument is `out`.
// The 32-bit VA stores are expressed as native pointers to the globals.
void fn_004949A0(void* out) {
    if ((mem_00ADC4E0 & 1u) == 0) {
        mem_00ADC4E0 |= 1u;
        ext_0067A670(&mem_00ADC4DC, 0);
        // Vtable pointer of the constructed object (MSVC-specific RTTI slot, 0x0093EB54).
        mem_00ADC4DC = 0x0093EB54u;
    }
    lift_field<void*>(out, 0x04) = &mem_00ADC4DC;
}
} // namespace lift_004949A0

// [0x00495030]
namespace lift_00495030 {
extern void* __thiscall ext_00494860(void* self, void* sret, int32_t index);
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF4;

// @name DynamicEnumType<RigManager>::vfunc_27
// @class ExprParser::DynamicEnumType<RigManager>
// @summary Gets the rig type name string for the given index via RigManager::getRigTypeNameFromIndex
extern void* __thiscall fn_00495030(void* self, void* sret, void** arg2, int32_t index) {
    (void)self;
    uint8_t temp_str[28];
    void* rig_mgr = *arg2;
    void* res = ext_00494860(rig_mgr, temp_str, index);

    using CopyCtor = void* (__thiscall*)(void*, void*);
    using Dtor = void(__thiscall*)(void*);
    reinterpret_cast<CopyCtor>(mem_00924FE0)(sret, res);
    reinterpret_cast<Dtor>(mem_00924FF4)(temp_str);

    return sret;
}
} // namespace lift_00495030

// [0x004D8BB0]
namespace lift_004D8BB0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData>::vfunc_27
// @class ExprParser::DynamicEnumType<NMData::RigEventData>
// @summary Forwards getAvailableTweakDescription(index) on the target RigEventData object and returns a copy of the resulting std::string.


void* __thiscall ext_004D4230(void* self, void* out_str, int index);
extern uintptr_t mem_00924FE0;
extern uintptr_t mem_00924FF4;

using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* other);
using StringDtorFn = void(__thiscall*)(void* self);

void* __thiscall fn_004D8BB0(void* /*self*/, void* out_str, void** obj_ptr, int index) {
    alignas(4) uint8_t temp_str[28]{};
    void* target = *obj_ptr;
    void* res = ext_004D4230(target, temp_str, index);
    reinterpret_cast<StringCopyCtorFn>(mem_00924FE0)(out_str, res);
    reinterpret_cast<StringDtorFn>(mem_00924FF4)(temp_str);
    return out_str;
}
} // namespace lift_004D8BB0

// [0x004D8B20]
namespace lift_004D8B20 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData>::vfunc_27
// @class ExprParser::DynamicEnumType<NMData::RigEventData>
// @summary Calls getAvailableRigTypeName on the RigEventData instance and copies the resulting std::string to sret.


extern uint32_t (__thiscall *ext_004D41C0)(uint32_t, uint32_t, uint32_t);
extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FF4;

uint32_t __thiscall fn_004D8B20(uint32_t self, uint32_t sret, uint32_t arg1, uint32_t arg2) {
    (void)self;
    uint8_t temp_str[0x1c];
    uint32_t temp_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(temp_str));

    uint32_t obj = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg1));
    uint32_t ret_temp = ext_004D41C0(obj, temp_addr, arg2);

    using StrCopyCtorFn = uint32_t (__thiscall *)(uint32_t, uint32_t);
    auto str_copy_ctor = reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
    str_copy_ctor(sret, ret_temp);

    using StrDtorFn = void (__thiscall *)(uint32_t);
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    str_dtor(temp_addr);

    return sret;
}
} // namespace lift_004D8B20

// [0x00515D20] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_27 (118 bytes)
namespace lift_00515D20 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_27
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004AB2C0 (ExprParser::DynamicEnumType<NMData::BehaviourData>::getCompatibleBehaviourDescription).
namespace lift_004AB2C0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData>::getCompatibleBehaviourDescription
// @class ExprParser::DynamicEnumType<NMData::BehaviourData>
// @summary Returns the compatible behaviour description string for the given index via BehaviourData.

extern void* __thiscall ext_00515890(void* self, void* sret, int32_t index);
extern void* mem_00924FE0;
extern void* mem_00924FF4;

struct MsvcString {
    uint32_t data[7];
};

using StringCopyCtor = void*(__thiscall*)(void* self, const void* other);
using StringDtor = void(__thiscall*)(void* self);

void* __fastcall fn_00515D20(void* /*self*/, void* /*edx*/, void* sret, void** objPtr, int32_t index) {
    MsvcString temp{};
    void* result = ext_00515890(*objPtr, &temp, index);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(sret, result);
    reinterpret_cast<StringDtor>(mem_00924FF4)(&temp);
    return sret;
}
} // namespace lift_004AB2C0
} // namespace lift_00515D20

// [0x00515DB0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_27 (118 bytes)
namespace lift_00515DB0 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_27
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004AB2C0 (ExprParser::DynamicEnumType<NMData::BehaviourData>::getCompatibleBehaviourDescription).
namespace lift_004AB2C0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData>::getCompatibleBehaviourDescription
// @class ExprParser::DynamicEnumType<NMData::BehaviourData>
// @summary Returns the compatible behaviour description string for the given index via BehaviourData.

extern void* __thiscall ext_00515A80(void* self, void* sret, int32_t index);
extern void* mem_00924FE0;
extern void* mem_00924FF4;

struct MsvcString {
    uint32_t data[7];
};

using StringCopyCtor = void*(__thiscall*)(void* self, const void* other);
using StringDtor = void(__thiscall*)(void* self);

void* __fastcall fn_00515DB0(void* /*self*/, void* /*edx*/, void* sret, void** objPtr, int32_t index) {
    MsvcString temp{};
    void* result = ext_00515A80(*objPtr, &temp, index);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(sret, result);
    reinterpret_cast<StringDtor>(mem_00924FF4)(&temp);
    return sret;
}
} // namespace lift_004AB2C0
} // namespace lift_00515DB0

// [0x005C85D0] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_27 (118 bytes)
namespace lift_005C85D0 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_27
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004AB2C0 (ExprParser::DynamicEnumType<NMData::BehaviourData>::getCompatibleBehaviourDescription).
namespace lift_004AB2C0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData>::getCompatibleBehaviourDescription
// @class ExprParser::DynamicEnumType<NMData::BehaviourData>
// @summary Returns the compatible behaviour description string for the given index via BehaviourData.

extern void* __thiscall ext_005C3F40(void* self, void* sret, int32_t index);
extern void* mem_00924FE0;
extern void* mem_00924FF4;

struct MsvcString {
    uint32_t data[7];
};

using StringCopyCtor = void*(__thiscall*)(void* self, const void* other);
using StringDtor = void(__thiscall*)(void* self);

void* __fastcall fn_005C85D0(void* /*self*/, void* /*edx*/, void* sret, void** objPtr, int32_t index) {
    MsvcString temp{};
    void* result = ext_005C3F40(*objPtr, &temp, index);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(sret, result);
    reinterpret_cast<StringDtor>(mem_00924FF4)(&temp);
    return sret;
}
} // namespace lift_004AB2C0
} // namespace lift_005C85D0

// [0x00515BD0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, ...>::vfunc_40 (122 bytes)
namespace lift_00515BD0 {
extern void ext_0067A670();
extern int mem_00AEBE9C;
extern uint32_t mem_00AEBE98;

// @name DynamicEnumType<EvolverRuntimeOptions>::vfunc_40
// @class ExprParser::ValuePtrType
// @summary One-time guarded static init of the EvolverRuntimeOptions enum-type object; stores its address at out+0x04.
// @field ValuePtrType +0x04 uint32_t field_0x04
void fn_00515BD0(uint32_t* out) {
    unsigned char* base = reinterpret_cast<unsigned char*>(out);
    if ((mem_00AEBE9C & 1) == 0) {
        mem_00AEBE9C |= 1;
        ext_0067A670();
        mem_00AEBE98 = 0x0095198Cu;
    }
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0x00AEBE98u;
}
} // namespace lift_00515BD0

// [0x004D47A0]
namespace lift_004D47A0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData>::vfunc_40
// @class ExprParser::DynamicEnumType
// @summary Lazily constructs the shared static object at mem_00AE5CF4 (once-guard bit 0 in mem_00AE5CF8), then stores its address into the argument's +0x04 slot.
// @field ExprParser::ValuePtrType +0x04 uint32_t field_0x04

extern uint32_t mem_00AE5CF8;
extern uint32_t mem_00AE5CF4;
extern void ext_0067A670(uint32_t* self);

void ExprParser_DynamicEnumType_RigEventData_vfunc_40(uint32_t* out) {
    if ((mem_00AE5CF8 & 1u) == 0u) {
        mem_00AE5CF8 |= 1u;
        ext_0067A670(&mem_00AE5CF4);
        mem_00AE5CF4 = 0x0094836Cu;
    }
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AE5CF4));
}
} // namespace lift_004D47A0

// [0x004D4A50] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_40 (122 bytes)
namespace lift_004D4A50 {
extern void ext_0067A670();
extern int mem_00AE5D00;
extern int mem_00AE5CFC;

// @name ExprParser::DynamicEnumType<NMData::RigEventData>::vfunc_40
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary One-time (guarded) initialization of a global object at mem_00AE5CFC; stores its address into the +0x04 slot of the argument.
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
void fn_004D4A50(void* out) {
    // Thread-safe-style one-shot init guard: bit 0 of mem_00AE5D00 marks construction done.
    if ((mem_00AE5D00 & 1) == 0) {
        mem_00AE5D00 |= 1;
        // Construct global object at mem_00AE5CFC (thiscall; receiver = &mem_00AE5CFC, one zeroed stack arg).
        ext_0067A670();
        // Install the object's vtable pointer.
        mem_00AE5CFC = 0x00948444;
    }
    // Publish the global object's address into out->+0x04.
    auto* base = static_cast<unsigned char*>(out);
    *reinterpret_cast<uintptr_t*>(base + 0x04) = reinterpret_cast<uintptr_t>(&mem_00AE5CFC);
}
} // namespace lift_004D4A50

// [0x00515C90] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, ...>::vfunc_40 (122 bytes)
namespace lift_00515C90 {
extern void ext_0067A670(void* self, uint32_t flag);
extern uint32_t mem_00AEBEA0; // static object storage; first dword becomes its vtable VA
extern uint32_t mem_00AEBEA4; // one-time initialization guard word (bit 0)

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_40
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>
// @summary Lazily initializes the static EvolverRuntimeOptions-backed ValuePtr object (once, guarded by bit 0 of mem_00AEBEA4) and writes its address into the out-object's +0x04 slot.
// @field ExprParser::ValuePtrType +0x04 uint32_t field_0x04

// Guest-side behavior (32-bit VA semantics):
//   if ((mem_00AEBEA4 & 1) == 0) {
//       mem_00AEBEA4 |= 1;
//       ext_0067A670(&mem_00AEBEA0, 0);      // construct/init the static object
//       mem_00AEBEA0 = 0x00951A64;           // vtable VA
//   }
//   out->field_0x04 = 0x00AEBEA0;
// The original MSVC SEH frame (fs:[0] push/pop around the body) is a
// compiler-generated exception-handling scaffold and is not reproduced here.
void fn_00515C90(void* out) {
    if ((mem_00AEBEA4 & 1u) == 0u) {
        mem_00AEBEA4 |= 1u;
        ext_0067A670(static_cast<void*>(&mem_00AEBEA0), 0u);
        mem_00AEBEA0 = 0x00951A64u;
    }
    lift_field<uint32_t>(out, 4) = 0x00AEBEA0u;
}
} // namespace lift_00515C90

// [0x005C47F0]
namespace lift_005C47F0 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase>::vfunc_40
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase>
// @summary Lazily initializes a static helper object and stores its pointer at arg0 + 0x4.

extern uint32_t mem_00B44424;
extern uint32_t mem_00B44420;
void __thiscall ext_0067A670(void* self);

void __thiscall fn_005C47F0(void* self, uint32_t arg0) {
    (void)self;
    if ((mem_00B44424 & 1u) == 0u) {
        mem_00B44424 |= 1u;
        ext_0067A670(&mem_00B44420);
        mem_00B44420 = 0x00964324u;
    }
    *(uint32_t*)((uintptr_t)arg0 + 4) = (uint32_t)(uintptr_t)&mem_00B44420;
}
} // namespace lift_005C47F0

// [0x004D51B0]
namespace lift_004D51B0 {
// @name ExprParser::DynamicEnumType::vfunc_5
// @class ExprParser::DynamicEnumType
// @summary Validates the pointer argument: if its first dword is nonzero, raises via sub_0046C4E0; otherwise throws a fixed-message DerivedException.
// @field ExprParser::DynamicEnumType +0x00 int field_0x00

extern int ext_004D3CF0(void);
extern void ext_0046C4E0(void);
extern void* ext_0046C3C0(void* self);
extern void ext_006A6DD2(void* exc, const void* throwInfo);

extern const void* mem_009DEC1C;

extern void fn_004D51B0(int* arg) {
    if (arg[0] != 0) {
        (void)ext_004D3CF0();
        ext_0046C4E0();
    }
    alignas(16) unsigned char exc[16] = {};
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, mem_009DEC1C);
}
} // namespace lift_004D51B0

// [0x00494DE0] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_5 (47 bytes)
namespace lift_00494DE0 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x0046C4E0: ExceptionWithMessage::throwDefaultMessage_0046C4E0 (Builds a default-message ExceptionWithMessage on the stack and throws it via _CxxThrowException.)
extern void ext_0046C4E0(void* arg);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo);
extern void* ext_006AD970(void);

// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_26
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Throws an exception: if the object's first pointer field is non-null, throws a message built from ext_006AD970(); otherwise constructs a DerivedException and throws it.
// @field DynamicEnumType +0x00 void* firstPtr
void fn_00494DE0(void* self) {
    void* first = *reinterpret_cast<void**>(self);
    if (first != nullptr) {
        void* msg = ext_006AD970();
        ext_0046C4E0(msg);
        return;
    }
    alignas(8) unsigned char exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, nullptr);
}
} // namespace lift_00494DE0

// [0x005C8C60]
namespace lift_005C8C60 {
// @name ExprParser::DynamicEnumType::vfunc_5
// @class ExprParser::DynamicEnumType
// @summary Reads the object pointer behind its argument; if non-null, calls a helper and throws a default-message ExceptionWithMessage, otherwise throws a DerivedException. Never returns.

int ext_005C3FB0(void* self);
[[noreturn]] void ext_0046C4E0(int arg);
void* ext_0046C3C0(void* self);
[[noreturn]] void ext_006A6DD2(void* exceptionObject, const void* throwInfo);

extern const unsigned char mem_009DEC1C[];

void fn_005C8C60(void** arg) {
    void* obj = *arg;
    if (obj != nullptr) {
        int result = ext_005C3FB0(obj);
        ext_0046C4E0(result);
    }
    unsigned char exceptionObject[0x28];
    ext_0046C3C0(exceptionObject);
    ext_006A6DD2(exceptionObject, mem_009DEC1C);
}
} // namespace lift_005C8C60

// [0x004B9BC0] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_5 (47 bytes)
namespace lift_004B9BC0 {
// Known callee 0x004B72D0: sub_004B72D0 (Auto-lifted identical-shape clone of 0x005C3FB0 (sub_005CF3E0).)
extern void ext_004B72D0();
// Known callee 0x0046C4E0: ExceptionWithMessage::throwDefaultMessage_0046C4E0 (Builds a default-message ExceptionWithMessage on the stack and throws it via _CxxThrowException.)
extern void ext_0046C4E0();
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType::vfunc_5
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Throws an exception if the first dword of the object is non-zero; otherwise throws a fixed-message DerivedException.
// @field ExprParser::DynamicEnumType +0x00 uint32_t field_0x00
void fn_004B9BC0(void* self) {
    const uint32_t value = lift_field<uint32_t>(self, 0x00);
    if (value != 0) {
        // Original: result of sub_004B72D0 is pushed as the argument to sub_0046C4E0,
        // which throws an ExceptionWithMessage.
        ext_004B72D0();
        ext_0046C4E0();
        return;
    }
    // Original: construct DerivedException in place, then _CxxThrowException.
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004B9BC0

// [0x004D4E50] ExprParser::DynamicEnumType<NMData::RigEventData, ...>::vfunc_5 (47 bytes)
namespace lift_004D4E50 {
// Known callee 0x004D3CE0: sub_004D3CE0 (7B, not yet lifted)
extern void ext_004D3CE0();
// Known callee 0x0046C4E0: ExceptionWithMessage::throwDefaultMessage_0046C4E0 (Builds a default-message ExceptionWithMessage on the stack and throws it via _CxxThrowException.)
extern void ext_0046C4E0();
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::RigEventData>::vfunc_5
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Validates the first-stack-argument object's leading pointer; if non-null, raises an error via the default-message exception path, otherwise throws a fixed-message DerivedException.
// @field Unknown +0x00 void* field_0x00
void fn_004D4E50(void* arg) {
    if (*reinterpret_cast<void**>(arg) != nullptr) {
        ext_004D3CE0();
        ext_0046C4E0();
    }
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004D4E50

// [0x00515EB0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_5 (45 bytes)
namespace lift_00515EB0 {
// Known callee 0x0046C4E0: ExceptionWithMessage::throwDefaultMessage_0046C4E0 (Builds a default-message ExceptionWithMessage on the stack and throws it via _CxxThrowException.)
// Called with one stack argument (the value loaded from obj+0x0C).
extern void ext_0046C4E0(uint32_t arg);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
// Thiscall: `this` is the exception object buffer.
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// Forwards (exception object, ThrowInfo*) to _CxxThrowException.
extern void ext_006A6DD2(void* exception_object, const void* throw_info);

// @name ExprParser::DynamicEnumType::vfunc_5
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Virtual slot 5 stub that, when the referenced object is non-null, reports its +0x0C value via a default-message exception, then unconditionally throws a fixed DerivedException.
// @field ExprParser::DynamicEnumType +0x00 void* field_0x00
// @field Unknown +0x0C uint32_t field_0x0C
void fn_00515EB0(void* self) {
    void* obj = *static_cast<void**>(self);
    if (obj != nullptr) {
        uint32_t msg = lift_field<uint32_t>(obj, 0x0C);
        ext_0046C4E0(msg);
    }

    // Stack-allocated exception object (frame reserves 0x28 bytes).
    alignas(8) unsigned char exc[0x28] = {};
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
}
} // namespace lift_00515EB0

// [0x00516000] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, ...>::vfunc_5 (45 bytes)
namespace lift_00516000 {
// Known callee 0x0046C4E0: ExceptionWithMessage::throwDefaultMessage_0046C4E0 (Builds a default-message ExceptionWithMessage on the stack and throws it via _CxxThrowException.)
// The caller pushes one dword before the call; the callee is documented as void(void), so the value is passed through but unused.
extern void ext_0046C4E0(int32_t arg);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception in place with a fixed message and installs its vtable.)
extern void ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc_obj, const void* type_info);
// .rdata exception type info at 0x009DEC1C (address is pushed as the throw-info argument)
extern const void* mem_009DEC1C;

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_5
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Reads the object pointer from the holder argument; if non-null, throws a default-message exception via ext_0046C4E0, otherwise constructs and throws a DerivedException.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field Unknown +0x08 int32_t field_0x08
void fn_00516000(void* const* holder) {
    void* obj = *holder;
    if (obj != nullptr) {
        ext_0046C4E0(lift_field<int32_t>(obj, 0x08));
    }

    alignas(8) uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, &mem_009DEC1C);
}
} // namespace lift_00516000

// [0x004AB3B0] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_5 (47 bytes)
namespace lift_004AB3B0 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_5
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004D51B0 (ExprParser::DynamicEnumType::vfunc_5).
// @field ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}> +0x0 int field_0x00
namespace lift_004D51B0 {
// @name ExprParser::DynamicEnumType::vfunc_5
// @class ExprParser::DynamicEnumType
// @summary Validates the pointer argument: if its first dword is nonzero, raises via sub_0046C4E0; otherwise throws a fixed-message DerivedException.
// @field ExprParser::DynamicEnumType +0x00 int field_0x00

extern int ext_004A9CE0(void);
extern void ext_0046C4E0(void);
extern void* ext_0046C3C0(void* self);
extern void ext_006A6DD2(void* exc, const void* throwInfo);

extern const void* mem_009DEC1C;

extern void fn_004AB3B0(int* arg) {
    if (arg[0] != 0) {
        (void)ext_004A9CE0();
        ext_0046C4E0();
    }
    alignas(16) unsigned char exc[16] = {};
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, mem_009DEC1C);
}
} // namespace lift_004D51B0
} // namespace lift_004AB3B0

// [0x00494A60] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_2 (47 bytes)
namespace lift_00494A60 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_2
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x00603F00 (ExprParser::ReadMethodType<EffectorBase, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorBase::getTorque(void) const, 1>::vfunc_5).
namespace lift_00603F00 {
// @name ExprParser::ReadMethodType<EffectorBase, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorBase::getTorque(void) const, 1>::vfunc_5
// @class ExprParser::ReadMethodType<EffectorBase, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorBase::getTorque(void) const, 1>
// @summary Auto-lifted identical-shape clone of 0x004A2B90 (ExprParser::ReadMethodType<FSMEditView>::vfunc_3).
namespace lift_004A2B90 {
extern void ext_006AD970();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<FSMEditView>::vfunc_3
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0>
// @summary Reads the pointer at arg+0; if non-null releases it via ext_0049AA50, otherwise raises a C++ exception.
// @field ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0> +0x00 void* field_0x00
void fn_00494A60(void* arg) {
    // Callee pops its single 4-byte argument (ret 4).
    void* const* slot = static_cast<void* const*>(arg);
    if (slot[0] != nullptr) {
        ext_006AD970();
        return;
    }
    // Null path: build a local error object (ext_0046C3C0) and throw it.
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004A2B90
} // namespace lift_00603F00
} // namespace lift_00494A60

// [0x00494D50] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_3 (53 bytes)
namespace lift_00494D50 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_3
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D950 (ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3).
namespace lift_0046D950 {
// __fastcall matches the original __thiscall ABI for a single pointer argument
// passed in ECX, with no stack arguments to clean up.
extern int __fastcall ext_006AD970(void* self);  // SelectionBuffer::vfunc_21
extern void __fastcall ext_0046C3C0(void* self); // sub_0046C3C0 (exception-helper ctor)

// @name ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3
// @class ExprParser::ReadMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getImageHeight(void) const, 0}, 0>
// @summary Returns 1 if the wrapped target is non-null and SelectionBuffer::vfunc_21 on it returns nonzero, else 0; throws when the target is null.
// @field ExprParser::ValuePtrType +0x00 void* target
int fn_00494D50(void* self) {
    void* target = lift_field<void*>(self, 0);

    if (target == nullptr) {
        // Original constructs a local exception object via sub_0046C3C0 and throws it
        // (MSVC throw type 0x009DEC1C). The exact exception type is not recoverable
        // portably, so a std::runtime_error is thrown in its place.
        unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        throw std::runtime_error("ReadMethodType<ImageExporter>::vfunc_3: null target");
    }

    int result = ext_006AD970(target);
    return result != 0 ? 1 : 0;
}
} // namespace lift_0046D950
} // namespace lift_00494D50

// [0x004AB370] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_3 (53 bytes)
namespace lift_004AB370 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D950 (ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3).
namespace lift_0046D950 {
// __fastcall matches the original __thiscall ABI for a single pointer argument
// passed in ECX, with no stack arguments to clean up.
extern int __fastcall ext_004A9CE0(void* self);  // SelectionBuffer::vfunc_21
extern void __fastcall ext_0046C3C0(void* self); // sub_0046C3C0 (exception-helper ctor)

// @name ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3
// @class ExprParser::ReadMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getImageHeight(void) const, 0}, 0>
// @summary Returns 1 if the wrapped target is non-null and SelectionBuffer::vfunc_21 on it returns nonzero, else 0; throws when the target is null.
// @field ExprParser::ValuePtrType +0x00 void* target
int fn_004AB370(void* self) {
    void* target = lift_field<void*>(self, 0);

    if (target == nullptr) {
        // Original constructs a local exception object via sub_0046C3C0 and throws it
        // (MSVC throw type 0x009DEC1C). The exact exception type is not recoverable
        // portably, so a std::runtime_error is thrown in its place.
        unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        throw std::runtime_error("ReadMethodType<ImageExporter>::vfunc_3: null target");
    }

    int result = ext_004A9CE0(target);
    return result != 0 ? 1 : 0;
}
} // namespace lift_0046D950
} // namespace lift_004AB370

// [0x004AB650] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_4 (73 bytes)
namespace lift_004AB650 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_4
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0049B5F0 (ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)).
namespace lift_0049B5F0 {
// Known callees, declared with the signatures implied by their call sites in this function.
extern const void* ext_004A9CE0(void* self);                  // sub_0049AA10 (thiscall, ecx = object); yields the state's file-name string
extern void* ext_0046C500(void* dst, const void* src);        // StdStringCopyConstruct: copy-constructs std::string at dst from src
extern void ext_0046C3C0(void* self);                         // sub_0046C3C0 (thiscall, ecx = exception object); constructs it
extern void ext_006A6DD2(void* exc, const void* throwInfo);   // thunk_MSVCR80__CxxThrowException

// Address of the RTTI ThrowInfo descriptor passed to the throw helper.
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// @name ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)
// @class ExprParser::ReadMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, 0>
// @summary Copy-constructs the State's file name into dst (returned) when holder's object is non-null; otherwise throws.
// (No @field lines: the function reads only the holder's first dword and never touches this class's own fields.)
void* __stdcall fn_004AB650(void* dst, void* const* holder) {
    void* obj = *holder;
    if (obj == nullptr) {
        // Throw path: build a local exception object and throw it.
        alignas(8) unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return dst; // not reached: the throw helper does not return
    }
    const void* name = ext_004A9CE0(obj);
    ext_0046C500(dst, name);
    return dst;
}
} // namespace lift_0049B5F0
} // namespace lift_004AB650

// [0x004B9B50] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_2 (47 bytes)
namespace lift_004B9B50 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_2
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x00603F00 (ExprParser::ReadMethodType<EffectorBase, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorBase::getTorque(void) const, 1>::vfunc_5).
namespace lift_00603F00 {
// @name ExprParser::ReadMethodType<EffectorBase, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorBase::getTorque(void) const, 1>::vfunc_5
// @class ExprParser::ReadMethodType<EffectorBase, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorBase::getTorque(void) const, 1>
// @summary Auto-lifted identical-shape clone of 0x004A2B90 (ExprParser::ReadMethodType<FSMEditView>::vfunc_3).
namespace lift_004A2B90 {
extern void ext_004B72D0();
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<FSMEditView>::vfunc_3
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0>
// @summary Reads the pointer at arg+0; if non-null releases it via ext_0049AA50, otherwise raises a C++ exception.
// @field ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, bool, {public: bool __thiscall StateMachineEditor::FSMEditView::drawActions(void) const, 0}, 0> +0x00 void* field_0x00
void fn_004B9B50(void* arg) {
    // Callee pops its single 4-byte argument (ret 4).
    void* const* slot = static_cast<void* const*>(arg);
    if (slot[0] != nullptr) {
        ext_004B72D0();
        return;
    }
    // Null path: build a local error object (ext_0046C3C0) and throw it.
    ext_0046C3C0();
    ext_006A6DD2();
}
} // namespace lift_004A2B90
} // namespace lift_00603F00
} // namespace lift_004B9B50

// [0x004B9B80] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_3 (53 bytes)
namespace lift_004B9B80 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D950 (ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3).
namespace lift_0046D950 {
// __fastcall matches the original __thiscall ABI for a single pointer argument
// passed in ECX, with no stack arguments to clean up.
extern int __fastcall ext_004B72D0(void* self);  // SelectionBuffer::vfunc_21
extern void __fastcall ext_0046C3C0(void* self); // sub_0046C3C0 (exception-helper ctor)

// @name ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3
// @class ExprParser::ReadMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getImageHeight(void) const, 0}, 0>
// @summary Returns 1 if the wrapped target is non-null and SelectionBuffer::vfunc_21 on it returns nonzero, else 0; throws when the target is null.
// @field ExprParser::ValuePtrType +0x00 void* target
int fn_004B9B80(void* self) {
    void* target = lift_field<void*>(self, 0);

    if (target == nullptr) {
        // Original constructs a local exception object via sub_0046C3C0 and throws it
        // (MSVC throw type 0x009DEC1C). The exact exception type is not recoverable
        // portably, so a std::runtime_error is thrown in its place.
        unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        throw std::runtime_error("ReadMethodType<ImageExporter>::vfunc_3: null target");
    }

    int result = ext_004B72D0(target);
    return result != 0 ? 1 : 0;
}
} // namespace lift_0046D950
} // namespace lift_004B9B80

// [0x004B9D70] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_4 (73 bytes)
namespace lift_004B9D70 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_4
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0049B5F0 (ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)).
namespace lift_0049B5F0 {
// Known callees, declared with the signatures implied by their call sites in this function.
extern const void* ext_004B72D0(void* self);                  // sub_0049AA10 (thiscall, ecx = object); yields the state's file-name string
extern void* ext_0046C500(void* dst, const void* src);        // StdStringCopyConstruct: copy-constructs std::string at dst from src
extern void ext_0046C3C0(void* self);                         // sub_0046C3C0 (thiscall, ecx = exception object); constructs it
extern void ext_006A6DD2(void* exc, const void* throwInfo);   // thunk_MSVCR80__CxxThrowException

// Address of the RTTI ThrowInfo descriptor passed to the throw helper.
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// @name ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)
// @class ExprParser::ReadMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, 0>
// @summary Copy-constructs the State's file name into dst (returned) when holder's object is non-null; otherwise throws.
// (No @field lines: the function reads only the holder's first dword and never touches this class's own fields.)
void* __stdcall fn_004B9D70(void* dst, void* const* holder) {
    void* obj = *holder;
    if (obj == nullptr) {
        // Throw path: build a local exception object and throw it.
        alignas(8) unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return dst; // not reached: the throw helper does not return
    }
    const void* name = ext_004B72D0(obj);
    ext_0046C500(dst, name);
    return dst;
}
} // namespace lift_0049B5F0
} // namespace lift_004B9D70

// [0x004D4D50] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_1 (55 bytes)
namespace lift_004D4D50 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_1
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004DEA00 (ExprParser::ReadMethodType<NMData::AnimationEventData, int, {public: int __thiscall NMData::AnimationEventData::getCopyFromReferenceObjectDummy(void) const, 0}, 0>::vfunc_1).
namespace lift_004DEA00 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<NMData::AnimationEventData, int, {public: int __thiscall NMData::AnimationEventData::getCopyFromReferenceObjectDummy(void) const, 0}, 0>::vfunc_1
// @class ExprParser::ReadMethodType<NMData::AnimationEventData, int, {public: int __thiscall NMData::AnimationEventData::getCopyFromReferenceObjectDummy(void) const, 0}, 0>
// @summary Auto-lifted identical-shape clone of 0x004D50B0 (DynamicEnumType::vfunc_1).
namespace lift_004D50B0 {
// @name DynamicEnumType::vfunc_1
// @class ExprParser::DynamicEnumType
// @summary Reads the tweak name index from RigEventData and returns it as a double, or throws if null.

extern int __thiscall ext_004D3CE0(void* self);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo);

double __stdcall fn_004D4D50(uint32_t* arg0) {
    uint32_t obj = *arg0;
    if (obj != 0) {
        int val = ext_004D3CE0(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
        return static_cast<double>(val);
    }

    uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, 0x009DEC1Cu);
    return 0.0;
}
} // namespace lift_004D50B0
} // namespace lift_004DEA00
} // namespace lift_004D4D50

// [0x004D4DC0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_3 (53 bytes)
namespace lift_004D4DC0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D950 (ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3).
namespace lift_0046D950 {
// __fastcall matches the original __thiscall ABI for a single pointer argument
// passed in ECX, with no stack arguments to clean up.
extern int __fastcall ext_004D3CE0(void* self);  // SelectionBuffer::vfunc_21
extern void __fastcall ext_0046C3C0(void* self); // sub_0046C3C0 (exception-helper ctor)

// @name ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3
// @class ExprParser::ReadMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getImageHeight(void) const, 0}, 0>
// @summary Returns 1 if the wrapped target is non-null and SelectionBuffer::vfunc_21 on it returns nonzero, else 0; throws when the target is null.
// @field ExprParser::ValuePtrType +0x00 void* target
int fn_004D4DC0(void* self) {
    void* target = lift_field<void*>(self, 0);

    if (target == nullptr) {
        // Original constructs a local exception object via sub_0046C3C0 and throws it
        // (MSVC throw type 0x009DEC1C). The exact exception type is not recoverable
        // portably, so a std::runtime_error is thrown in its place.
        unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        throw std::runtime_error("ReadMethodType<ImageExporter>::vfunc_3: null target");
    }

    int result = ext_004D3CE0(target);
    return result != 0 ? 1 : 0;
}
} // namespace lift_0046D950
} // namespace lift_004D4DC0

// [0x004D4E00] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_4 (73 bytes)
namespace lift_004D4E00 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_4
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0049B5F0 (ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)).
namespace lift_0049B5F0 {
// Known callees, declared with the signatures implied by their call sites in this function.
extern const void* ext_004D3CE0(void* self);                  // sub_0049AA10 (thiscall, ecx = object); yields the state's file-name string
extern void* ext_0046C500(void* dst, const void* src);        // StdStringCopyConstruct: copy-constructs std::string at dst from src
extern void ext_0046C3C0(void* self);                         // sub_0046C3C0 (thiscall, ecx = exception object); constructs it
extern void ext_006A6DD2(void* exc, const void* throwInfo);   // thunk_MSVCR80__CxxThrowException

// Address of the RTTI ThrowInfo descriptor passed to the throw helper.
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// @name ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)
// @class ExprParser::ReadMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, 0>
// @summary Copy-constructs the State's file name into dst (returned) when holder's object is non-null; otherwise throws.
// (No @field lines: the function reads only the holder's first dword and never touches this class's own fields.)
void* __stdcall fn_004D4E00(void* dst, void* const* holder) {
    void* obj = *holder;
    if (obj == nullptr) {
        // Throw path: build a local exception object and throw it.
        alignas(8) unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return dst; // not reached: the throw helper does not return
    }
    const void* name = ext_004D3CE0(obj);
    ext_0046C500(dst, name);
    return dst;
}
} // namespace lift_0049B5F0
} // namespace lift_004D4E00

// [0x004D5060] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_0 (71 bytes)
namespace lift_004D5060 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_0
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004CB5E0 (ExprParser::ReadMethodType<NMData::MetaBodyConstraintData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::MetaBodyConstraintData::getLockTypeString(void) const, 0}, 0>::vfunc_0).
namespace lift_004CB5E0 {
// @name ExprParser::ReadMethodType<NMData::MetaBodyConstraintData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::MetaBodyConstraintData::getLockTypeString(void) const, 0}, 0>::vfunc_0
// @class ExprParser::ReadMethodType<NMData::MetaBodyConstraintData, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::MetaBodyConstraintData::getLockTypeString(void) const, 0}, 0>
// @summary Auto-lifted identical-shape clone of 0x0046D5D0 (ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0).
namespace lift_0046D5D0 {
// @name ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>::vfunc_0
// @class ExprParser::ReadMethodType<ImageExporter, int, ImageExporter::getEndFrame, 0>
// @summary Reads ImageExporter::getEndFrame() via ValuePtrType::vfunc_0 or throws if the object pointer is null.


extern int __thiscall ext_004D3CF0(void* self);
extern void __thiscall ext_006720C0(void* self, int value);
extern void __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

extern void* __thiscall fn_004D5060(void* self, void* out_val, void** obj_ptr) {
    (void)self;
    void* obj = *obj_ptr;
    if (obj != nullptr) {
        int val = ext_004D3CF0(obj);
        ext_006720C0(out_val, val);
        return out_val;
    }

    uint8_t exc_buf[40];
    ext_0046C3C0(exc_buf);
    ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x009DEC1C));
    return nullptr;
}
} // namespace lift_0046D5D0
} // namespace lift_004CB5E0
} // namespace lift_004D5060

// [0x004D5120] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_3 (53 bytes)
namespace lift_004D5120 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D950 (ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3).
namespace lift_0046D950 {
// __fastcall matches the original __thiscall ABI for a single pointer argument
// passed in ECX, with no stack arguments to clean up.
extern int __fastcall ext_004D3CF0(void* self);  // SelectionBuffer::vfunc_21
extern void __fastcall ext_0046C3C0(void* self); // sub_0046C3C0 (exception-helper ctor)

// @name ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3
// @class ExprParser::ReadMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getImageHeight(void) const, 0}, 0>
// @summary Returns 1 if the wrapped target is non-null and SelectionBuffer::vfunc_21 on it returns nonzero, else 0; throws when the target is null.
// @field ExprParser::ValuePtrType +0x00 void* target
int fn_004D5120(void* self) {
    void* target = lift_field<void*>(self, 0);

    if (target == nullptr) {
        // Original constructs a local exception object via sub_0046C3C0 and throws it
        // (MSVC throw type 0x009DEC1C). The exact exception type is not recoverable
        // portably, so a std::runtime_error is thrown in its place.
        unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        throw std::runtime_error("ReadMethodType<ImageExporter>::vfunc_3: null target");
    }

    int result = ext_004D3CF0(target);
    return result != 0 ? 1 : 0;
}
} // namespace lift_0046D950
} // namespace lift_004D5120

// [0x004D5160] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_4 (73 bytes)
namespace lift_004D5160 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_4
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0049B5F0 (ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)).
namespace lift_0049B5F0 {
// Known callees, declared with the signatures implied by their call sites in this function.
extern const void* ext_004D3CF0(void* self);                  // sub_0049AA10 (thiscall, ecx = object); yields the state's file-name string
extern void* ext_0046C500(void* dst, const void* src);        // StdStringCopyConstruct: copy-constructs std::string at dst from src
extern void ext_0046C3C0(void* self);                         // sub_0046C3C0 (thiscall, ecx = exception object); constructs it
extern void ext_006A6DD2(void* exc, const void* throwInfo);   // thunk_MSVCR80__CxxThrowException

// Address of the RTTI ThrowInfo descriptor passed to the throw helper.
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// @name ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)
// @class ExprParser::ReadMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, 0>
// @summary Copy-constructs the State's file name into dst (returned) when holder's object is non-null; otherwise throws.
// (No @field lines: the function reads only the holder's first dword and never touches this class's own fields.)
void* __stdcall fn_004D5160(void* dst, void* const* holder) {
    void* obj = *holder;
    if (obj == nullptr) {
        // Throw path: build a local exception object and throw it.
        alignas(8) unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return dst; // not reached: the throw helper does not return
    }
    const void* name = ext_004D3CF0(obj);
    ext_0046C500(dst, name);
    return dst;
}
} // namespace lift_0049B5F0
} // namespace lift_004D5160

// [0x00515B90] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_41 (63 bytes)
namespace lift_00515B90 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004B1A70 (ExprParser::ReadWriteMethodType<NMData::GraphEntryData,int,getColor,setColor>::vfunc_41).
namespace lift_004B1A70 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_41
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Dereferences the first pointer in self; if non-null, calls vtable slot 2 of arg's sub-object with arg and stores the result at target+0x20; throws if null.
// @field Unknown +0x20 uint32_t field_0x20


extern void ext_0046C3C0(void* exc);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, uint32_t pThrowInfo);

extern void __stdcall fn_00515B90(void* const* self, void* arg) {
    uint8_t* target = static_cast<uint8_t*>(*self);
    if (target) {
        void* sub = *reinterpret_cast<void* const*>(static_cast<uint8_t*>(arg) + 4);
        void* const* vtbl = *reinterpret_cast<void* const* const*>(sub);
        using SlotFn = uint32_t (__thiscall*)(void* thisPtr, void* a);
        SlotFn slot = reinterpret_cast<SlotFn>(vtbl[2]);
        uint32_t result = slot(sub, arg);
        *reinterpret_cast<uint32_t*>(target + 0xC) = result;
        return;
    }
    alignas(16) uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, 0x009DEC1Cu);
    return;
}
} // namespace lift_004B1A70
} // namespace lift_00515B90

// [0x00515E30] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_0 (69 bytes)
namespace lift_00515E30 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_0
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x005DA9C0 (ExprParser::ReadMethodType<NMData::VideoPlaneData, int, getEndFrame>::vfunc_0).
namespace lift_005DA9C0 {
// Thiscall-style external: `self` is the out ValueType, `value` the int read from the object.
extern void ext_006720C0(void* self, int value);
// Exception-object constructor (thiscall; `self` is the storage for the exception object).
extern void ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception, const void* throwInfo);
// RTTI ThrowInfo for the exception thrown on a null handle (VA 0x009DEC1C).
extern const unsigned char mem_009DEC1C[];

// @name ExprParser::ReadMethodType<NMData::VideoPlaneData, int, getEndFrame>::vfunc_0
// @class ExprParser::ReadMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getEndFrame(void) const, 0>
// @summary Reads VideoPlaneData::endFrame (+0x24) from the handle's object into the out value; throws if the handle is null.
// @field NMData::VideoPlaneData +0x24 int field_0x24
void* fn_00515E30(void* self, void* out, void* const* in) {
    (void)self;  // `this` (ecx) is unused by the original code.

    void* obj = *in;
    if (obj == nullptr) {
        // Original builds an exception object in the frame and throws it.
        // Storage size is not recovered; 64 bytes is a conservative placeholder.
        alignas(16) unsigned char exception[64] = {};
        ext_0046C3C0(exception);
        ext_006A6DD2(exception, mem_009DEC1C);
        return out;  // not reached: the throw above does not return
    }

    ext_006720C0(out, lift_field<int>(obj, 0xC));
    return out;
}
} // namespace lift_005DA9C0
} // namespace lift_00515E30

// [0x00515F80] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_0 (69 bytes)
namespace lift_00515F80 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_0
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x005DA9C0 (ExprParser::ReadMethodType<NMData::VideoPlaneData, int, getEndFrame>::vfunc_0).
namespace lift_005DA9C0 {
// Thiscall-style external: `self` is the out ValueType, `value` the int read from the object.
extern void ext_006720C0(void* self, int value);
// Exception-object constructor (thiscall; `self` is the storage for the exception object).
extern void ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception, const void* throwInfo);
// RTTI ThrowInfo for the exception thrown on a null handle (VA 0x009DEC1C).
extern const unsigned char mem_009DEC1C[];

// @name ExprParser::ReadMethodType<NMData::VideoPlaneData, int, getEndFrame>::vfunc_0
// @class ExprParser::ReadMethodType<NMData::VideoPlaneData, int, &public: int __thiscall NMData::VideoPlaneData::getEndFrame(void) const, 0>
// @summary Reads VideoPlaneData::endFrame (+0x24) from the handle's object into the out value; throws if the handle is null.
// @field NMData::VideoPlaneData +0x24 int field_0x24
void* fn_00515F80(void* self, void* out, void* const* in) {
    (void)self;  // `this` (ecx) is unused by the original code.

    void* obj = *in;
    if (obj == nullptr) {
        // Original builds an exception object in the frame and throws it.
        // Storage size is not recovered; 64 bytes is a conservative placeholder.
        alignas(16) unsigned char exception[64] = {};
        ext_0046C3C0(exception);
        ext_006A6DD2(exception, mem_009DEC1C);
        return out;  // not reached: the throw above does not return
    }

    ext_006720C0(out, lift_field<int>(obj, 0x8));
    return out;
}
} // namespace lift_005DA9C0
} // namespace lift_00515F80

// [0x005161A0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_3 (52 bytes)
namespace lift_005161A0 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x00516580 (ExprParser::DynamicEnumType<EvolverRuntimeOptions>::vfunc_3).
namespace lift_00516580 {
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<EvolverRuntimeOptions>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Returns true if the bound pointer (arg->ptr) is non-null and its +0x08 word is nonzero; throws via CxxThrowException when the pointer is null.
// @field ExprParser::DynamicEnumType +0x00 void* ptr
// @field ExprParser::DynamicEnumType +0x08 uint32_t field_0x08
bool fn_005161A0(void* arg) {
    void* p = *reinterpret_cast<void**>(arg);
    if (p == nullptr) {
        ext_0046C3C0();   // constructs local exception object (sub_0046C3C0)
        ext_006A6DD2();   // _CxxThrowException(&exc, ThrowInfo @ 0x009DEC1C)
        return false;     // unreachable
    }
    uint32_t v = lift_field<uint32_t>(p, 0xC);
    return v != 0;
}
} // namespace lift_00516580
} // namespace lift_005161A0

// [0x00516550] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_2 (45 bytes)
namespace lift_00516550 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_2
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x00508EB0 (ExprParser::ReadMethodType<NMData::Task, int, getID, 1>::vfunc_2).
namespace lift_00508EB0 {
extern void ext_0046C3C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::ReadMethodType<NMData::Task, int, getID, 1>::vfunc_2
// @class ExprParser::ReadMethodType<NMData::Task, int, &public: int __thiscall NMData::Task::getID(void) const, 1>
// @summary Returns the ID of the NMData::Task held by the value pointer; throws if the pointer is null.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field NMData::Task +0x14 int field_0x14
int fn_00516550(void* self) {
    // Stack argument (ret 4): self points at a value-pointer whose first word is the Task*.
    void* task = *reinterpret_cast<void**>(self);
    if (task != nullptr) {
        return lift_field<int>(task, 0x8);
    }
    // Null task: build the exception object and throw it.
    ext_0046C3C0();
    ext_006A6DD2();
    return 0; // not reached; the throw above does not return
}
} // namespace lift_00508EB0
} // namespace lift_00516550

// [0x005C8A40] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_3 (53 bytes)
namespace lift_005C8A40 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_3
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D950 (ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3).
namespace lift_0046D950 {
// __fastcall matches the original __thiscall ABI for a single pointer argument
// passed in ECX, with no stack arguments to clean up.
extern int __fastcall ext_005C3FB0(void* self);  // SelectionBuffer::vfunc_21
extern void __fastcall ext_0046C3C0(void* self); // sub_0046C3C0 (exception-helper ctor)

// @name ExprParser::ReadMethodType<ImageExporter, int, getImageHeight, 0>::vfunc_3
// @class ExprParser::ReadMethodType<ImageExporter, int, {public: int __thiscall ImageExporter::getImageHeight(void) const, 0}, 0>
// @summary Returns 1 if the wrapped target is non-null and SelectionBuffer::vfunc_21 on it returns nonzero, else 0; throws when the target is null.
// @field ExprParser::ValuePtrType +0x00 void* target
int fn_005C8A40(void* self) {
    void* target = lift_field<void*>(self, 0);

    if (target == nullptr) {
        // Original constructs a local exception object via sub_0046C3C0 and throws it
        // (MSVC throw type 0x009DEC1C). The exact exception type is not recoverable
        // portably, so a std::runtime_error is thrown in its place.
        unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        throw std::runtime_error("ReadMethodType<ImageExporter>::vfunc_3: null target");
    }

    int result = ext_005C3FB0(target);
    return result != 0 ? 1 : 0;
}
} // namespace lift_0046D950
} // namespace lift_005C8A40

// [0x005C8A80] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_4 (73 bytes)
namespace lift_005C8A80 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_4
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0049B5F0 (ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)).
namespace lift_0049B5F0 {
// Known callees, declared with the signatures implied by their call sites in this function.
extern const void* ext_005C3FB0(void* self);                  // sub_0049AA10 (thiscall, ecx = object); yields the state's file-name string
extern void* ext_0046C500(void* dst, const void* src);        // StdStringCopyConstruct: copy-constructs std::string at dst from src
extern void ext_0046C3C0(void* self);                         // sub_0046C3C0 (thiscall, ecx = exception object); constructs it
extern void ext_006A6DD2(void* exc, const void* throwInfo);   // thunk_MSVCR80__CxxThrowException

// Address of the RTTI ThrowInfo descriptor passed to the throw helper.
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// @name ExprParser::ReadMethodType<NMData::State>::vfunc_4 (NMData::State::getFileName)
// @class ExprParser::ReadMethodType<NMData::State, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall NMData::State::getFileName(void) const, 0}, 0>
// @summary Copy-constructs the State's file name into dst (returned) when holder's object is non-null; otherwise throws.
// (No @field lines: the function reads only the holder's first dword and never touches this class's own fields.)
void* __stdcall fn_005C8A80(void* dst, void* const* holder) {
    void* obj = *holder;
    if (obj == nullptr) {
        // Throw path: build a local exception object and throw it.
        alignas(8) unsigned char exc[0x28] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return dst; // not reached: the throw helper does not return
    }
    const void* name = ext_005C3FB0(obj);
    ext_0046C500(dst, name);
    return dst;
}
} // namespace lift_0049B5F0
} // namespace lift_005C8A80

// [0x00515E80] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_1 (45 bytes)
namespace lift_00515E80 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* __thiscall ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, const void* throw_info);

// @name ExprParser::DynamicEnumType::vfunc_1
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Reads the int32 value behind the wrapper's pointer at +0x0C and returns it as a double (x87 st0); throws if the pointer is null.
// @field ExprParser::ValuePtrType +0x00 void* value_ptr
// @field <pointee of value_ptr> +0x0C int32_t field_0x0c
__stdcall double fn_00515E80(void* self) {
    void* inner = lift_field<void*>(self, 0x00);
    if (inner != nullptr) {
        return static_cast<double>(lift_field<int32_t>(inner, 0x0C));
    }

    // Null pointer path: build a DerivedException in a local 0x28-byte buffer and throw it.
    alignas(8) uint8_t exc[0x28];
    ext_0046C3C0(exc);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1CU)));
    return 0.0; // not reached: _CxxThrowException does not return
}
} // namespace lift_00515E80

// [0x00515FD0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_1 (45 bytes)
namespace lift_00515FD0 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (thiscall in the original; constructs an
// ExceptionWithMessage-derived exception with a fixed message string and installs its vtable).
// Original passes `this` in ECX with no stack args; here the object buffer is passed explicitly.
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to MSVCR80!_CxxThrowException).
// Original pushes the ThrowInfo address and the exception object address, then calls the thunk (cdecl).
[[noreturn]] void ext_006A6DD2(void* exceptionObject, const void* throwInfo);
// Static ThrowInfo data for the exception type, original address 0x009DEC1C.
extern uint8_t mem_009DEC1C[];

// @name ExprParser::DynamicEnumType<EvolverRuntimeOptions>::vfunc_1
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Reads the int at +0x08 of the bound EvolverRuntimeOptions target as a number (returned on the x87 stack); throws if the target pointer is null.
// @field ExprParser::ValuePtrType +0x00 NMData::EvolverRuntimeOptions* target
// @field NMData::EvolverRuntimeOptions +0x08 int field_0x08
double fn_00515FD0(void* self) {
    // self->+0x00 is the bound target pointer (ValuePtrType base).
    void* target = *static_cast<void**>(self);
    if (target == nullptr) {
        // Build the exception object in the 0x28-byte frame slot (as the original does) and throw.
        alignas(8) uint8_t exc[0x28];
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, mem_009DEC1C);
    }
    return static_cast<double>(lift_field<int32_t>(target, 0x08));
}
} // namespace lift_00515FD0

// [0x005164B0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_47 (152 bytes)
namespace lift_005164B0 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_47
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004B1CA0 (ExprParser::ReadMethodType<NMData::GraphEntryData, int, &NMData::GraphEntryData::getColor, 0>::vfunc_47).
namespace lift_004B1CA0 {
// @name ExprParser::ReadMethodType<NMData::GraphEntryData, int, &NMData::GraphEntryData::getColor, 0>::vfunc_47
// @class ExprParser::ReadMethodType<NMData::GraphEntryData, int, &NMData::GraphEntryData::getColor, 0>
// @summary Reads the GraphEntryData color into the target value wrapper or throws if the source pointer is null.
// @field ValueWrapper +0x00 void* field_0x00
// @field ValueWrapper +0x04 void* field_0x04


extern void* __thiscall ext_0041CF50(void* self, void* other);
extern void* __thiscall ext_006720C0(void* self, uint32_t arg);
extern void* __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

int __stdcall fn_005164B0(void* arg0) {
    uint32_t* esi = static_cast<uint32_t*>(arg0);
    uint32_t obj = esi[0];
    if (obj == 0) {
        uint8_t exc[48];
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009DEC1C));
        return 0;
    }

    uint32_t local_pair[2] = {0, 0};
    uint32_t val = *reinterpret_cast<uint32_t*>(obj + 0xC);
    ext_006720C0(&local_pair[1], val);
    ext_0041CF50(esi, local_pair);

    uint32_t ecx = local_pair[1];
    if (ecx != 0) {
        auto vtable = *reinterpret_cast<uint32_t**>(ecx);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x78 / 4]);
        fn(reinterpret_cast<void*>(ecx), local_pair);
    }

    uint32_t target = esi[1];
    auto vtable = *reinterpret_cast<uint32_t**>(target);
    auto fn = reinterpret_cast<int(__thiscall*)(void*, void*)>(vtable[0xBC / 4]);
    return fn(reinterpret_cast<void*>(target), esi);
}
} // namespace lift_004B1CA0
} // namespace lift_005164B0

// [0x005167F0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_47 (152 bytes)
namespace lift_005167F0 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_47
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004B1CA0 (ExprParser::ReadMethodType<NMData::GraphEntryData, int, &NMData::GraphEntryData::getColor, 0>::vfunc_47).
namespace lift_004B1CA0 {
// @name ExprParser::ReadMethodType<NMData::GraphEntryData, int, &NMData::GraphEntryData::getColor, 0>::vfunc_47
// @class ExprParser::ReadMethodType<NMData::GraphEntryData, int, &NMData::GraphEntryData::getColor, 0>
// @summary Reads the GraphEntryData color into the target value wrapper or throws if the source pointer is null.
// @field ValueWrapper +0x00 void* field_0x00
// @field ValueWrapper +0x04 void* field_0x04


extern void* __thiscall ext_0041CF50(void* self, void* other);
extern void* __thiscall ext_006720C0(void* self, uint32_t arg);
extern void* __thiscall ext_0046C3C0(void* self);
extern void __stdcall ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);

int __stdcall fn_005167F0(void* arg0) {
    uint32_t* esi = static_cast<uint32_t*>(arg0);
    uint32_t obj = esi[0];
    if (obj == 0) {
        uint8_t exc[48];
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<void*>(0x009DEC1C));
        return 0;
    }

    uint32_t local_pair[2] = {0, 0};
    uint32_t val = *reinterpret_cast<uint32_t*>(obj + 0x8);
    ext_006720C0(&local_pair[1], val);
    ext_0041CF50(esi, local_pair);

    uint32_t ecx = local_pair[1];
    if (ecx != 0) {
        auto vtable = *reinterpret_cast<uint32_t**>(ecx);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x78 / 4]);
        fn(reinterpret_cast<void*>(ecx), local_pair);
    }

    uint32_t target = esi[1];
    auto vtable = *reinterpret_cast<uint32_t**>(target);
    auto fn = reinterpret_cast<int(__thiscall*)(void*, void*)>(vtable[0xBC / 4]);
    return fn(reinterpret_cast<void*>(target), esi);
}
} // namespace lift_004B1CA0
} // namespace lift_005167F0

// [0x004D4AD0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_42 (156 bytes)
namespace lift_004D4AD0 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
extern void ext_004D3CF0();
extern void ext_006720C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Reads the object pointer stored at arg, queries it through ext_004D3CF0 and a temp wrapper's vfunc 42, releases the result via vfunc 30, and returns the bool from vfunc 42; throws if the object pointer is null.
// @field ExprParser::DynamicEnumType +0x00 void* field_0x00
bool fn_004D4AD0(void* arg1) {
    // Object pointer held at *arg1 (asm: mov ecx, [eax]).
    void* obj = *reinterpret_cast<void**>(arg1);

    if (obj == nullptr) {
        // Null object: construct a DerivedException on the stack and throw it.
        alignas(8) unsigned char exc[64] = {};
        reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(exc);
        reinterpret_cast<void (*)(void*, const void*)>(ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1CU)));
        return false;
    }

    // p = obj->sub_004D3CF0(); temp = wrapper(p)
    void* p = reinterpret_cast<void* (*)(void*)>(ext_004D3CF0)(obj);
    alignas(8) unsigned char temp[32] = {};
    reinterpret_cast<void (*)(void*, void*)>(ext_006720C0)(temp, p);

    // vfunc slot 42 (byte offset 0xA8) on temp: writes result via hidden pointer, returns bool.
    void* vtbl = *reinterpret_cast<void**>(temp);
    void* slot42 = lift_field<void*>(vtbl, 0xA8);
    void* result = nullptr;
    bool ok = reinterpret_cast<bool (*)(void*, void**, void*)>(slot42)(temp, &result, arg1);

    // Release result through its vfunc slot 30 (byte offset 0x78).
    if (result != nullptr) {
        void* result_vtbl = *reinterpret_cast<void**>(result);
        void* slot30 = lift_field<void*>(result_vtbl, 0x78);
        void* scratch = nullptr;
        reinterpret_cast<void (*)(void*, void**)>(slot30)(result, &scratch);
    }

    return ok;
}
} // namespace lift_004D4AD0

// [0x004D4870] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_42 (156 bytes)
namespace lift_004D4870 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
// Known callee 0x004D3CE0: sub_004D3CE0 (thiscall on held object, returns int key)
extern void ext_004D3CE0();
// Known callee 0x006720C0: sub_006720C0 (thiscall ctor of temp holder from int key)
extern void ext_006720C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();
// Metadata: _ThrowInfo for DerivedException, passed to CxxThrowException.
extern char mem_009DEC1C[];

// @name ExprParser::DynamicEnumType::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Throws DerivedException if the held object pointer is null; otherwise derives an int key from it, builds a temp holder, invokes virtual slot 42 on the temp's held object, releases that object via slot 30, and returns slot 42's result.
// @field ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}> +0x00 void* field_0x00

using ThisIntFn     = int32_t (__thiscall*)(void* self);
using ThisCtorIntFn = void (__thiscall*)(void* self, int32_t key);
using ThisSlot42Fn  = uint8_t (__thiscall*)(void* self, void* out, int32_t arg);
using ThisSlot30Fn  = void (__thiscall*)(void* self, void* out);
using ThisCtorFn    = void* (__thiscall*)(void* self);
using CxxThrowFn    = void (__cdecl*)(void* exc, const void* throwInfo);

static inline void* vslot(void* obj, size_t index) {
    return (*reinterpret_cast<void***>(obj))[index];
}

bool fn_004D4870(void* self, int32_t arg) {
    void* held = lift_field<void*>(self, 0);
    if (held == nullptr) {
        alignas(8) unsigned char exc[0x20] = {};
        reinterpret_cast<ThisCtorFn>(&ext_0046C3C0)(exc);
        reinterpret_cast<CxxThrowFn>(&ext_006A6DD2)(exc, mem_009DEC1C);
        return false;
    }

    const int32_t key = reinterpret_cast<ThisIntFn>(&ext_004D3CE0)(held);

    alignas(8) unsigned char tmp[0x30] = {};
    reinterpret_cast<ThisCtorIntFn>(&ext_006720C0)(tmp, key);

    void* inner = lift_field<void*>(tmp, 4);
    const uint8_t result = reinterpret_cast<ThisSlot42Fn>(vslot(inner, 42))(inner, tmp, arg);

    void* released = lift_field<void*>(tmp, 4);
    if (released != nullptr) {
        reinterpret_cast<ThisSlot30Fn>(vslot(released, 30))(released, tmp);
    }

    return result != 0;
}
} // namespace lift_004D4870

// [0x00494BD0] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_47 (154 bytes)
namespace lift_00494BD0 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_47
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x004A47B0 (ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47).
namespace lift_004A47B0 {
extern void* ext_006AD970(void* self);
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// @name ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, int, {public: int __thiscall StateMachineEditor::FSMEditView::getDrawDepth(void) const, 0}, 0>
// @summary Validates the held value pointer; if null throws a DerivedException, otherwise re-assigns the held value through the guarded copy helper and then invokes the vfunc at slot 0xBC of the object at +0x04.
// @field ValuePtrType +0x00 void* field_0x00
// @field ValuePtrType +0x04 void* field_0x04
int fn_00494BD0(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        // Throw path: construct the exception object on the stack and raise it.
        alignas(8) uint8_t exc[32] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
        return 0; // not reached
    }

    // Temporaries: A receives the value produced by ext_0049AA40, B is the
    // copy source for ext_0041CF50.
    alignas(8) uint8_t a[8] = {};
    alignas(8) uint8_t b[8] = {};

    void* r = ext_006AD970(lift_field<void*>(self, 0x00));
    ext_006720C0(a, r);

    ext_0041CF50(self, b);

    void* p = lift_field<void*>(a, 0x00);
    if (p != nullptr) {
        void* vtbl = lift_field<void*>(p, 0x00);
        void* slot = lift_field<void*>(vtbl, 0x78);
        auto release = reinterpret_cast<void (*)(void*, void*)>(slot);
        release(p, b);
    }

    void* obj = lift_field<void*>(self, 0x04);
    void* objVtbl = lift_field<void*>(obj, 0x00);
    void* slot47 = lift_field<void*>(objVtbl, 0xBC);
    auto vfunc47 = reinterpret_cast<int (*)(void*, void*)>(slot47);
    return vfunc47(obj, self);
}
} // namespace lift_004A47B0
} // namespace lift_00494BD0

// [0x00494E10] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_42 (156 bytes)
namespace lift_00494E10 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_42
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x004D4AD0 (ExprParser::DynamicEnumType::vfunc_42).
namespace lift_004D4AD0 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
extern void ext_006AD970();
extern void ext_006720C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Reads the object pointer stored at arg, queries it through ext_004D3CF0 and a temp wrapper's vfunc 42, releases the result via vfunc 30, and returns the bool from vfunc 42; throws if the object pointer is null.
// @field ExprParser::DynamicEnumType +0x00 void* field_0x00
bool fn_00494E10(void* arg1) {
    // Object pointer held at *arg1 (asm: mov ecx, [eax]).
    void* obj = *reinterpret_cast<void**>(arg1);

    if (obj == nullptr) {
        // Null object: construct a DerivedException on the stack and throw it.
        alignas(8) unsigned char exc[64] = {};
        reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(exc);
        reinterpret_cast<void (*)(void*, const void*)>(ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1CU)));
        return false;
    }

    // p = obj->sub_004D3CF0(); temp = wrapper(p)
    void* p = reinterpret_cast<void* (*)(void*)>(ext_006AD970)(obj);
    alignas(8) unsigned char temp[32] = {};
    reinterpret_cast<void (*)(void*, void*)>(ext_006720C0)(temp, p);

    // vfunc slot 42 (byte offset 0xA8) on temp: writes result via hidden pointer, returns bool.
    void* vtbl = *reinterpret_cast<void**>(temp);
    void* slot42 = lift_field<void*>(vtbl, 0xA8);
    void* result = nullptr;
    bool ok = reinterpret_cast<bool (*)(void*, void**, void*)>(slot42)(temp, &result, arg1);

    // Release result through its vfunc slot 30 (byte offset 0x78).
    if (result != nullptr) {
        void* result_vtbl = *reinterpret_cast<void**>(result);
        void* slot30 = lift_field<void*>(result_vtbl, 0x78);
        void* scratch = nullptr;
        reinterpret_cast<void (*)(void*, void**)>(slot30)(result, &scratch);
    }

    return ok;
}
} // namespace lift_004D4AD0
} // namespace lift_00494E10

// [0x004AB3E0] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_42 (156 bytes)
namespace lift_004AB3E0 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004D4AD0 (ExprParser::DynamicEnumType::vfunc_42).
namespace lift_004D4AD0 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
extern void ext_004A9CE0();
extern void ext_006720C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Reads the object pointer stored at arg, queries it through ext_004D3CF0 and a temp wrapper's vfunc 42, releases the result via vfunc 30, and returns the bool from vfunc 42; throws if the object pointer is null.
// @field ExprParser::DynamicEnumType +0x00 void* field_0x00
bool fn_004AB3E0(void* arg1) {
    // Object pointer held at *arg1 (asm: mov ecx, [eax]).
    void* obj = *reinterpret_cast<void**>(arg1);

    if (obj == nullptr) {
        // Null object: construct a DerivedException on the stack and throw it.
        alignas(8) unsigned char exc[64] = {};
        reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(exc);
        reinterpret_cast<void (*)(void*, const void*)>(ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1CU)));
        return false;
    }

    // p = obj->sub_004D3CF0(); temp = wrapper(p)
    void* p = reinterpret_cast<void* (*)(void*)>(ext_004A9CE0)(obj);
    alignas(8) unsigned char temp[32] = {};
    reinterpret_cast<void (*)(void*, void*)>(ext_006720C0)(temp, p);

    // vfunc slot 42 (byte offset 0xA8) on temp: writes result via hidden pointer, returns bool.
    void* vtbl = *reinterpret_cast<void**>(temp);
    void* slot42 = lift_field<void*>(vtbl, 0xA8);
    void* result = nullptr;
    bool ok = reinterpret_cast<bool (*)(void*, void**, void*)>(slot42)(temp, &result, arg1);

    // Release result through its vfunc slot 30 (byte offset 0x78).
    if (result != nullptr) {
        void* result_vtbl = *reinterpret_cast<void**>(result);
        void* slot30 = lift_field<void*>(result_vtbl, 0x78);
        void* scratch = nullptr;
        reinterpret_cast<void (*)(void*, void**)>(slot30)(result, &scratch);
    }

    return ok;
}
} // namespace lift_004D4AD0
} // namespace lift_004AB3E0

// [0x004AB520] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_47 (154 bytes)
namespace lift_004AB520 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_47
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A47B0 (ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47).
namespace lift_004A47B0 {
extern void* ext_004A9CE0(void* self);
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// @name ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, int, {public: int __thiscall StateMachineEditor::FSMEditView::getDrawDepth(void) const, 0}, 0>
// @summary Validates the held value pointer; if null throws a DerivedException, otherwise re-assigns the held value through the guarded copy helper and then invokes the vfunc at slot 0xBC of the object at +0x04.
// @field ValuePtrType +0x00 void* field_0x00
// @field ValuePtrType +0x04 void* field_0x04
int fn_004AB520(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        // Throw path: construct the exception object on the stack and raise it.
        alignas(8) uint8_t exc[32] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
        return 0; // not reached
    }

    // Temporaries: A receives the value produced by ext_0049AA40, B is the
    // copy source for ext_0041CF50.
    alignas(8) uint8_t a[8] = {};
    alignas(8) uint8_t b[8] = {};

    void* r = ext_004A9CE0(lift_field<void*>(self, 0x00));
    ext_006720C0(a, r);

    ext_0041CF50(self, b);

    void* p = lift_field<void*>(a, 0x00);
    if (p != nullptr) {
        void* vtbl = lift_field<void*>(p, 0x00);
        void* slot = lift_field<void*>(vtbl, 0x78);
        auto release = reinterpret_cast<void (*)(void*, void*)>(slot);
        release(p, b);
    }

    void* obj = lift_field<void*>(self, 0x04);
    void* objVtbl = lift_field<void*>(obj, 0x00);
    void* slot47 = lift_field<void*>(objVtbl, 0xBC);
    auto vfunc47 = reinterpret_cast<int (*)(void*, void*)>(slot47);
    return vfunc47(obj, self);
}
} // namespace lift_004A47B0
} // namespace lift_004AB520

// [0x004B9C90] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_47 (154 bytes)
namespace lift_004B9C90 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_47
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x004A47B0 (ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47).
namespace lift_004A47B0 {
extern void* ext_004B72D0(void* self);
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// @name ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, int, {public: int __thiscall StateMachineEditor::FSMEditView::getDrawDepth(void) const, 0}, 0>
// @summary Validates the held value pointer; if null throws a DerivedException, otherwise re-assigns the held value through the guarded copy helper and then invokes the vfunc at slot 0xBC of the object at +0x04.
// @field ValuePtrType +0x00 void* field_0x00
// @field ValuePtrType +0x04 void* field_0x04
int fn_004B9C90(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        // Throw path: construct the exception object on the stack and raise it.
        alignas(8) uint8_t exc[32] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
        return 0; // not reached
    }

    // Temporaries: A receives the value produced by ext_0049AA40, B is the
    // copy source for ext_0041CF50.
    alignas(8) uint8_t a[8] = {};
    alignas(8) uint8_t b[8] = {};

    void* r = ext_004B72D0(lift_field<void*>(self, 0x00));
    ext_006720C0(a, r);

    ext_0041CF50(self, b);

    void* p = lift_field<void*>(a, 0x00);
    if (p != nullptr) {
        void* vtbl = lift_field<void*>(p, 0x00);
        void* slot = lift_field<void*>(vtbl, 0x78);
        auto release = reinterpret_cast<void (*)(void*, void*)>(slot);
        release(p, b);
    }

    void* obj = lift_field<void*>(self, 0x04);
    void* objVtbl = lift_field<void*>(obj, 0x00);
    void* slot47 = lift_field<void*>(objVtbl, 0xBC);
    auto vfunc47 = reinterpret_cast<int (*)(void*, void*)>(slot47);
    return vfunc47(obj, self);
}
} // namespace lift_004A47B0
} // namespace lift_004B9C90

// [0x004B9DC0] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_42 (156 bytes)
namespace lift_004B9DC0 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x004D4AD0 (ExprParser::DynamicEnumType::vfunc_42).
namespace lift_004D4AD0 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
extern void ext_004B72D0();
extern void ext_006720C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Reads the object pointer stored at arg, queries it through ext_004D3CF0 and a temp wrapper's vfunc 42, releases the result via vfunc 30, and returns the bool from vfunc 42; throws if the object pointer is null.
// @field ExprParser::DynamicEnumType +0x00 void* field_0x00
bool fn_004B9DC0(void* arg1) {
    // Object pointer held at *arg1 (asm: mov ecx, [eax]).
    void* obj = *reinterpret_cast<void**>(arg1);

    if (obj == nullptr) {
        // Null object: construct a DerivedException on the stack and throw it.
        alignas(8) unsigned char exc[64] = {};
        reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(exc);
        reinterpret_cast<void (*)(void*, const void*)>(ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1CU)));
        return false;
    }

    // p = obj->sub_004D3CF0(); temp = wrapper(p)
    void* p = reinterpret_cast<void* (*)(void*)>(ext_004B72D0)(obj);
    alignas(8) unsigned char temp[32] = {};
    reinterpret_cast<void (*)(void*, void*)>(ext_006720C0)(temp, p);

    // vfunc slot 42 (byte offset 0xA8) on temp: writes result via hidden pointer, returns bool.
    void* vtbl = *reinterpret_cast<void**>(temp);
    void* slot42 = lift_field<void*>(vtbl, 0xA8);
    void* result = nullptr;
    bool ok = reinterpret_cast<bool (*)(void*, void**, void*)>(slot42)(temp, &result, arg1);

    // Release result through its vfunc slot 30 (byte offset 0x78).
    if (result != nullptr) {
        void* result_vtbl = *reinterpret_cast<void**>(result);
        void* slot30 = lift_field<void*>(result_vtbl, 0x78);
        void* scratch = nullptr;
        reinterpret_cast<void (*)(void*, void**)>(slot30)(result, &scratch);
    }

    return ok;
}
} // namespace lift_004D4AD0
} // namespace lift_004B9DC0

// [0x004D4FC0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_47 (154 bytes)
namespace lift_004D4FC0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_47
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A47B0 (ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47).
namespace lift_004A47B0 {
extern void* ext_004D3CE0(void* self);
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// @name ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, int, {public: int __thiscall StateMachineEditor::FSMEditView::getDrawDepth(void) const, 0}, 0>
// @summary Validates the held value pointer; if null throws a DerivedException, otherwise re-assigns the held value through the guarded copy helper and then invokes the vfunc at slot 0xBC of the object at +0x04.
// @field ValuePtrType +0x00 void* field_0x00
// @field ValuePtrType +0x04 void* field_0x04
int fn_004D4FC0(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        // Throw path: construct the exception object on the stack and raise it.
        alignas(8) uint8_t exc[32] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
        return 0; // not reached
    }

    // Temporaries: A receives the value produced by ext_0049AA40, B is the
    // copy source for ext_0041CF50.
    alignas(8) uint8_t a[8] = {};
    alignas(8) uint8_t b[8] = {};

    void* r = ext_004D3CE0(lift_field<void*>(self, 0x00));
    ext_006720C0(a, r);

    ext_0041CF50(self, b);

    void* p = lift_field<void*>(a, 0x00);
    if (p != nullptr) {
        void* vtbl = lift_field<void*>(p, 0x00);
        void* slot = lift_field<void*>(vtbl, 0x78);
        auto release = reinterpret_cast<void (*)(void*, void*)>(slot);
        release(p, b);
    }

    void* obj = lift_field<void*>(self, 0x04);
    void* objVtbl = lift_field<void*>(obj, 0x00);
    void* slot47 = lift_field<void*>(objVtbl, 0xBC);
    auto vfunc47 = reinterpret_cast<int (*)(void*, void*)>(slot47);
    return vfunc47(obj, self);
}
} // namespace lift_004A47B0
} // namespace lift_004D4FC0

// [0x004D5280] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_47 (154 bytes)
namespace lift_004D5280 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_47
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A47B0 (ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47).
namespace lift_004A47B0 {
extern void* ext_004D3CF0(void* self);
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// @name ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, int, {public: int __thiscall StateMachineEditor::FSMEditView::getDrawDepth(void) const, 0}, 0>
// @summary Validates the held value pointer; if null throws a DerivedException, otherwise re-assigns the held value through the guarded copy helper and then invokes the vfunc at slot 0xBC of the object at +0x04.
// @field ValuePtrType +0x00 void* field_0x00
// @field ValuePtrType +0x04 void* field_0x04
int fn_004D5280(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        // Throw path: construct the exception object on the stack and raise it.
        alignas(8) uint8_t exc[32] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
        return 0; // not reached
    }

    // Temporaries: A receives the value produced by ext_0049AA40, B is the
    // copy source for ext_0041CF50.
    alignas(8) uint8_t a[8] = {};
    alignas(8) uint8_t b[8] = {};

    void* r = ext_004D3CF0(lift_field<void*>(self, 0x00));
    ext_006720C0(a, r);

    ext_0041CF50(self, b);

    void* p = lift_field<void*>(a, 0x00);
    if (p != nullptr) {
        void* vtbl = lift_field<void*>(p, 0x00);
        void* slot = lift_field<void*>(vtbl, 0x78);
        auto release = reinterpret_cast<void (*)(void*, void*)>(slot);
        release(p, b);
    }

    void* obj = lift_field<void*>(self, 0x04);
    void* objVtbl = lift_field<void*>(obj, 0x00);
    void* slot47 = lift_field<void*>(objVtbl, 0xBC);
    auto vfunc47 = reinterpret_cast<int (*)(void*, void*)>(slot47);
    return vfunc47(obj, self);
}
} // namespace lift_004A47B0
} // namespace lift_004D5280

// [0x005C8C90] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_42 (156 bytes)
namespace lift_005C8C90 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004D4AD0 (ExprParser::DynamicEnumType::vfunc_42).
namespace lift_004D4AD0 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0();
extern void ext_005C3FB0();
extern void ext_006720C0();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Reads the object pointer stored at arg, queries it through ext_004D3CF0 and a temp wrapper's vfunc 42, releases the result via vfunc 30, and returns the bool from vfunc 42; throws if the object pointer is null.
// @field ExprParser::DynamicEnumType +0x00 void* field_0x00
bool fn_005C8C90(void* arg1) {
    // Object pointer held at *arg1 (asm: mov ecx, [eax]).
    void* obj = *reinterpret_cast<void**>(arg1);

    if (obj == nullptr) {
        // Null object: construct a DerivedException on the stack and throw it.
        alignas(8) unsigned char exc[64] = {};
        reinterpret_cast<void (*)(void*)>(ext_0046C3C0)(exc);
        reinterpret_cast<void (*)(void*, const void*)>(ext_006A6DD2)(
            exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1CU)));
        return false;
    }

    // p = obj->sub_004D3CF0(); temp = wrapper(p)
    void* p = reinterpret_cast<void* (*)(void*)>(ext_005C3FB0)(obj);
    alignas(8) unsigned char temp[32] = {};
    reinterpret_cast<void (*)(void*, void*)>(ext_006720C0)(temp, p);

    // vfunc slot 42 (byte offset 0xA8) on temp: writes result via hidden pointer, returns bool.
    void* vtbl = *reinterpret_cast<void**>(temp);
    void* slot42 = lift_field<void*>(vtbl, 0xA8);
    void* result = nullptr;
    bool ok = reinterpret_cast<bool (*)(void*, void**, void*)>(slot42)(temp, &result, arg1);

    // Release result through its vfunc slot 30 (byte offset 0x78).
    if (result != nullptr) {
        void* result_vtbl = *reinterpret_cast<void**>(result);
        void* slot30 = lift_field<void*>(result_vtbl, 0x78);
        void* scratch = nullptr;
        reinterpret_cast<void (*)(void*, void**)>(slot30)(result, &scratch);
    }

    return ok;
}
} // namespace lift_004D4AD0
} // namespace lift_005C8C90

// [0x005C8E70] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_47 (154 bytes)
namespace lift_005C8E70 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_47
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x004A47B0 (ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47).
namespace lift_004A47B0 {
extern void* ext_005C3FB0(void* self);
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);

// @name ExprParser::ReadMethodType<FSMEditView,int,getDrawDepth,0>::vfunc_47
// @class ExprParser::ReadMethodType<StateMachineEditor::FSMEditView, int, {public: int __thiscall StateMachineEditor::FSMEditView::getDrawDepth(void) const, 0}, 0>
// @summary Validates the held value pointer; if null throws a DerivedException, otherwise re-assigns the held value through the guarded copy helper and then invokes the vfunc at slot 0xBC of the object at +0x04.
// @field ValuePtrType +0x00 void* field_0x00
// @field ValuePtrType +0x04 void* field_0x04
int fn_005C8E70(void* self) {
    if (lift_field<void*>(self, 0x00) == nullptr) {
        // Throw path: construct the exception object on the stack and raise it.
        alignas(8) uint8_t exc[32] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
        return 0; // not reached
    }

    // Temporaries: A receives the value produced by ext_0049AA40, B is the
    // copy source for ext_0041CF50.
    alignas(8) uint8_t a[8] = {};
    alignas(8) uint8_t b[8] = {};

    void* r = ext_005C3FB0(lift_field<void*>(self, 0x00));
    ext_006720C0(a, r);

    ext_0041CF50(self, b);

    void* p = lift_field<void*>(a, 0x00);
    if (p != nullptr) {
        void* vtbl = lift_field<void*>(p, 0x00);
        void* slot = lift_field<void*>(vtbl, 0x78);
        auto release = reinterpret_cast<void (*)(void*, void*)>(slot);
        release(p, b);
    }

    void* obj = lift_field<void*>(self, 0x04);
    void* objVtbl = lift_field<void*>(obj, 0x00);
    void* slot47 = lift_field<void*>(objVtbl, 0xBC);
    auto vfunc47 = reinterpret_cast<int (*)(void*, void*)>(slot47);
    return vfunc47(obj, self);
}
} // namespace lift_004A47B0
} // namespace lift_005C8E70

// [0x00516230] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_42 (154 bytes)
namespace lift_00516230 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0(void* self);
// Known callee 0x006720C0: sub_006720C0 (18B, thiscall: writes a handle into *self from one stack argument)
extern void ext_006720C0(void* self, void* arg);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exception_object, void* throw_info);
// Throw info data for the exception raised on a null reference.
extern char mem_009DEC1C[];

// @name ExprParser::DynamicEnumType::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Dereferences the value pointer argument, builds a temporary handle from its field at +0x0C, invokes that handle's vtable slot 42 and releases it via slot 30; throws if the pointer is null.
// @field ExprParser::ValuePtrType +0x0C void* field_0x0c
BOOLEAN fn_00516230(void* self, void** arg1, void* arg2) {
    (void)self;
    (void)arg2;

    void* obj = *arg1;
    if (obj == nullptr) {
        void* exception_object = nullptr;
        ext_0046C3C0(&exception_object);
        ext_006A6DD2(&exception_object, mem_009DEC1C);
        return 0;
    }

    void* field = lift_field<void*>(obj, 0x0C);

    void* handle = nullptr;
    ext_006720C0(&handle, field);

    void* out = nullptr;
    void** vtbl = *reinterpret_cast<void***>(handle);
    using VFunc42 = BOOLEAN (*)(void*, void*, void**);
    BOOLEAN result = reinterpret_cast<VFunc42>(vtbl[42])(handle, &out, arg1);

    if (handle != nullptr) {
        void** vtbl2 = *reinterpret_cast<void***>(handle);
        using VFunc30 = void (*)(void*, void*);
        reinterpret_cast<VFunc30>(vtbl2[30])(handle, &out);
    }

    return result;
}
} // namespace lift_00516230

// [0x00516610]
namespace lift_00516610 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void ext_0046C3C0(void* self);
// Known callee 0x006720C0: sub_006720C0 (thiscall: out-holder in ecx, one stack argument)
extern void ext_006720C0(void* holder, void* arg);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, const void* throwInfo);
// RTTI/ThrowInfo descriptor pushed for the throw below.
extern const char mem_009DEC1C[];

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_42
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Stdcall(ret 8): dereferences arg1 to a target, throws DerivedException if it is null; otherwise obtains an inner object via ext_006720C0, calls its vfunc slot 42 with (out, arg2), releases the inner via slot 30, and returns the vfunc's bool result.
// @field Unknown +0x08 void* field_0x08

namespace {
// Stack holder written by ext_006720C0 (ecx); the inner object lives at +0x04.
struct InnerHolder {
    void* field_0x00;
    void* inner;
};
}  // namespace

bool __stdcall fn_00516610(void* arg1, int arg2) {
    void* target = *reinterpret_cast<void**>(arg1);
    if (target == nullptr) {
        // Construct DerivedException in a stack buffer and throw it.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, mem_009DEC1C);
        return false;  // not reached: CxxThrowException does not return
    }

    void* src = lift_field<void*>(target, 0x08);

    InnerHolder holder{};
    ext_006720C0(&holder, src);
    void* inner = holder.inner;

    using VSlot42 = bool(__thiscall*)(void* self, void* out, int index);
    using VSlot30 = void(__thiscall*)(void* self, void* arg);

    void* out = nullptr;
    void** vtbl = *reinterpret_cast<void***>(inner);
    bool result = reinterpret_cast<VSlot42>(vtbl[42])(inner, &out, arg2);

    if (inner != nullptr) {
        void** vtbl30 = *reinterpret_cast<void***>(inner);
        reinterpret_cast<VSlot30>(vtbl30[30])(inner, &out);
    }
    return result;
}
} // namespace lift_00516610

// [0x00515EE0]
namespace lift_00515EE0 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (thiscall; self in ecx, other on stack)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception in place, returns self)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006720C0: sub_006720C0 (18B, unlifted; fills the temp object at ecx from one stack argument)
extern void* ext_006720C0(void* temp, uint32_t value);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk to _CxxThrowException; never returns)
extern void ext_006A6DD2(void* exc, const void* throwInfo);
// RTTI ThrowInfo for DerivedException, referenced as an immediate at 0x009DEC1C
extern char mem_009DEC1C[];

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Setter-style virtual: if the source record at self+0x00 is missing, throws DerivedException; otherwise rebuilds a temp from the record, assigns it into self, releases the temp, then forwards value to the object at self+0x04 via its vtable slot 0xAC.
// @field ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const> +0x00 void* srcRecord
// @field ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const> +0x04 void* target
void fn_00515EE0(void* self, int value) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        // Build a DerivedException in local storage and throw it.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, mem_009DEC1C);
        return;
    }

    // Temp object built from src+0x0C; wrapper's +0x04 slot holds the temp pointer.
    void* temp = nullptr;
    void* wrapper[2] = {nullptr, nullptr};
    ext_006720C0(&temp, lift_field<uint32_t>(src, 0x0C));
    wrapper[1] = temp;
    ext_0041CF50(self, wrapper);

    // Release the temp through its vtable slot 0x78 (thiscall: this=temp, arg=&wrapper).
    if (temp != nullptr) {
        void* tempVtbl = *static_cast<void**>(temp);
        auto release = reinterpret_cast<void (*)(void*, void*)>(lift_field<void*>(tempVtbl, 0x78));
        release(temp, wrapper);
    }

    // Forward to target (self+0x04) via vtable slot 0xAC: this=target, args (self, value).
    void* target = lift_field<void*>(self, 0x04);
    void* targetVtbl = *static_cast<void**>(target);
    auto forward = reinterpret_cast<void (*)(void*, void*, int)>(lift_field<void*>(targetVtbl, 0xAC));
    forward(target, self, value);
}
} // namespace lift_00515EE0

// [0x00516030] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, ...>::vfunc_44 (157 bytes)
namespace lift_00516030 {
extern void* ext_0041CF50(void* self, void* other);
extern void ext_006720C0(void* self, uint32_t arg);
extern void ext_0046C3C0(void* self);
extern void ext_006A6DD2(void);

// Two-slot temporary built by ext_006720C0 and consumed by ext_0041CF50.
// field_0x00 is the value returned by the vtable slot 0x70 path; field_0x04 is an
// object pointer whose vtable is released (slot 0x78) at the end of the call.
struct LiftPairTemp {
    void* field_0x00;
    void* field_0x04;
};

// Loads the vtable of obj and returns the function pointer stored at byte offset byte_off.
static inline void* vtable_slot(void* obj, size_t byte_off) {
    auto* vt = *reinterpret_cast<uint8_t**>(obj);
    return *reinterpret_cast<void**>(vt + byte_off);
}

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_44
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Reads the inner object from holder->field_0x00 (throws DerivedException if null), builds a temporary from its field at +0x08, assigns it into holder, releases the temporary, then forwards to holder->field_0x04's vtable slot 0x2C(holder, arg2) and returns its result.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_00516030(void* holder, void* arg2) {
    auto* h = static_cast<uint8_t*>(holder);

    void* inner = *reinterpret_cast<void**>(h + 0x00);
    if (inner == nullptr) {
        // Original constructs a DerivedException in place and throws it through the CRT thunk.
        // Exception object size is not recoverable from the listing, so a conservative buffer is used.
        alignas(8) uint8_t exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2();
        return 0; // not reached: the CRT throw does not return
    }

    uint32_t value = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(inner) + 0x08);
    LiftPairTemp tmp{};
    ext_006720C0(&tmp, value);

    ext_0041CF50(holder, &tmp);

    if (tmp.field_0x04 != nullptr) {
        auto release = reinterpret_cast<void(__thiscall*)(void*, void*)>(
            vtable_slot(tmp.field_0x04, 0x78));
        release(tmp.field_0x04, &tmp);
    }

    // holder->field_0x04 may have been replaced by ext_0041CF50, so reload it here.
    void* target = *reinterpret_cast<void**>(h + 0x04);
    auto forward = reinterpret_cast<uint32_t(__thiscall*)(void*, void*, void*)>(
        vtable_slot(target, 0xB0));
    return forward(target, holder, arg2);
}
} // namespace lift_00516030

// [0x005160D0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, ...>::vfunc_46 (157 bytes)
namespace lift_005160D0 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception object, installs vtable)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006720C0: sub_006720C0 (18B; thiscall ctor-like helper, self = temp object, one stack arg)
extern void ext_006720C0(void* self, void* arg);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT thunk to _CxxThrowException)
extern void ext_006A6DD2(void* exc, const void* throw_info);
// Throw info referenced by the original throw path (push 0x9dec1c)
extern char mem_009DEC1C[];

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_46
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary If the first pointer of self is null, throws; otherwise builds a temp from it, assigns into self, releases the temp's inner object, then forwards (self, index) to the inner object's vfunc slot 46 and returns its result.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
uint32_t fn_005160D0(void* self, uint32_t index) {
    void* obj = self;

    void* p = lift_field<void*>(obj, 0x00);
    if (p == nullptr) {
        // Throw path: construct exception object and throw it.
        alignas(16) unsigned char exc[0x10] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, mem_009DEC1C);
        return 0; // not reached
    }

    // Temp object built from p->field_0x08, then assigned into obj.
    alignas(8) unsigned char temp[0x30] = {};
    ext_006720C0(temp, lift_field<void*>(p, 0x08));
    ext_0041CF50(obj, temp);

    // Release temp's inner object: vtable slot 0x78 (index 30 in 32-bit layout), this = inner, arg = temp.
    void* tf04 = lift_field<void*>(temp, 0x04);
    if (tf04 != nullptr) {
        void** tvt = *reinterpret_cast<void***>(tf04);
        auto release = reinterpret_cast<void (*)(void*, void*)>(tvt[0x78 / 4]);
        release(tf04, temp);
    }

    // Forward to inner object's vfunc slot 0xb8 (index 46): this = inner, args = (obj, index).
    void* inner = lift_field<void*>(obj, 0x04);
    void** ivt = *reinterpret_cast<void***>(inner);
    auto vfunc46 = reinterpret_cast<uint32_t (*)(void*, void*, uint32_t)>(ivt[0xb8 / 4]);
    return vfunc46(inner, obj, index);
}
} // namespace lift_005160D0

// [0x005162D0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_44 (157 bytes)
namespace lift_005162D0 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_44
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004B1C00 (ExprParser::ReadMethodType<GraphEntryData,int,getColor>::vfunc_44).
namespace lift_004B1C00 {
// Known callee 0x006720C0: thiscall constructor of a temporary 8-byte value holder, built from one dword.
extern void ext_006720C0(void* self, uint32_t value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self).
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception object in place).
extern void ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException(obj, throwInfo)).
extern void ext_006A6DD2(void* exceptionObj, const void* throwInfo);

// RTTI/ThrowInfo address for the exception raised on a null source (VA 0x009DEC1C).
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// Signature of a virtual slot 0xB0 on the child object: int (thiscall)(this, self, out).
using VFnChild = int (*)(void* thisp, void* self, void* out);

// @name ExprParser::ReadMethodType<GraphEntryData,int,getColor>::vfunc_44
// @class ExprParser::ReadMethodType<NMData::GraphEntryData, int, &public: int __thiscall NMData::GraphEntryData::getColor(void) const, 0>
// @summary Reads the source's dword at +0x20 into a temporary value, assigns it to self, releases the temporary, then forwards to child->vfunc_44(self, out) and returns its result; throws if self->field_0x00 is null.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
// @field NMData::GraphEntryData +0x20 uint32_t field_0x20
// @field ExprParser::ReadMethodType<NMData::GraphEntryData, int, &public: int __thiscall NMData::GraphEntryData::getColor(void) const, 0> +0x00 void* field_0x00
int fn_005162D0(void* self, void* out) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        alignas(8) uint8_t exc[0x28];
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return 0; // not reached: _CxxThrowException does not return
    }

    // Temporary value holder built from the source's dword at +0x20.
    uint32_t value = lift_field<uint32_t>(src, 0xC);
    alignas(8) uint8_t tmp[8];
    ext_006720C0(tmp, value);
    ext_0041CF50(self, tmp);

    // Destroy temporary: release tmp.field_0x04 via its vtable slot 0x78, passing &tmp.
    void* held = lift_field<void*>(tmp, 0x04);
    if (held != nullptr) {
        void* heldVt = lift_field<void*>(held, 0x00);
        void* releaseFn = lift_field<void*>(heldVt, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(releaseFn)(held, tmp);
    }

    // Forward to child (self->field_0x04) virtual slot 0xB0 and return its result.
    void* child = lift_field<void*>(self, 0x04);
    void* childVt = lift_field<void*>(child, 0x00);
    void* vfn = lift_field<void*>(childVt, 0xB0);
    return reinterpret_cast<VFnChild>(vfn)(child, self, out);
}
} // namespace lift_004B1C00
} // namespace lift_005162D0

// [0x00516370] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_45 (157 bytes)
namespace lift_00516370 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004B1C00 (ExprParser::ReadMethodType<GraphEntryData,int,getColor>::vfunc_44).
namespace lift_004B1C00 {
// Known callee 0x006720C0: thiscall constructor of a temporary 8-byte value holder, built from one dword.
extern void ext_006720C0(void* self, uint32_t value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self).
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception object in place).
extern void ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException(obj, throwInfo)).
extern void ext_006A6DD2(void* exceptionObj, const void* throwInfo);

// RTTI/ThrowInfo address for the exception raised on a null source (VA 0x009DEC1C).
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// Signature of a virtual slot 0xB0 on the child object: int (thiscall)(this, self, out).
using VFnChild = int (*)(void* thisp, void* self, void* out);

// @name ExprParser::ReadMethodType<GraphEntryData,int,getColor>::vfunc_44
// @class ExprParser::ReadMethodType<NMData::GraphEntryData, int, &public: int __thiscall NMData::GraphEntryData::getColor(void) const, 0>
// @summary Reads the source's dword at +0x20 into a temporary value, assigns it to self, releases the temporary, then forwards to child->vfunc_44(self, out) and returns its result; throws if self->field_0x00 is null.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
// @field NMData::GraphEntryData +0x20 uint32_t field_0x20
// @field ExprParser::ReadMethodType<NMData::GraphEntryData, int, &public: int __thiscall NMData::GraphEntryData::getColor(void) const, 0> +0x00 void* field_0x00
int fn_00516370(void* self, void* out) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        alignas(8) uint8_t exc[0x28];
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return 0; // not reached: _CxxThrowException does not return
    }

    // Temporary value holder built from the source's dword at +0x20.
    uint32_t value = lift_field<uint32_t>(src, 0xC);
    alignas(8) uint8_t tmp[8];
    ext_006720C0(tmp, value);
    ext_0041CF50(self, tmp);

    // Destroy temporary: release tmp.field_0x04 via its vtable slot 0x78, passing &tmp.
    void* held = lift_field<void*>(tmp, 0x04);
    if (held != nullptr) {
        void* heldVt = lift_field<void*>(held, 0x00);
        void* releaseFn = lift_field<void*>(heldVt, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(releaseFn)(held, tmp);
    }

    // Forward to child (self->field_0x04) virtual slot 0xB0 and return its result.
    void* child = lift_field<void*>(self, 0x04);
    void* childVt = lift_field<void*>(child, 0x00);
    void* vfn = lift_field<void*>(childVt, 0xB4);
    return reinterpret_cast<VFnChild>(vfn)(child, self, out);
}
} // namespace lift_004B1C00
} // namespace lift_00516370

// [0x00516410] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_46 (157 bytes)
namespace lift_00516410 {
// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>::vfunc_46
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentIndividualIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentIndividualIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumIndividuals(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getIndividualDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x004B1C00 (ExprParser::ReadMethodType<GraphEntryData,int,getColor>::vfunc_44).
namespace lift_004B1C00 {
// Known callee 0x006720C0: thiscall constructor of a temporary 8-byte value holder, built from one dword.
extern void ext_006720C0(void* self, uint32_t value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self).
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception object in place).
extern void ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException(obj, throwInfo)).
extern void ext_006A6DD2(void* exceptionObj, const void* throwInfo);

// RTTI/ThrowInfo address for the exception raised on a null source (VA 0x009DEC1C).
static constexpr uintptr_t kThrowInfoVA = 0x009DEC1CU;

// Signature of a virtual slot 0xB0 on the child object: int (thiscall)(this, self, out).
using VFnChild = int (*)(void* thisp, void* self, void* out);

// @name ExprParser::ReadMethodType<GraphEntryData,int,getColor>::vfunc_44
// @class ExprParser::ReadMethodType<NMData::GraphEntryData, int, &public: int __thiscall NMData::GraphEntryData::getColor(void) const, 0>
// @summary Reads the source's dword at +0x20 into a temporary value, assigns it to self, releases the temporary, then forwards to child->vfunc_44(self, out) and returns its result; throws if self->field_0x00 is null.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
// @field NMData::GraphEntryData +0x20 uint32_t field_0x20
// @field ExprParser::ReadMethodType<NMData::GraphEntryData, int, &public: int __thiscall NMData::GraphEntryData::getColor(void) const, 0> +0x00 void* field_0x00
int fn_00516410(void* self, void* out) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        alignas(8) uint8_t exc[0x28];
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, reinterpret_cast<const void*>(kThrowInfoVA));
        return 0; // not reached: _CxxThrowException does not return
    }

    // Temporary value holder built from the source's dword at +0x20.
    uint32_t value = lift_field<uint32_t>(src, 0xC);
    alignas(8) uint8_t tmp[8];
    ext_006720C0(tmp, value);
    ext_0041CF50(self, tmp);

    // Destroy temporary: release tmp.field_0x04 via its vtable slot 0x78, passing &tmp.
    void* held = lift_field<void*>(tmp, 0x04);
    if (held != nullptr) {
        void* heldVt = lift_field<void*>(held, 0x00);
        void* releaseFn = lift_field<void*>(heldVt, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(releaseFn)(held, tmp);
    }

    // Forward to child (self->field_0x04) virtual slot 0xB0 and return its result.
    void* child = lift_field<void*>(self, 0x04);
    void* childVt = lift_field<void*>(child, 0x00);
    void* vfn = lift_field<void*>(childVt, 0xB8);
    return reinterpret_cast<VFnChild>(vfn)(child, self, out);
}
} // namespace lift_004B1C00
} // namespace lift_00516410

// [0x005166B0] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_43 (157 bytes)
namespace lift_005166B0 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x00516030 (ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_44).
namespace lift_00516030 {
extern void* ext_0041CF50(void* self, void* other);
extern void ext_006720C0(void* self, uint32_t arg);
extern void ext_0046C3C0(void* self);
extern void ext_006A6DD2(void);

// Two-slot temporary built by ext_006720C0 and consumed by ext_0041CF50.
// field_0x00 is the value returned by the vtable slot 0x70 path; field_0x04 is an
// object pointer whose vtable is released (slot 0x78) at the end of the call.
struct LiftPairTemp {
    void* field_0x00;
    void* field_0x04;
};

// Loads the vtable of obj and returns the function pointer stored at byte offset byte_off.
static inline void* vtable_slot(void* obj, size_t byte_off) {
    auto* vt = *reinterpret_cast<uint8_t**>(obj);
    return *reinterpret_cast<void**>(vt + byte_off);
}

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Reads the inner object from holder->field_0x00 (throws DerivedException if null), builds a temporary from its field at +0x08, assigns it into holder, releases the temporary, then forwards to holder->field_0x04's vtable slot 0x2C(holder, arg2) and returns its result.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_005166B0(void* holder, void* arg2) {
    auto* h = static_cast<uint8_t*>(holder);

    void* inner = *reinterpret_cast<void**>(h + 0x00);
    if (inner == nullptr) {
        // Original constructs a DerivedException in place and throws it through the CRT thunk.
        // Exception object size is not recoverable from the listing, so a conservative buffer is used.
        alignas(8) uint8_t exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2();
        return 0; // not reached: the CRT throw does not return
    }

    uint32_t value = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(inner) + 0x08);
    LiftPairTemp tmp{};
    ext_006720C0(&tmp, value);

    ext_0041CF50(holder, &tmp);

    if (tmp.field_0x04 != nullptr) {
        auto release = reinterpret_cast<void(__thiscall*)(void*, void*)>(
            vtable_slot(tmp.field_0x04, 0x78));
        release(tmp.field_0x04, &tmp);
    }

    // holder->field_0x04 may have been replaced by ext_0041CF50, so reload it here.
    void* target = *reinterpret_cast<void**>(h + 0x04);
    auto forward = reinterpret_cast<uint32_t(__thiscall*)(void*, void*, void*)>(
        vtable_slot(target, 0xAC));
    return forward(target, holder, arg2);
}
} // namespace lift_00516030
} // namespace lift_005166B0

// [0x00516750] ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_45 (157 bytes)
namespace lift_00516750 {
extern void ext_0046C3C0();
extern void ext_006A6DD2();
extern void ext_0046C3C0();
extern void ext_006A6DD2();

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Auto-lifted identical-shape clone of 0x00516030 (ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions>::vfunc_44).
namespace lift_00516030 {
extern void* ext_0041CF50(void* self, void* other);
extern void ext_006720C0(void* self, uint32_t arg);
extern void ext_0046C3C0(void* self);
extern void ext_006A6DD2(void);

// Two-slot temporary built by ext_006720C0 and consumed by ext_0041CF50.
// field_0x00 is the value returned by the vtable slot 0x70 path; field_0x04 is an
// object pointer whose vtable is released (slot 0x78) at the end of the call.
struct LiftPairTemp {
    void* field_0x00;
    void* field_0x04;
};

// Loads the vtable of obj and returns the function pointer stored at byte offset byte_off.
static inline void* vtable_slot(void* obj, size_t byte_off) {
    auto* vt = *reinterpret_cast<uint8_t**>(obj);
    return *reinterpret_cast<void**>(vt + byte_off);
}

// @name ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::EvolverRuntimeOptions, &public: int __thiscall NMData::EvolverRuntimeOptions::getCurrentTaskIndex(void) const, &public: void __thiscall NMData::EvolverRuntimeOptions::setCurrentTaskIndex(int), &public: int __thiscall NMData::EvolverRuntimeOptions::getNumTasks(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::EvolverRuntimeOptions::getTaskDescription(int) const>
// @summary Reads the inner object from holder->field_0x00 (throws DerivedException if null), builds a temporary from its field at +0x08, assigns it into holder, releases the temporary, then forwards to holder->field_0x04's vtable slot 0x2C(holder, arg2) and returns its result.
// @field ExprParser::ValuePtrType +0x00 void* field_0x00
// @field ExprParser::ValuePtrType +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_00516750(void* holder, void* arg2) {
    auto* h = static_cast<uint8_t*>(holder);

    void* inner = *reinterpret_cast<void**>(h + 0x00);
    if (inner == nullptr) {
        // Original constructs a DerivedException in place and throws it through the CRT thunk.
        // Exception object size is not recoverable from the listing, so a conservative buffer is used.
        alignas(8) uint8_t exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2();
        return 0; // not reached: the CRT throw does not return
    }

    uint32_t value = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(inner) + 0x08);
    LiftPairTemp tmp{};
    ext_006720C0(&tmp, value);

    ext_0041CF50(holder, &tmp);

    if (tmp.field_0x04 != nullptr) {
        auto release = reinterpret_cast<void(__thiscall*)(void*, void*)>(
            vtable_slot(tmp.field_0x04, 0x78));
        release(tmp.field_0x04, &tmp);
    }

    // holder->field_0x04 may have been replaced by ext_0041CF50, so reload it here.
    void* target = *reinterpret_cast<void**>(h + 0x04);
    auto forward = reinterpret_cast<uint32_t(__thiscall*)(void*, void*, void*)>(
        vtable_slot(target, 0xB4));
    return forward(target, holder, arg2);
}
} // namespace lift_00516030
} // namespace lift_00516750

// [0x00494A90] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_44 (159 bytes)
namespace lift_00494A90 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_44
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_006AD970(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_00494A90(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_006AD970(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB0))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_00494A90

// [0x00494B30] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_46 (159 bytes)
namespace lift_00494B30 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_46
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_006AD970(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_00494B30(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_006AD970(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB8))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_00494B30

// [0x00494EB0] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_43 (159 bytes)
namespace lift_00494EB0 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_43
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_006AD970(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_00494EB0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_006AD970(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xAC))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_00494EB0

// [0x00494F50] ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_45 (159 bytes)
namespace lift_00494F50 {
// @name ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>::vfunc_45
// @class ExprParser::DynamicEnumType<RigManager, &public: int __thiscall RigManager::getRigTypeIndex(void) const, &public: void __thiscall RigManager::setRigTypeIndex(int), &public: int __thiscall RigManager::getNumAvailableRigTypes(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall RigManager::getRigTypeNameFromIndex(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_006AD970(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_00494F50(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_006AD970(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB4))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_00494F50

// [0x004AB480] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_45 (159 bytes)
namespace lift_004AB480 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004A9CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004AB480(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004A9CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB4))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004AB480

// [0x004AB6A0] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_43 (159 bytes)
namespace lift_004AB6A0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004A9CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004AB6A0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004A9CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xAC))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004AB6A0

// [0x004AB740] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_44 (159 bytes)
namespace lift_004AB740 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_44
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004A9CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004AB740(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004A9CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB0))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004AB740

// [0x004AB7E0] ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_46 (159 bytes)
namespace lift_004AB7E0 {
// @name ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>::vfunc_46
// @class ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004A9CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004AB7E0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004A9CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB8))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004AB7E0

// [0x004B9BF0] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_46 (159 bytes)
namespace lift_004B9BF0 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_46
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004B72D0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004B9BF0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004B72D0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB8))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004B9BF0

// [0x004B9E60] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_43 (159 bytes)
namespace lift_004B9E60 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004B72D0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004B9E60(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004B72D0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xAC))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004B9E60

// [0x004B9F00] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_44 (159 bytes)
namespace lift_004B9F00 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_44
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004B72D0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004B9F00(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004B72D0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB0))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004B9F00

// [0x004B9FA0] ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_45 (159 bytes)
namespace lift_004B9FA0 {
// @name ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::MaterialPair, &public: int __thiscall NMData::MaterialPair::getMaterialInteractionIndex(void) const, &public: void __thiscall NMData::MaterialPair::setMaterialInteractionIndex(int), &public: int __thiscall NMData::MaterialPair::getNumListedMaterialInteractions(void) const, &public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::MaterialPair::getListedMaterialInteraction(int) const>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004B72D0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004B9FA0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004B72D0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB4))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004B9FA0

// [0x004D4910] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_44 (159 bytes)
namespace lift_004D4910 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_44
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D4910(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB0))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D4910

// [0x004D49B0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_46 (159 bytes)
namespace lift_004D49B0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_46
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D49B0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB8))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D49B0

// [0x004D4B70] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_43 (159 bytes)
namespace lift_004D4B70 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CF0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D4B70(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CF0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xAC))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D4B70

// [0x004D4C10] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_44 (159 bytes)
namespace lift_004D4C10 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_44
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CF0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D4C10(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CF0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB0))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D4C10

// [0x004D4CB0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_46 (159 bytes)
namespace lift_004D4CB0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_46
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CF0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D4CB0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CF0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB8))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D4CB0

// [0x004D4E80] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_43 (159 bytes)
namespace lift_004D4E80 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D4E80(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xAC))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D4E80

// [0x004D4F20] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_45 (159 bytes)
namespace lift_004D4F20 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTypeNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTypeNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTypes(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableRigTypeName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CE0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D4F20(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CE0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB4))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D4F20

// [0x004D51E0] ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_45 (159 bytes)
namespace lift_004D51E0 {
// @name ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::RigEventData, {public: int __thiscall NMData::RigEventData::getTweakNameIndex(void) const, 0}, {public: void __thiscall NMData::RigEventData::setTweakNameIndex(int), 0}, {private: int __thiscall NMData::RigEventData::getNumAvailableTweaks(void) const, 0}, {private: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::RigEventData::getAvailableTweakDescription(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_004D3CF0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_004D51E0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_004D3CF0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB4))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_004D51E0

// [0x005C8AD0] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_43 (159 bytes)
namespace lift_005C8AD0 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_43
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_005C3FB0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_005C8AD0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_005C3FB0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xAC))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_005C8AD0

// [0x005C8B70] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_45 (159 bytes)
namespace lift_005C8B70 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_45
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_005C3FB0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_005C8B70(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_005C3FB0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB4))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_005C8B70

// [0x005C8D30] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_44 (159 bytes)
namespace lift_005C8D30 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_44
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_005C3FB0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_005C8D30(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_005C3FB0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB0))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_005C8D30

// [0x005C8DD0] ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_46 (159 bytes)
namespace lift_005C8DD0 {
// @name ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>::vfunc_46
// @class ExprParser::DynamicEnumType<NMData::CollisionModelDataBase, {public: int __thiscall NMData::CollisionModelDataBase::getMaterialNameIndex(void) const, 0}, {public: void __thiscall NMData::CollisionModelDataBase::setMaterialNameIndex(int), 0}, {public: int __thiscall NMData::CollisionModelDataBase::getNumListedMaterialNames(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::CollisionModelDataBase::getListedMaterialName(int) const, 0}>
// @summary Auto-lifted identical-shape clone of 0x0046D3F0 (ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43).
namespace lift_0046D3F0 {
// Known callee 0x0042F6E0: sub_0042F6E0 (thiscall, ecx = src, returns eax)
extern void* ext_005C3FB0(void* self);
// Known callee 0x006720E0: sub_006720E0 (thiscall, ecx = &tmp, stack arg = value; constructs tmp)
extern void* ext_006720C0(void* self, void* value);
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy: if other differs, releases the current field_0x04 via vtable slot 0x78, copies other's field_0x04, then sets field_0x00 to the value written by other's field_0x04 vtable slot 0x70 (0 when that pointer is null). Returns self.)
extern void* ext_0041CF50(void* self, void* other);
// Known callee 0x0046C3C0: DerivedException::DerivedException (Constructs an ExceptionWithMessage-derived exception with a fixed message string and installs its vtable.)
extern void* ext_0046C3C0(void* self);
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* object, const void* throw_info);
// Throw info for the null-source exception path (0x009DEC1C).
extern char mem_009DEC1C;

// 32-bit pointer load (target is 32-bit x86; pointers and vtable slots are 4 bytes).
inline void* load_ptr(const void* base, ptrdiff_t offset) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, offset)));
}

// Reads the vtable slot at byte offset `slot_off` of object `obj`.
inline void* vtable_slot(void* obj, ptrdiff_t slot_off) {
    void* vtable = load_ptr(obj, 0x00);
    return load_ptr(vtable, slot_off);
}

using ThiscallVoid1 = void(__thiscall*)(void* self, void* arg);
using ThiscallPtr2 = void*(__thiscall*)(void* self, void* a, void* b);

// @name ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>::vfunc_43
// @class ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0>
// @summary Wrapper: resolves the source value from self->field_0x00 into a temporary, assigns it into self, releases the temporary, then forwards (self, arg2) to self->field_0x04's vfunc at slot 0x AC; throws DerivedException if the source is null.
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> const & __thiscall ImageExporter::getDestination(void) const, 0}, 0> +0x04 void* field_0x04
// Note: the wrapper takes its object as the first stack argument (ecx is unused); ret 8.
void* fn_005C8DD0(void* self, void* arg2) {
    void* src = load_ptr(self, 0x00);
    if (src == nullptr) {
        // Null source: throw DerivedException.
        alignas(8) unsigned char exc[16] = {};
        ext_0046C3C0(exc);
        ext_006A6DD2(exc, &mem_009DEC1C);
        std::abort();
    }

    // Build temporary {field_0x00, field_0x04} from the source value.
    alignas(8) unsigned char tmp[8] = {};
    void* value = ext_005C3FB0(src);
    ext_006720C0(tmp, value);

    // Assign into self, then release the temporary's field_0x04 if present.
    ext_0041CF50(self, tmp);
    void* release_obj = load_ptr(tmp, 0x04);
    if (release_obj != nullptr) {
        reinterpret_cast<ThiscallVoid1>(vtable_slot(release_obj, 0x78))(release_obj, tmp);
    }

    // Forward to self->field_0x04's vfunc at slot 0xAC with (self, arg2).
    void* child = load_ptr(self, 0x04);
    return reinterpret_cast<ThiscallPtr2>(vtable_slot(child, 0xB8))(child, self, arg2);
}
} // namespace lift_0046D3F0
} // namespace lift_005C8DD0
