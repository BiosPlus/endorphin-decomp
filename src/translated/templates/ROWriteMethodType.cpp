// Translated C++20 unit: src/translated/templates/ROWriteMethodType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00A402C4;
extern "C" int mem_00A2E2F8;
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00A2FB54;

// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00A2FB54;
// @class ExprParser::ROWriteMethodType<EvolveEngine, float, {private: void __thiscall EvolveEngine::stopWithFitness(float), 0}>
// @summary Runtime type check: dynamic-casts self to the type at mem_00A402C4 (source type mem_00A2E2F8) and returns the result or NULL.
void* fn_004FDB20(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A402C4), static_cast<int32_t>(0));
}

// @summary Runtime type check: dynamic-casts self to the type at mem_00A2FB54 (source type mem_00A2E2F8) and returns the result or NULL.
void* fn_0059EB40(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A2FB54), static_cast<int32_t>(0));
}
// Shared dispatcher sub_00671100 (911 bytes, not yet lifted). Called as push <selector>; call; the wrapper's
// single stack argument sits directly after the selector, so it is passed through as the second parameter.
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk to MSVCR80!__RTDynamicCast, cdecl, 5 args).
// Signature: void* __RTDynamicCast(void* inptr, long VfDelta, void* SrcType, void* TargetType, int isReference)
extern "C" int mem_00A947F0;
extern "C" int mem_00A9BD54;
extern "C" int mem_00A9BDC8;

// [0x0063CA50] ExprParser::ROWriteMethodType<EffectorWithMemory, float, &public: void __thiscall EffectorWithMemory::setIntegralGradient(float)>::vfunc_16 (30 bytes)
// @name ExprParser::ROWriteMethodType::vfunc_16 (EffectorWithMemory::setIntegralGradient)
// @class ExprParser::ROWriteMethodType<EffectorWithMemory, float, &public: void __thiscall EffectorWithMemory::setIntegralGradient(float)>
// @summary RTTI type guard: dynamic-casts self to the ROWriteMethodType target type (mem_00A947F0, source mem_00A2E2F8) and returns the result or NULL.
// No object fields are accessed directly.
void* fn_0063CA50(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A947F0), static_cast<int32_t>(0));
}

// [0x0064B0A0] ExprParser::ROWriteMethodType<RelationshipRPROMagnet, bool, {public: void __thiscall RelationshipRPROMagnet::applyCachedSettings(bool), 0}>::vfunc_16 (30 bytes)
// @name ExprParser::ROWriteMethodType::vfunc_16 (RelationshipRPROMagnet::applyCachedSettings)
// @class ExprParser::ROWriteMethodType<RelationshipRPROMagnet, bool, {public: void __thiscall RelationshipRPROMagnet::applyCachedSettings(bool), 0}>
// @summary RTTI type guard: dynamic-casts self to the ROWriteMethodType target type (mem_00A9BD54, source mem_00A2E2F8) and returns the result or NULL.
// No object fields are accessed directly.
void* fn_0064B0A0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A9BD54), static_cast<int32_t>(0));
}

// [0x0064F1F0] ExprParser::ROWriteMethodType<SkeletalJoint, NM::Vector3 const &, {[thunk]: __thiscall SkeletalJoint::`vcall'{132, {flat}}, 0}>::vfunc_16 (30 bytes)
// @name ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)
// @class ExprParser::ROWriteMethodType<SkeletalJoint, NM::Vector3 const &, {[thunk]: __thiscall SkeletalJoint::`vcall'{132, {flat}}, 0}>
// @summary RTTI type guard: dynamic-casts self to the ROWriteMethodType target type (mem_00A9BDC8, source mem_00A2E2F8) and returns the result or NULL.
// No object fields are accessed directly.
void* fn_0064F1F0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A9BDC8), static_cast<int32_t>(0));
}

// [0x0051A4D0] ExprParser::ROWriteMethodType<EffectorBase, NM::Vector4 const &, &[thunk]: __thiscall EffectorBase::`vcall'{76, {flat}}>::vfunc_13 (13 bytes)
// @name ExprParser::ROWriteMethodType::vfunc_13 (EffectorBase vcall 76)
// @class ExprParser::ROWriteMethodType<EffectorBase, NM::Vector4 const &, &[thunk]: __thiscall EffectorBase::`vcall'{76, {flat}}>
// @summary Forwards its argument to shared dispatcher sub_00671100 with selector 8 (dispatcher not yet lifted).
// No object fields are accessed directly.
void fn_0051A4D0(void* arg) {
    (static_cast<void>(arg), ext_00671100(static_cast<DWORD>(8)));
}

