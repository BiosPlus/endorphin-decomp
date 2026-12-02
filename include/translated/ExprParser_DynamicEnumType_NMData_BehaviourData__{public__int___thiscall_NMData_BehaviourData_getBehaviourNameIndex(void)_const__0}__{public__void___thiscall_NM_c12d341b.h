#pragma once

// Recovered class layout header (include/translated/)
// Class: ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>
// RTTI Bases: ExprParser::ReadWriteMethodType<NMData::BehaviourData, int, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, int, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}> (+0x0), ExprParser::ReadMethodType<NMData::BehaviourData, int, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, 1> (+0x0), ExprParser::ValuePtrType (+0x0)
// RTTI VTable: 0x00941B34 (52 virtual methods)

#include "lift_compat.h"

// Recovered field layout for ExprParser::DynamicEnumType<NMData::BehaviourData, {public: int __thiscall NMData::BehaviourData::getBehaviourNameIndex(void) const, 0}, {public: void __thiscall NMData::BehaviourData::setBehaviourNameIndex(int), 0}, {public: int __thiscall NMData::BehaviourData::getNumCompatibleBehaviours(void) const, 0}, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall NMData::BehaviourData::getCompatibleBehaviourDescription(int) const, 0}>:
namespace lifted_layout {
struct ExprParser_DynamicEnumType_NMData_BehaviourData_public_int_thiscall_NMData_BehaviourData_getBehaviourNameIndex_void_const_0_public_void_thiscall_NMData_BehaviourData_setBehaviourNameIndex_int_0_public_int_thiscall_NMData_BehaviourData_getNumCompatibleBehaviours_void_const_0_public_class_std_basic_string_char_std_char_traits_char_std_allocator_char_thiscall_NMData_BehaviourData_getCompatibleBehaviourDescription_int_const_0_Fields {
    static constexpr ptrdiff_t kOffset_displayName = 0x30; // std::string (evidence: 0x004ACA60)
    static constexpr ptrdiff_t kOffset_activeEntry = 0x180; // uint32_t (evidence: 0x004ACA60)
    static constexpr ptrdiff_t kOffset_entryListA = 0x2F4; // uint32_t (evidence: 0x004ACA60)
    //   alt +0x2F4: uint32_t listPtr (evidence: 0x004A9D80)
    static constexpr ptrdiff_t kOffset_entryListB = 0x2FC; // uint32_t (evidence: 0x004ACA60)
    static constexpr ptrdiff_t kOffset_signedCounter = 0x304; // int32_t (evidence: 0x004A9D80)
    //   alt +0x304: int32_t indexA (evidence: 0x004ACA60)
    static constexpr ptrdiff_t kOffset_indexB = 0x308; // int32_t (evidence: 0x004ACA60)
    static constexpr ptrdiff_t kOffset_importKey = 0x30C; // std::string (evidence: 0x004ACA60)
};
} // namespace lifted_layout
