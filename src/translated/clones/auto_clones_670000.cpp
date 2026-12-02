// Translated C++20 unit: src/translated/clones/auto_clones_670000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <memory>
#include <new>
#include <stdexcept>
#include <string>

// [0x00670330] ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_43 (170 bytes)
namespace lift_00670330 {
// @name ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_43
// @class ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>
// @summary Auto-lifted identical-shape clone of 0x0046C930 (ExprParser::ReadMethodType<ImageExporter>::vfunc_46).
// Known callee 0x0046C080: NMData::SkeletalCalibrationVariables::vfunc_12 (returns float in st0)
// Known callee 0x00672080: sub_00672080 (thiscall, one float stack arg; constructs temp at ecx)
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self)
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception in place)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException)
// Throw info RDATA for the DerivedException throw
extern int mem_009DEC1C;

// @field ExprParser::ReadMethodType<ImageExporter> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter> +0x04 void* field_0x04
void fn_00670330(void* self, void* out) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        // Original: construct DerivedException in a local and raise it via CxxThrowException.
        alignas(8) uint8_t exc[16] = {};
        ext_0046C3C0(exc);
        lift_exc::throw_cxx_exception(exc, reinterpret_cast<const void*>(&mem_009DEC1C));
        return;
    }

    float value = ext_0067C550(src);

    alignas(8) uint8_t temp[8] = {};
    ext_00672080(temp, value);
    ext_0041CF50(self, temp);

    // Release the temp's field_0x04 (vtable slot 0x78) if it is set.
    void* temp_obj = lift_field<void*>(temp, 0x04);
    if (temp_obj != nullptr) {
        void* vtbl = lift_field<void*>(temp_obj, 0x00);
        void* release_fn = lift_field<void*>(vtbl, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(release_fn)(temp_obj, temp);
    }

    // self->field_0x04->vfunc_46(self, out)  (vtable slot 0xB8)
    void* obj = lift_field<void*>(self, 0x04);
    void* vtbl = lift_field<void*>(obj, 0x00);
    void* dispatch_fn = lift_field<void*>(vtbl, 0xAC);
    reinterpret_cast<void (*)(void*, void*, void*)>(dispatch_fn)(obj, self, out);
}
} // namespace lift_00670330

// [0x006703E0] ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_44 (170 bytes)
namespace lift_006703E0 {
// @name ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_44
// @class ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>
// @summary Auto-lifted identical-shape clone of 0x0046C930 (ExprParser::ReadMethodType<ImageExporter>::vfunc_46).
// Known callee 0x0046C080: NMData::SkeletalCalibrationVariables::vfunc_12 (returns float in st0)
// Known callee 0x00672080: sub_00672080 (thiscall, one float stack arg; constructs temp at ecx)
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self)
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception in place)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException)
// Throw info RDATA for the DerivedException throw
extern int mem_009DEC1C;

// @field ExprParser::ReadMethodType<ImageExporter> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter> +0x04 void* field_0x04
void fn_006703E0(void* self, void* out) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        // Original: construct DerivedException in a local and raise it via CxxThrowException.
        alignas(8) uint8_t exc[16] = {};
        ext_0046C3C0(exc);
        lift_exc::throw_cxx_exception(exc, reinterpret_cast<const void*>(&mem_009DEC1C));
        return;
    }

    float value = ext_0067C550(src);

    alignas(8) uint8_t temp[8] = {};
    ext_00672080(temp, value);
    ext_0041CF50(self, temp);

    // Release the temp's field_0x04 (vtable slot 0x78) if it is set.
    void* temp_obj = lift_field<void*>(temp, 0x04);
    if (temp_obj != nullptr) {
        void* vtbl = lift_field<void*>(temp_obj, 0x00);
        void* release_fn = lift_field<void*>(vtbl, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(release_fn)(temp_obj, temp);
    }

    // self->field_0x04->vfunc_46(self, out)  (vtable slot 0xB8)
    void* obj = lift_field<void*>(self, 0x04);
    void* vtbl = lift_field<void*>(obj, 0x00);
    void* dispatch_fn = lift_field<void*>(vtbl, 0xB0);
    reinterpret_cast<void (*)(void*, void*, void*)>(dispatch_fn)(obj, self, out);
}
} // namespace lift_006703E0

// [0x00670490] ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_45 (170 bytes)
namespace lift_00670490 {
// @name ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_45
// @class ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>
// @summary Auto-lifted identical-shape clone of 0x0046C930 (ExprParser::ReadMethodType<ImageExporter>::vfunc_46).
// Known callee 0x0046C080: NMData::SkeletalCalibrationVariables::vfunc_12 (returns float in st0)
// Known callee 0x00672080: sub_00672080 (thiscall, one float stack arg; constructs temp at ecx)
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self)
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception in place)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException)
// Throw info RDATA for the DerivedException throw
extern int mem_009DEC1C;