// [0x0059E9B0] ExprParser::ROWriteMethodType<NMData::CharacterData, ValuePtr const &, {public: void __thiscall NMData::CharacterData::setPoseFromFSM(class ValuePtr const &), 0}>::vfunc_13 (13 bytes)
// @name ExprParser::ROWriteMethodType::vfunc_13 (NMData::CharacterData::setPoseFromFSM)
// @class ExprParser::ROWriteMethodType<NMData::CharacterData, ValuePtr const &, {public: void __thiscall NMData::CharacterData::setPoseFromFSM(class ValuePtr const &), 0}>
// @summary Forwards its argument to shared dispatcher sub_00671100 with selector 22 (dispatcher not yet lifted).
// No object fields are accessed directly.
void fn_0059E9B0(void* arg) {
    (static_cast<void>(arg), ext_00671100(static_cast<DWORD>(22)));
}

// [0x0064F830] ExprParser::ROWriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertEtoTS(class NM::Vector3 const &)>::vfunc_13 (13 bytes)
// @name ExprParser::ROWriteMethodType::vfunc_13 (NM::Vector3::convertEtoTS)
// @class ExprParser::ROWriteMethodType<NM::Vector3, NM::Vector3 const &, &public: void __thiscall NM::Vector3::convertEtoTS(class NM::Vector3 const &)>
// @summary Forwards its argument to shared dispatcher sub_00671100 with selector 4 (dispatcher not yet lifted).
// No object fields are accessed directly.
void fn_0064F830(void* arg) {
    (static_cast<void>(arg), ext_00671100(static_cast<DWORD>(4)));
}

// [0x005F35A0] ExprParser::ROWriteMethodType<EffectorGroup, float, &[thunk]: __thiscall EffectorGroup::`vcall'{84, {flat}}>::vfunc_16 (30 bytes)
namespace lift_005F35A0 {
extern int mem_00A2E2F8;
extern int mem_00A912F8;

// @name ExprParser::ROWriteMethodType<EffectorGroup, float, &[thunk]: __thiscall EffectorGroup::`vcall'{84, {flat}}>::vfunc_16
// @class ExprParser::ROWriteMethodType<EffectorGroup, float, &[thunk]: __thiscall EffectorGroup::`vcall'{84, {flat}}>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_005F35A0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A912F8), static_cast<int32_t>(0));
}
} // namespace lift_005F35A0

// [0x00603420] ExprParser::ROWriteMethodType<EffectorBase, NM::Vector4 const &, &[thunk]: __thiscall EffectorBase::`vcall'{76, {flat}}>::vfunc_16 (30 bytes)
namespace lift_00603420 {
extern int mem_00A2E2F8;
extern int mem_00A93714;

// @name ExprParser::ROWriteMethodType<EffectorBase, NM::Vector4 const &, &[thunk]: __thiscall EffectorBase::`vcall'{76, {flat}}>::vfunc_16
// @class ExprParser::ROWriteMethodType<EffectorBase, NM::Vector4 const &, &[thunk]: __thiscall EffectorBase::`vcall'{76, {flat}}>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_00603420(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A93714), static_cast<int32_t>(0));
}
} // namespace lift_00603420

// [0x006035B0] ExprParser::ROWriteMethodType<Effector, float, &[thunk]: __thiscall Effector::`vcall'{100, {flat}}>::vfunc_16 (30 bytes)
namespace lift_006035B0 {
extern int mem_00A2E2F8;
extern int mem_00A93750;

// @name ExprParser::ROWriteMethodType<Effector, float, &[thunk]: __thiscall Effector::`vcall'{100, {flat}}>::vfunc_16
// @class ExprParser::ROWriteMethodType<Effector, float, &[thunk]: __thiscall Effector::`vcall'{100, {flat}}>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_006035B0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A93750), static_cast<int32_t>(0));
}
} // namespace lift_006035B0

// [0x006274D0] ExprParser::ROWriteMethodType<Sensors::SensorAbsoluteOrientation, int, &public: void __thiscall Sensors::SensorAbsoluteOrientation::setReference(int)>::vfunc_16 (30 bytes)
namespace lift_006274D0 {
extern int mem_00A2E2F8;
extern int mem_00A93424;

// @name ExprParser::ROWriteMethodType<Sensors::SensorAbsoluteOrientation, int, &public: void __thiscall Sensors::SensorAbsoluteOrientation::setReference(int)>::vfunc_16
// @class ExprParser::ROWriteMethodType<Sensors::SensorAbsoluteOrientation, int, &public: void __thiscall Sensors::SensorAbsoluteOrientation::setReference(int)>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_006274D0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A93424), static_cast<int32_t>(0));
}
} // namespace lift_006274D0

