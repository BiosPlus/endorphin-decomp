// Lifted C++ translation unit: lifted/classes/NodeView.cpp
#include "lift_compat.h"
#include <cstdint>
#include <string>

#include <string>
namespace lift_00444520 {
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
// Known callee 0x00430310: sub_00430310 (Auto-lifted identical-shape clone of 0x00433B70 (forwardToChildAt114IfPresent).)
extern void __thiscall ext_00430310(void* self, int32_t stackArg);
extern void __thiscall ext_00584C00(void* self);
extern int mem_00ACDB40;

// @name NodeView::vfunc_2_off_150
// @class NodeView
// @summary Dispatches arg2 through the vtable of the object at +0x0C, then classifies the object via RTTI casts into a 0..15 code forwarded to a global-owned handler, and finally calls NodeView's cleanup routine.
// @field NodeView +0x0C void* field_0x0C
uint8_t fn_00444520(void* self, int32_t arg) {
    if (self == nullptr) {
        return 0;
    }

    // Forward arg to vtable slot 8 of the object held at +0x0C; `this` for that call is &self->field_0x0C.
    void** member = &lift_field<void*>(self, 0x0C);
    void** vtbl = *reinterpret_cast<void***>(*member);
    auto slot8 = reinterpret_cast<void (*)(void*, int32_t)>(vtbl[8]);
    slot8(member, arg);

    // RTTI classification chain. The source type is the same for every probe.
    auto is_a = [self](uintptr_t target) -> bool {
        return ext_006A6E9E(self, 0, reinterpret_cast<void*>(uintptr_t{0x00A2E2BC}),
                            reinterpret_cast<void*>(target), 0) != nullptr;
    };

    int32_t code;
    if (is_a(0x00A2FC50)) {
        code = 5;
    } else if (is_a(0x00A2FC34)) {
        code = 7;
    } else if (is_a(0x00A2FC0C)) {
        code = 1;
    } else if (is_a(0x00A2FBE4)) {
        code = 2;
    } else if (is_a(0x00A2FBBC)) {
        code = 4;
    } else if (is_a(0x00A2FB9C)) {
        code = 0x0A;
    } else if (is_a(0x00A2FB78)) {
        code = 0;
    } else if (is_a(0x00A2FB54)) {
        code = 0x0B;
    } else {
        code = 0x0F;
    }

    void* handler = reinterpret_cast<void*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00ACDB40)));
    ext_00430310(handler, code);

    ext_00584C00(self);

    // The original returns al=0 only on the null path; eax after sub_00584C00 is not
    // modelled here, so the non-null path returns 0 as a placeholder.
    return 0;
}
} // namespace lift_00444520

// [0x00445F80]
namespace lift_00445F80 {
extern int (__stdcall *mem_009256CC)(void* hWnd);
    extern void (__cdecl *mem_00925134)(void);
    void __thiscall ext_0045C1C0(void* self);
    void* __cdecl ext_006A6E9E(void* inptr, int vf_delta, void* src_type, void* dst_type, int is_ref);
    void __thiscall ext_0045CA40(void* self, void* obj);
    void __thiscall ext_0045C980(void* self, void* obj);
    void __thiscall ext_004447E0(void* self);

// @name NodeView::onSelectionChanged
// @class NodeView
// @summary Updates tree selection and visibility when the property selection changes.
// @field PropertySelectionListener -0x128 void* m_hWnd
// @field PropertySelectionListener +0x14 void* m_treeCtrl
// @field PropertySelectionListener +0x70 uint8_t m_bReady
void __thiscall fn_00445F80(void* self, void* selection) {
    char* base = static_cast<char*>(self);
    void* hwnd = lift_field<void*>(base - 0x128, 0);
    if (!mem_009256CC(hwnd)) {
        return;
    }

    void* treeCtrl = base + 0x14;
    lift_field<uint8_t>(base, 0x70) = 0;
    ext_0045C1C0(treeCtrl);

    void** begin = lift_field<void**>(selection, 0x4);
    void** end = lift_field<void**>(selection, 0x8);
    void* lastMatched = nullptr;

    if (begin != nullptr && (end - begin) != 0) {
        if (begin > end) {
            mem_00925134();
        }
        for (void** it = begin; it != end; ++it) {
            void* casted = ext_006A6E9E(
                *it,
                0,
                reinterpret_cast<void*>(0x00A2E2D8),
                reinterpret_cast<void*>(0x00A2E2BC),
                0
            );
            if (casted != nullptr) {
                ext_0045CA40(treeCtrl, casted);
                lastMatched = casted;
            }
        }
    }

    if (lastMatched != nullptr) {
        ext_0045C980(treeCtrl, lastMatched);
    } else {
        ext_004447E0(base - 0x148);
    }

    lift_field<uint8_t>(base, 0x70) = 1;
}
} // namespace lift_00445F80

