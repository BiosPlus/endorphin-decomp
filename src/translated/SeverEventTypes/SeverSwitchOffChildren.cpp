// Translated C++20 unit: src/translated/SeverEventTypes/SeverSwitchOffChildren.cpp
#include "lift_compat.h"

// [0x004C7CD0] SeverEventTypes::SeverSwitchOffChildren::vfunc_0 (575 bytes)
namespace lift_004C7CD0 {
extern void __thiscall ext_005E12F0(void* self); // forwardToChildSlot7
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull
extern void __thiscall ext_005EED30(void* self, void* out); // collectPostOrder_005EED30
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// IAT slot for MSVCR80!_invalid_parameter_noinfo; only reached on failed bounds asserts.
extern int mem_00925134; // "P{b"

struct SeverSwitchOffChildrenBuf {
    uint32_t hdr;
    void**   first;
    void**   last;
    void**   end;
};

// @name SeverEventTypes::SeverSwitchOffChildren::vfunc_0
// @class SeverEventTypes::SeverSwitchOffChildren
// @summary Walks this->children; for each child forwards to slot 7, notifies +0x22C, collects its subtree, calls vfunc17(0) on matching manager list entries, and marks +0x17A.
// @field SeverEventTypes::SeverSwitchOffChildren +0x08 void** field_0x08
// @field SeverEventTypes::SeverSwitchOffChildren +0x0C void** field_0x0C
void __thiscall fn_004C7CD0(void* self) {
    (void)&mem_00925134;

    for (void** it = lift_field<void**>(self, 0x08);
         it != lift_field<void**>(self, 0x0C);
         ++it) {
        void* obj = *it;
        ext_005E12F0(obj);

        const uint32_t g = static_cast<uint32_t>(ext_00594000());
        const uint32_t ctx = g + 0x168u;

        void* sub = lift_field<void*>(*it, 0x22C);
        ext_00528BF0(static_cast<uint8_t*>(sub) + 0x0C, 0x2000u, 1u, ctx);

        SeverSwitchOffChildrenBuf buf{};
        ext_005EED30(*it, &buf);

        for (void** e = buf.first; e != buf.last; ++e) {
            void* manager = lift_field<void*>(*it, 0x18C);
            void* list    = lift_field<void*>(manager, 0x5EC);
            void* key     = lift_field<void*>(*e, 0x234);

            for (void** entry = lift_field<void**>(list, 0x1C);
                 entry != lift_field<void**>(list, 0x20);
                 ++entry) {
                if (lift_field<void*>(*entry, 0x04) == key) {
                    using VFunc17 = void (__thiscall*)(void*, int32_t);
                    void** vtbl = *reinterpret_cast<void***>(*entry);
                    reinterpret_cast<VFunc17>(vtbl[0x44 / 4])(*entry, 0);
                }
            }
        }

        lift_field<uint8_t>(*it, 0x17A) = 1;

        if (buf.first != nullptr) {
            ext_006A5C5C(buf.first);
        }
    }
}
} // namespace lift_004C7CD0