// [0x0062A0A0] ExprParser::ROWriteMethodType<Sensors::SensorMetaBodyRelativeTime, float, &public: void __thiscall Sensors::SensorMetaBodyRelativeTime::resetTime(float)>::vfunc_16 (30 bytes)
namespace lift_0062A0A0 {
extern int mem_00A2E2F8;
extern int mem_00A93644;

// @name ExprParser::ROWriteMethodType<Sensors::SensorMetaBodyRelativeTime, float, &public: void __thiscall Sensors::SensorMetaBodyRelativeTime::resetTime(float)>::vfunc_16
// @class ExprParser::ROWriteMethodType<Sensors::SensorMetaBodyRelativeTime, float, &public: void __thiscall Sensors::SensorMetaBodyRelativeTime::resetTime(float)>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_0062A0A0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A93644), static_cast<int32_t>(0));
}
} // namespace lift_0062A0A0

// [0x0062A0F0] ExprParser::ROWriteMethodType<Sensors::SensorRelativeTime, float, &public: void __thiscall Sensors::SensorRelativeTime::resetTime(float)>::vfunc_16 (30 bytes)
namespace lift_0062A0F0 {
extern int mem_00A2E2F8;
extern int mem_00A97CF8;

// @name ExprParser::ROWriteMethodType<Sensors::SensorRelativeTime, float, &public: void __thiscall Sensors::SensorRelativeTime::resetTime(float)>::vfunc_16
// @class ExprParser::ROWriteMethodType<Sensors::SensorRelativeTime, float, &public: void __thiscall Sensors::SensorRelativeTime::resetTime(float)>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_0062A0F0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A97CF8), static_cast<int32_t>(0));
}
} // namespace lift_0062A0F0

// [0x0062A560] ExprParser::ROWriteMethodType<Sensors::SensorIntegral, float, &public: void __thiscall Sensors::SensorIntegral::insert(float)>::vfunc_16 (30 bytes)
namespace lift_0062A560 {
extern int mem_00A2E2F8;
extern int mem_00A93678;

// @name ExprParser::ROWriteMethodType<Sensors::SensorIntegral, float, &public: void __thiscall Sensors::SensorIntegral::insert(float)>::vfunc_16
// @class ExprParser::ROWriteMethodType<Sensors::SensorIntegral, float, &public: void __thiscall Sensors::SensorIntegral::insert(float)>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_0062A560(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A93678), static_cast<int32_t>(0));
}
} // namespace lift_0062A560

// [0x00630CE0] ExprParser::ROWriteMethodType<EffectorSkeletal, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &[thunk]: __thiscall EffectorSkeletal::`vcall'{60, {flat}}>::vfunc_16 (30 bytes)
namespace lift_00630CE0 {
extern int mem_00A2E2F8;
extern int mem_00A947D0;

// @name ExprParser::ROWriteMethodType<EffectorSkeletal, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &[thunk]: __thiscall EffectorSkeletal::`vcall'{60, {flat}}>::vfunc_16
// @class ExprParser::ROWriteMethodType<EffectorSkeletal, std::basic_string<char, std::char_traits<char>, std::allocator<char>> const &, &[thunk]: __thiscall EffectorSkeletal::`vcall'{60, {flat}}>
// @summary Auto-lifted identical-shape clone of 0x0064F1F0 (ExprParser::ROWriteMethodType::vfunc_16 (SkeletalJoint vcall 132)).
void* fn_00630CE0(void* self) {
    return ext_006A6E9E(self, static_cast<int32_t>(0), reinterpret_cast<const void*>(&mem_00A2E2F8), reinterpret_cast<const void*>(&mem_00A947D0), static_cast<int32_t>(0));
}
} // namespace lift_00630CE0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004FDB20(void* p0) { return ::fn_004FDB20(p0); }
void* ext_0059EB40(void* p0) { return ::fn_0059EB40(p0); }
void* ext_0063CA50(void* p0) { return ::fn_0063CA50(p0); }
void* ext_0064B0A0(void* p0) { return ::fn_0064B0A0(p0); }
void* ext_0064F1F0(void* p0) { return ::fn_0064F1F0(p0); }
void ext_0051A4D0(void* p0) { ::fn_0051A4D0(p0); }
void ext_0059E9B0(void* p0) { ::fn_0059E9B0(p0); }
void ext_0064F830(void* p0) { ::fn_0064F830(p0); }
void* ext_005F35A0(void* p0) { return lift_005F35A0::fn_005F35A0(p0); }
void* ext_00603420(void* p0) { return lift_00603420::fn_00603420(p0); }
void* ext_006035B0(void* p0) { return lift_006035B0::fn_006035B0(p0); }
void* ext_006274D0(void* p0) { return lift_006274D0::fn_006274D0(p0); }
void* ext_0062A0A0(void* p0) { return lift_0062A0A0::fn_0062A0A0(p0); }
void* ext_0062A0F0(void* p0) { return lift_0062A0F0::fn_0062A0F0(p0); }
void* ext_0062A560(void* p0) { return lift_0062A560::fn_0062A560(p0); }
void* ext_00630CE0(void* p0) { return lift_00630CE0::fn_00630CE0(p0); }