// [0x00446990]
namespace lift_00446990 {
// @name NodeView::vfunc_0_off_150
// @class NodeView
// @summary Displays a context menu for a node and dispatches the selected command.
// @field NodeView +0x2C void* field_0x2C



struct POINT_LIFT {
    int32_t x;
    int32_t y;
};

struct CMenu_LIFT {
    void* vtable;
    void* hMenu;
};

extern void* __thiscall ext_00584A10(void* self);
extern void __thiscall ext_006A616C(void* self, void* hMenu);
extern uint8_t __thiscall ext_00584C00(void* self);
extern uint8_t __thiscall ext_00584C20(void* self);
extern int32_t __thiscall ext_006A65E0(void* self, uint32_t flags, int32_t x, int32_t y, void* pWnd, void* lpRect);
extern void __thiscall ext_0045C240(void* self);
extern void __thiscall ext_005867A0(void* self, uint32_t arg0);
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
extern void __thiscall ext_00430310(void* self, int32_t stackArg);
extern void __thiscall ext_00446790(void* this_ptr, void* node, int32_t action);
extern void __thiscall ext_004444C0(void* this_ptr, void* obj);
extern void __thiscall ext_006A6166(void* self);

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FC0;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00925630;
extern uint32_t mem_00925638;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00925634;
extern uint32_t mem_009256D0;
extern uint32_t mem_0092562C;
extern void* mem_00ACDB40;
extern uint32_t mem_00924FF4;

static void dispatch_rtdynamic_cast_chain(void* node, void* self_plus_c) {
    auto call_00430310 = [](int32_t arg) {
        ext_00430310(mem_00ACDB40, arg);
    };
    if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FC50), 0)) {
        call_00430310(5);
    } else if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FC34), 0)) {
        call_00430310(7);
    } else if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FC0C), 0)) {
        call_00430310(1);
    } else if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FBE4), 0)) {
        call_00430310(2);
    } else if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FBBC), 0)) {
        call_00430310(4);
        call_00430310(1);
        call_00430310(2);
        call_00430310(7);
        call_00430310(5);
        call_00430310(10);
        call_00430310(0);
    } else if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FB9C), 0)) {
        call_00430310(10);
    } else if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FB78), 0)) {
        call_00430310(0);
        call_00430310(1);
        call_00430310(2);
        call_00430310(7);
        call_00430310(5);
    } else if (ext_006A6E9E(node, 0, reinterpret_cast<void*>(0x00A2E2BC), reinterpret_cast<void*>(0x00A2FB54), 0)) {
        call_00430310(4);
        call_00430310(1);
        call_00430310(2);
        call_00430310(7);
        call_00430310(5);
        call_00430310(10);
        call_00430310(0);
        call_00430310(11);
    } else {
        call_00430310(15);
    }
    ext_0045C240(self_plus_c);
}

