// Translated C++20 unit: src/translated/clones/auto_clones_6D0000.cpp
#include "lift_compat.h"

// [0x006D2C80] sub_006D2C80 (10 bytes)
namespace lift_006D2C80 {
// @name initSubsystemAndForward
// @summary Auto-lifted identical-shape clone of 0x007AE0F0 (sub_007AE0F0).
extern void ext_006D2C90(void); // initSubsystemAndBumpCounter_006D2C90
extern void ext_006D2CA0(void); // forwardMem006D2CB0_006D2CA0

void fn_006D2C80(void) {
    ext_006D2C90();
    ext_006D2CA0();
}
} // namespace lift_006D2C80

// [0x006D7DB0] sub_006D7DB0 (101 bytes)
namespace lift_006D7DB0 {
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void ext_006D2160(); // thunk_ResetAndFreeBuffer156
// Callee 0x0070CD30: sub_0070CD30 (352B)
extern void ext_0070CD30(); // ObjectBase::initAndPopulateChildren_0070CD30

// Thiscall-style callee: receives the object pointer in ECX (no stack args).
using ThisCallFn = void (*)(void*);

// @name DestructorBody_006D7DB0
// @summary Sets the vtable pointer to 0x009939B4, runs 0x006D2160 on the sub-object at +0x1DC and then on the sub-object at +0x1C4, and finishes by calling 0x0070CD30 on self.
// @field Unknown +0x00 uint32_t vtablePtr
// @field Unknown +0x1C4 uint8_t field_0x1c4
// @field Unknown +0x1DC uint8_t field_0x1dc
void fn_006D7DB0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x009939B4u;
    reinterpret_cast<ThisCallFn>(ext_006D2160)(static_cast<uint8_t*>(self) + 0x1DC);
    reinterpret_cast<ThisCallFn>(ext_006D2160)(static_cast<uint8_t*>(self) + 0x1C4);
    reinterpret_cast<ThisCallFn>(ext_0070CD30)(self);
}
} // namespace lift_006D7DB0

// [0x006DCBB0] sub_006DCBB0 (79 bytes)
namespace lift_006DCBB0 {
// Known callee 0x006DC550: sub_006DC550 (Getter returning int32_t field at offset +0xB8.)
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
// Known callee 0x006DC510: Unknown::getElementByIndex_006DC510. Caller pushes four stack args
// (index, a, b, c) with ECX = self, so the callee is declared with that shape.
extern uint32_t __thiscall ext_006DC510(void* self, int32_t index, uint32_t a, uint32_t b, uint32_t c); // getElementByIndex_006DC510
// Known callee 0x006C9930: sub_006C9930. Caller passes one value in ECX and returns a byte in AL.
extern uint8_t __fastcall ext_006C9930(uint32_t value); // FbxExporter::ForwardCheckGetter
// Listed in metadata but not invoked by the disassembly (address-only reference in body).

// @name FbxExporter::testElementsFromIndex1_006DCBB0
// @class FbxExporter
// @summary Returns 1 if the element check 006C9930 passes for any element index in [1, count), stopping at the first pass; otherwise 0.
// @field Unknown +0xB8 int32_t countGetter (read via ext_006DC550)
// @field Unknown +0xC8 uint32_t elementsPtr (read via ext_006DC510)
uint8_t __thiscall fn_006DCBB0(void* self, uint32_t a, uint32_t b, uint32_t c) {
    // Listed callee 0x0077FB70 is not invoked in the disassembly; reference its address only.
    uint8_t result = 0;
    int32_t index = 1;
    if (ext_006DC550(self) > index) {
        for (;;) {
            if (result != 0) {
                break;
            }
            const uint32_t element = ext_006DC510(self, index, a, b, c);
            result = ext_006C9930(element);
            ++index;
            if (!(index < ext_006DC550(self))) {
                break;
            }
        }
    }
    return result;
}
} // namespace lift_006DCBB0