// @field ExprParser::ReadMethodType<ImageExporter> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter> +0x04 void* field_0x04
void fn_00670490(void* self, void* out) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        // Original: construct DerivedException in a local and raise it via CxxThrowException.
        alignas(8) uint8_t exc[16] = {};
        ext_0046C3C0(exc);
        lift_exc::throw_cxx_exception(exc, reinterpret_cast<const void*>(&mem_009DEC1C));
        return;
    }

    float value = ext_0067C550(src);

    alignas(8) uint8_t temp[8] = {};
    ext_00672080(temp, value);
    ext_0041CF50(self, temp);

    // Release the temp's field_0x04 (vtable slot 0x78) if it is set.
    void* temp_obj = lift_field<void*>(temp, 0x04);
    if (temp_obj != nullptr) {
        void* vtbl = lift_field<void*>(temp_obj, 0x00);
        void* release_fn = lift_field<void*>(vtbl, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(release_fn)(temp_obj, temp);
    }

    // self->field_0x04->vfunc_46(self, out)  (vtable slot 0xB8)
    void* obj = lift_field<void*>(self, 0x04);
    void* vtbl = lift_field<void*>(obj, 0x00);
    void* dispatch_fn = lift_field<void*>(vtbl, 0xB4);
    reinterpret_cast<void (*)(void*, void*, void*)>(dispatch_fn)(obj, self, out);
}
} // namespace lift_00670490

// [0x00670540] ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_46 (170 bytes)
namespace lift_00670540 {
// @name ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>::vfunc_46
// @class ExprParser::ReadMethodType<NM::Vector3, float, &public: float __thiscall NM::Vector3::getPolarAngleXZ(void) const, 1>
// @summary Auto-lifted identical-shape clone of 0x0046C930 (ExprParser::ReadMethodType<ImageExporter>::vfunc_46).
// Known callee 0x0046C080: NMData::SkeletalCalibrationVariables::vfunc_12 (returns float in st0)
// Known callee 0x00672080: sub_00672080 (thiscall, one float stack arg; constructs temp at ecx)
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (self-assignment guarded copy; returns self)
// Known callee 0x0046C3C0: DerivedException::DerivedException (constructs exception in place)
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk to _CxxThrowException)
// Throw info RDATA for the DerivedException throw
extern int mem_009DEC1C;

// @field ExprParser::ReadMethodType<ImageExporter> +0x00 void* field_0x00
// @field ExprParser::ReadMethodType<ImageExporter> +0x04 void* field_0x04
void fn_00670540(void* self, void* out) {
    void* src = lift_field<void*>(self, 0x00);
    if (src == nullptr) {
        // Original: construct DerivedException in a local and raise it via CxxThrowException.
        alignas(8) uint8_t exc[16] = {};
        ext_0046C3C0(exc);
        lift_exc::throw_cxx_exception(exc, reinterpret_cast<const void*>(&mem_009DEC1C));
        return;
    }

    float value = ext_0067C550(src);

    alignas(8) uint8_t temp[8] = {};
    ext_00672080(temp, value);
    ext_0041CF50(self, temp);

    // Release the temp's field_0x04 (vtable slot 0x78) if it is set.
    void* temp_obj = lift_field<void*>(temp, 0x04);
    if (temp_obj != nullptr) {
        void* vtbl = lift_field<void*>(temp_obj, 0x00);
        void* release_fn = lift_field<void*>(vtbl, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(release_fn)(temp_obj, temp);
    }

    // self->field_0x04->vfunc_46(self, out)  (vtable slot 0xB8)
    void* obj = lift_field<void*>(self, 0x04);
    void* vtbl = lift_field<void*>(obj, 0x00);
    void* dispatch_fn = lift_field<void*>(vtbl, 0xB8);
    reinterpret_cast<void (*)(void*, void*, void*)>(dispatch_fn)(obj, self, out);
}
} // namespace lift_00670540

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00670330(void* p0, void* p1) { lift_00670330::fn_00670330(p0, p1); }
void ext_006703E0(void* p0, void* p1) { lift_006703E0::fn_006703E0(p0, p1); }
void ext_00670490(void* p0, void* p1) { lift_00670490::fn_00670490(p0, p1); }
void ext_00670540(void* p0, void* p1) { lift_00670540::fn_00670540(p0, p1); }