int32_t __thiscall fn_00446990(void* self, void* node, POINT_LIFT* pt) {
    if (!node) {
        return 0;
    }

    using StrCopyCtorFn = void(__thiscall*)(void*, void*);
    using StrEqFn = uint8_t(__cdecl*)(void*, const char*);
    using StrAssignFn = void*(__thiscall*)(void*, void*);
    using StrCStrFn = const char*(__thiscall*)(void*);
    using StrDtorFn = void(__thiscall*)(void*);
    using ClientToScreenFn = int32_t(__stdcall*)(void*, POINT_LIFT*);
    using CreatePopupMenuFn = void*(__stdcall*)();
    using CreateMenuFn = void*(__stdcall*)();
    using AppendMenuAFn = int32_t(__stdcall*)(void*, uint32_t, uintptr_t, const char*);
    using SetMenuDefaultItemFn = int32_t(__stdcall*)(void*, uint32_t, uint32_t);

    auto str_copy_ctor = reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(mem_00924FE0));
    auto str_eq = reinterpret_cast<StrEqFn>(static_cast<uintptr_t>(mem_00924FC0));
    auto str_assign = reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC));
    auto str_cstr = reinterpret_cast<StrCStrFn>(static_cast<uintptr_t>(mem_00924FF0));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    auto client_to_screen = reinterpret_cast<ClientToScreenFn>(static_cast<uintptr_t>(mem_00925630));
    auto create_popup_menu = reinterpret_cast<CreatePopupMenuFn>(static_cast<uintptr_t>(mem_00925638));
    auto create_menu = reinterpret_cast<CreateMenuFn>(static_cast<uintptr_t>(mem_009256D0));
    auto append_menu_a = reinterpret_cast<AppendMenuAFn>(static_cast<uintptr_t>(mem_00925634));
    auto set_menu_default_item = reinterpret_cast<SetMenuDefaultItemFn>(static_cast<uintptr_t>(mem_0092562C));

    alignas(16) uint8_t name_buf[32]{};
    str_copy_ctor(name_buf, ext_00584A10(node));
    if (str_eq(name_buf, reinterpret_cast<const char*>(0x00928B5D))) {
        auto vtbl = *reinterpret_cast<void***>(node);
        auto get_alt_name = reinterpret_cast<void*(__thiscall*)(void*)>(vtbl[0x24 / 4]);
        str_assign(name_buf, get_alt_name(node));
    }

    client_to_screen(lift_field<void*>(self, 0x2C), pt);

    CMenu_LIFT menu{reinterpret_cast<void*>(0x0092BD7C), nullptr};
    ext_006A616C(&menu, create_popup_menu());

    append_menu_a(menu.hMenu, 0x2, static_cast<uintptr_t>(-1), str_cstr(name_buf));
    append_menu_a(menu.hMenu, 0x800, 0, nullptr);

    if (ext_00584C00(node)) {
        append_menu_a(menu.hMenu, 0, 3, reinterpret_cast<const char*>(0x00932B48));
    } else {
        append_menu_a(menu.hMenu, 0, 2, reinterpret_cast<const char*>(0x00932B40));
    }
    append_menu_a(menu.hMenu, 0, 4, reinterpret_cast<const char*>(0x00932B34));
    append_menu_a(menu.hMenu, 0, 5, reinterpret_cast<const char*>(0x00932B28));
    append_menu_a(menu.hMenu, 0x800, 0, nullptr);

    CMenu_LIFT sub1{reinterpret_cast<void*>(0x0092BD7C), nullptr};
    ext_006A616C(&sub1, create_menu());
    append_menu_a(sub1.hMenu, 0, 6, reinterpret_cast<const char*>(0x0092FF18));
    append_menu_a(sub1.hMenu, 0, 9, reinterpret_cast<const char*>(0x0092FF04));
    append_menu_a(sub1.hMenu, 0, 10, reinterpret_cast<const char*>(0x0092FEF4));
    append_menu_a(sub1.hMenu, 0, 11, reinterpret_cast<const char*>(0x0092F96C));
    append_menu_a(sub1.hMenu, 0, 7, reinterpret_cast<const char*>(0x0092F95C));
    append_menu_a(sub1.hMenu, 0, 8, reinterpret_cast<const char*>(0x0092F94C));
    append_menu_a(menu.hMenu, 0x10, reinterpret_cast<uintptr_t>(sub1.hMenu), reinterpret_cast<const char*>(0x00932B1C));

    CMenu_LIFT sub2{reinterpret_cast<void*>(0x0092BD7C), nullptr};
    ext_006A616C(&sub2, create_menu());
    append_menu_a(sub2.hMenu, 0, 0x11, reinterpret_cast<const char*>(0x0092FF18));
    append_menu_a(sub2.hMenu, 0, 0x14, reinterpret_cast<const char*>(0x0092FF04));
    append_menu_a(sub2.hMenu, 0, 0x15, reinterpret_cast<const char*>(0x0092FEF4));
    append_menu_a(sub2.hMenu, 0, 0x16, reinterpret_cast<const char*>(0x0092F96C));
    append_menu_a(sub2.hMenu, 0, 0x12, reinterpret_cast<const char*>(0x0092F95C));
    append_menu_a(sub2.hMenu, 0, 0x13, reinterpret_cast<const char*>(0x0092F94C));
    append_menu_a(menu.hMenu, 0x10, reinterpret_cast<uintptr_t>(sub2.hMenu), reinterpret_cast<const char*>(0x00932B10));

    set_menu_default_item(menu.hMenu, 0, 1);

    auto node_vtbl = *reinterpret_cast<void***>(node);
    auto has_extra = reinterpret_cast<uint8_t(__thiscall*)(void*)>(node_vtbl[0x7C / 4]);
    if (has_extra(node)) {
        append_menu_a(menu.hMenu, 0x800, 0, nullptr);
        if (ext_00584C20(node)) {
            append_menu_a(menu.hMenu, 0, 0x1B, reinterpret_cast<const char*>(0x00932AFC));
        } else {
            append_menu_a(menu.hMenu, 0, 0x1B, reinterpret_cast<const char*>(0x00932AE8));
        }
    }

    void* node_view = static_cast<uint8_t*>(self) - 0x150;
    int32_t cmd = ext_006A65E0(&menu, 0x102, pt->x, pt->y, node_view, nullptr);

    auto self_vtbl = *reinterpret_cast<void***>(self);
    auto vfunc2 = reinterpret_cast<void(__thiscall*)(void*, void*, int32_t)>(self_vtbl[0x8 / 4]);
    void* self_plus_c = static_cast<uint8_t*>(self) + 0xC;

    switch (cmd) {
        case 2:
            vfunc2(self, node, 1);
            ext_0045C240(self_plus_c);
            break;
        case 3:
            vfunc2(self, node, 0);
            ext_0045C240(self_plus_c);
            break;
        case 4:
            ext_005867A0(node, 0);
            dispatch_rtdynamic_cast_chain(node, self_plus_c);
            break;
        case 5:
            vfunc2(self, node, 1);
            ext_00446790(node_view, node, 0xE);
            ext_00446790(node_view, node, 0x6);
            ext_00446790(node_view, node, 0x7);
            ext_00446790(node_view, node, 0x9);
            ext_00446790(node_view, node, 0xA);
            ext_00446790(node_view, node, 0xB);
            ext_00446790(node_view, node, 0xE);
            ext_00446790(node_view, node, 0xF);
            dispatch_rtdynamic_cast_chain(node, self_plus_c);
            break;
        case 6: case 7: case 8: case 9: case 10: case 11:
        case 0x11: case 0x12: case 0x13: case 0x14: case 0x15: case 0x16:
            ext_00446790(node_view, node, cmd);
            ext_004444C0(node_view, node);
            break;
        case 0x1B:
            ext_00446790(node_view, node, cmd);
            ext_004444C0(node_view, node);
            break;
        default:
            break;
    }

    ext_006A6166(&sub2);
    ext_006A6166(&sub1);
    ext_006A6166(&menu);
    str_dtor(name_buf);

    return cmd;
}
} // namespace lift_00446990
