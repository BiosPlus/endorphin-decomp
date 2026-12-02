// Translated C++20 unit: src/translated/SeverEventTypes/DisableChildren.cpp
#include "lift_compat.h"

// [0x004C84B0] SeverEventTypes::DisableChildren::vfunc_0 (642 bytes)
namespace lift_004C84B0 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00528BF0: forwardVirtual0x30IfNonNull (If this->field_0x04 is non-null, tail-calls its vtable slot 12 (+0x30) with the same stack arguments; otherwise returns popping 0xC bytes.)
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull
// Known callee 0x005EED30: sub_005EED30 (117B). Thiscall; fills the vector passed as the single stack argument.
extern void __thiscall ext_005EED30(void* self, void* out); // collectPostOrder_005EED30
// Known callee 0x0059A140: sub_0059A140 (Auto-lifted identical-shape clone of 0x0044CAF0 (vectorRangeInsertHelper_0044CAF0).)
// Vector reallocate/insert helper; the original takes 4 stack arguments and cleans them itself.
extern void __thiscall ext_0059A140(void* self, void* out, void* pos, uintptr_t count, void* value); // vectorRangeInsertHelper
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.) cdecl, one argument.
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// IAT slot for MSVCR80!_invalid_parameter_noinfo; only reached on failed bounds asserts, which are not modeled.
extern int mem_00925134; // "P{b"

// Local vector header. Layout matches the original stack temporary at [esp+0x2c]:
// the leading dword is unused, then first / last / end follow.
struct DisableChildrenBuf {
    uint32_t hdr;
    void**   first;
    void**   last;
    void**   end;
};

// @name SeverEventTypes::DisableChildren::vfunc_0
// @class SeverEventTypes::DisableChildren
// @summary Walks this->children; for each child it collects the child's subtree plus the child itself, then for every collected node calls vfunc17(0) on entries of the global manager list whose +0x04 matches the node's +0x234 key.
// @field SeverEventTypes::DisableChildren +0x08 void** field_0x08
// @field SeverEventTypes::DisableChildren +0x0C void** field_0x0C
void __thiscall fn_004C84B0(void* self) {
    (void)&mem_00925134; // bounds-assert IAT slot; not a real access on the success path
    // this->field_0x08 .. field_0x0C is the child element range [first, last).
    for (void** it = lift_field<void**>(self, 0x08);
         it != lift_field<void**>(self, 0x0C);
         ++it) {
        const uint32_t g = static_cast<uint32_t>(ext_00594000());
        const uint32_t ctx = g + 0x168u;

        void* obj = *it;
        void* sub = lift_field<void*>(obj, 0x22C);
        ext_00528BF0(static_cast<uint8_t*>(sub) + 0x0C, 0x2000u, 1u, ctx);

        // Collect the child's subtree into buf, then append the child itself.
        DisableChildrenBuf buf{};
        ext_005EED30(obj, &buf);

        if (buf.first != nullptr && buf.last != buf.end) {
            *buf.last = *it;
            ++buf.last;
        } else {
            ext_0059A140(&buf.first, &buf.first, &buf.first,
                         reinterpret_cast<uintptr_t>(buf.last), it);
        }

        for (void** e = buf.first; e != buf.last; ++e) {
            void* manager = lift_field<void*>(*it, 0x18C);
            void* list    = lift_field<void*>(manager, 0x5EC);

            for (void** p = lift_field<void**>(list, 0x1C);
                 p != lift_field<void**>(list, 0x20);
                 ++p) {
                void* node = *p;
                void* key  = lift_field<void*>(*e, 0x234);
                if (lift_field<void*>(node, 0x04) == key) {
                    void* vtbl = lift_field<void*>(node, 0);
                    void* fp   = lift_field<void*>(vtbl, 0x44);
                    reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(fp)(node, 0u);
                }
            }
        }

        if (buf.first != nullptr) {
            ext_006A5C5C(buf.first);
        }
    }
}
} // namespace lift_004C84B0
