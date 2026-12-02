// Translated C++20 unit: src/translated/classes/GWCDynCategoryItem.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCDynCategoryItem.h"

// [0x006B02F0]
namespace lift_006B02F0 {
// @name GWCDynCategoryItem::vfunc_9
// @class GWCDynCategoryItem
// @summary Hit-tests the item's button rects and sets the cursor if the point is inside an active button.
// @field GWCDynCategoryItem +0x14 void* field_0x14
// @field GWCDynCategoryItem +0x88 uint8_t field_0x88
// @field GWCDynCategoryItem +0x90 uint8_t field_0x90
// @field GWCDynCategoryItem +0x94 uint32_t field_0x94
// @field GWCDynCategoryItem +0xb0 void* field_0xb0


extern uint32_t mem_00925628;
extern uint32_t mem_0092571C;
extern uint32_t mem_00925704;

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct Point32 {
    int32_t x;
    int32_t y;
};

using PtInRectFn = int32_t (__stdcall*)(const Rect32* lprc, int32_t x, int32_t y);
using LoadCursorAFn = uint32_t (__stdcall*)(uint32_t hInstance, uint32_t lpCursorName);
using SetCursorFn = uint32_t (__stdcall*)(uint32_t hCursor);

int32_t __thiscall fn_006B02F0(void* self, const Point32* pt) {
    uint8_t* field90 = reinterpret_cast<uint8_t*>(self) + 0x90;
    if (field90 == nullptr || lift_field<uint32_t>(field90, 0x4) == 0) {
        return 0;
    }

    Rect32 rect1{};
    Rect32 rect2{};
    ext_006B0770(self, &rect1, &rect2);

    lift_field<void*>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0xb0) = nullptr;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006A7C00(lift_field<void*>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0x14))));
    if ((obj != nullptr && ext_006ACFD0(obj) == self) || obj == self) {
        lift_field<void*>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0xb0) = obj;
    }

    auto ptInRect = reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628));
    bool hit = false;
    if (lift_field<uint8_t>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0x88) != 0 && ptInRect(&rect1, pt->x, pt->y) != 0) {
        hit = true;
    } else if (ptInRect(&rect2, pt->x, pt->y) != 0 && lift_field<void*>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0xb0) != nullptr) {
        hit = true;
    }

    if (!hit) {
        return 0;
    }

    ext_006A5EDE(static_cast<void*>(nullptr));
    uint32_t hInst = ext_006A63D6(0x2af8, 0xc);
    auto loadCursorA = reinterpret_cast<LoadCursorAFn>(static_cast<uintptr_t>(mem_0092571C));
    uint32_t hCursor = loadCursorA(hInst, 0x2af8);
    auto setCursor = reinterpret_cast<SetCursorFn>(static_cast<uintptr_t>(mem_00925704));
    setCursor(hCursor);
    return 1;
}
} // namespace lift_006B02F0

// [0x006B03D0]
namespace lift_006B03D0 {
// @name GWCDynCategoryItem::vfunc_10
// @class GWCDynCategoryItem
// @summary Handles a click/hit-test on the dynamic category item, expanding it or sending a notification message.
// @field GWCDynCategoryItem +0x14 void* field_0x14
// @field GWCDynCategoryItem +0x88 uint8_t field_0x88
// @field GWCDynCategoryItem +0x90 uint8_t field_0x90
// @field GWCDynCategoryItem +0x94 uint32_t field_0x94
// @field GWCDynCategoryItem +0xb0 void* field_0xb0



extern uint32_t mem_00925628;
extern uint32_t mem_00925694;
extern uint32_t mem_00B5D218;
extern uint32_t mem_00B5D21C;

struct Rect32 {
    int32_t left;
    int32_t top;
    int32_t right;
    int32_t bottom;
};

struct Point32 {
    int32_t x;
    int32_t y;
};

using PtInRectFn = int32_t (__stdcall*)(const Rect32* lprc, int32_t x, int32_t y);
using SendMessageAFn = uint32_t (__stdcall*)(uint32_t hWnd, uint32_t Msg, uint32_t wParam, uint32_t lParam);

void __thiscall fn_006B03D0(void* self, const Point32* pt) {
    uint8_t* field90 = reinterpret_cast<uint8_t*>(self) + 0x90;
    if (field90 == nullptr || lift_field<uint32_t>(field90, 0x4) == 0) {
        return;
    }

    Rect32 rect1{};
    Rect32 rect2{};
    ext_006B0770(self, &rect1, &rect2);

    auto ptInRect = reinterpret_cast<PtInRectFn>(static_cast<uintptr_t>(mem_00925628));
    uint32_t msg = 0;
    uint32_t lParam = 0;

    if (lift_field<uint8_t>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0x88) != 0 && ptInRect(&rect1, pt->x, pt->y) != 0) {
        ext_006AEC70(self, 1);
        lParam = lift_field<uint32_t>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0xb0);
        msg = mem_00B5D218;
    } else if (ptInRect(&rect2, pt->x, pt->y) != 0) {
        lParam = lift_field<uint32_t>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0xb0);
        if (lParam == 0) {
            return;
        }
        msg = mem_00B5D21C;
    } else {
        return;
    }

    void* obj14 = lift_field<void*>(self, lifted_layout::GWCDynCategoryItem_Fields::kOffset_field_0x14);
    uint32_t hwnd = lift_field<uint32_t>(obj14, 0x20);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
    sendMessageA(hwnd, msg, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), lParam);
}
} // namespace lift_006B03D0

// === Linkable C++20 entrypoints (Milestone 2) ===
int32_t ext_006B02F0(void* p0, void* p1) { return lift_006B02F0::fn_006B02F0(p0, reinterpret_cast<const lift_006B02F0::Point32*>(p1)); }
void ext_006B03D0(void* p0, void* p1) { lift_006B03D0::fn_006B03D0(p0, reinterpret_cast<const lift_006B03D0::Point32*>(p1)); }
