// Translated C++20 unit: src/translated/classes/NMCSingleLineLook.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMCSingleLineLook.h"
#include <cstring>

// [0x006AFF20] NMCSingleLineLook::vfunc_2 (280 bytes)
namespace lift_006AFF20 {
// MFC80 CString helpers (imported via IAT slots; signatures inferred from call sites).
extern int mem_0092431C; // MFC80!ord_2902  CString::GetLength()
extern int mem_00924CA0; // MFC80!ord_865   CString::GetAt(int)
extern int mem_00924300; // MFC80!ord_876   CString::GetBuffer()
extern int mem_009242F4; // MFC80!ord_578   CString::~CString()
// GDI32 import.
extern int mem_00924080; // GDI32!GetTextExtentPoint32A

// @name NMCSingleLineLook::vfunc_2
// @class NMCSingleLineLook
// @summary Copies a 16-byte rect into out, then measures the child's text line and sets out+0x08 to out+0x00 + text width + 2 (bumps out+0x08 by 1 instead when a CR/LF is found).
// @field NMCSingleLineLook +0x04 void* field_0x04
void* fn_006AFF20(void* self, void* out, void* obj, int flag, const void* rect) {
    // out[0..16] = rect[0..16]
    std::memcpy(out, rect, 16);

    // 4-byte MFC CString local (the asm reuses the 4th arg slot for this).
    unsigned char tmp[4] = {};

    // child = self->field_0x04; child->vslot2(&tmp) fills the CString.
    void* child = lift_field<void*>(self, lifted_layout::NMCSingleLineLook_Fields::kOffset_field_0x04);
    void** child_vt = *reinterpret_cast<void***>(child);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(child_vt[2])(child, tmp);

    using LenFn = int(__thiscall*)(void*);
    using AtFn = char(__thiscall*)(void*, int);
    using BufFn = char*(__thiscall*)(void*);
    using DtorFn = void(__thiscall*)(void*);
    using ExtFn = BOOL(__stdcall*)(HDC, LPCSTR, int, SIZE*);

    auto get_len = [&]() -> int { return (*reinterpret_cast<LenFn*>(&mem_0092431C))(tmp); };
    auto get_at = [&](int i) -> char { return (*reinterpret_cast<AtFn*>(&mem_00924CA0))(tmp, i); };

    // Scan for CR/LF; on a hit, bump out+0x08 and skip measuring.
    bool early = false;
    int i = 0;
    int n = get_len();
    if (n > 0) {
        for (;;) {
            char c_first = get_at(i);
            char c_second = get_at(i);
            if (c_second == '\r' || c_first == '\n') {
                lift_field<int>(out, 0x08) += 1;
                early = true;
                break;
            }
            ++i;
            n = get_len();
            if (i >= n) {
                break;
            }
        }
    }

    if (!early) {
        int ebx_flag = flag;
        void* esi_obj = obj;

        // Value carried to the final vcall. flag != 0 -> obj->vslot12(flag);
        // otherwise the asm reads the first dword of tmp (raw CString data pointer).
        int ebp_val = 0;
        if (ebx_flag != 0) {
            void** obj_vt = *reinterpret_cast<void***>(esi_obj);
            ebp_val = reinterpret_cast<int(__thiscall*)(void*, int)>(obj_vt[12])(esi_obj, ebx_flag);
        } else {
            std::memcpy(&ebp_val, tmp, sizeof(ebp_val));
        }

        // Measure: GetTextExtentPoint32A(obj->hdc, tmp.GetBuffer(), tmp.GetLength(), &sz).
        SIZE sz{};
        int count = get_len();
        char* lp_str = (*reinterpret_cast<BufFn*>(&mem_00924300))(tmp);
        HDC hdc = lift_field<HDC>(esi_obj, 0x08);
        (*reinterpret_cast<ExtFn*>(&mem_00924080))(hdc, lp_str, count, &sz);

        if (ebx_flag != 0) {
            void** obj_vt = *reinterpret_cast<void***>(esi_obj);
            reinterpret_cast<void(__thiscall*)(void*, int)>(obj_vt[12])(esi_obj, ebp_val);
        }

        lift_field<int>(out, 0x08) = lift_field<int>(out, 0x00) + sz.cx + 2;
    }

    // CString destructor.
    (*reinterpret_cast<DtorFn*>(&mem_009242F4))(tmp);
    return out;
}
} // namespace lift_006AFF20

// [0x006AFDF0]
namespace lift_006AFDF0 {
// MFC80 CString helpers (imported via IAT slots; signatures inferred from call sites).
extern int mem_0092431C; // MFC80!ord_2902  CString::GetLength() const
extern int mem_00924CA0; // MFC80!ord_865   CString::GetAt(int) const -> char
extern int mem_00924300; // MFC80!ord_876   CString::GetBuffer(int) -> char*
extern int mem_009242F4; // MFC80!ord_578   CString::~CString()
extern int mem_009244EC; // MFC80!ord_3997  CString::Left(int) const -> CString (hidden return ptr)
extern int mem_00924518; // MFC80!ord_911   CString::operator=(LPCSTR)
// Read-only string literal used as the replacement text when the line was truncated.
extern const char mem_0092F680[]; // "..."

// @name NMCSingleLineLook::vfunc_1
// @class NMCSingleLineLook
// @summary Fetches the child's text into a CString, cuts it at the first CR/LF (replacing it with a literal if truncated), then calls a callback taken from obj->+0x70 with the text buffer and an int out-value.
// @field NMCSingleLineLook +0x04 void* field_0x04
void fn_006AFDF0(void* self, void* obj, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    // Stack args a1..a6 are not read by the asm, except a1 (reused as an out temp) and a3 (copied to a dead local).
    (void)a1;
    (void)a2;
    (void)a3;
    (void)a4;
    (void)a5;
    (void)a6;

    using LenFn = int(__thiscall*)(void*);
    using AtFn = char(__thiscall*)(void*, int);
    using BufFn = char*(__thiscall*)(void*, int);
    using DtorFn = void(__thiscall*)(void*);
    using AssignFn = void*(__thiscall*)(void*, const char*);
    using LeftFn = void(__thiscall*)(void*, void*, int); // (this, hidden ret CString*, nCount)
    using VSlot2Fn = void(__thiscall*)(void*, int*, void*, int, void**);
    using StrFillFn = void(__thiscall*)(void*, void*);
    using CbFn = void(__thiscall*)(void*, char*, int*, int);

    auto get_len = [](void* s) -> int { return (*reinterpret_cast<LenFn*>(&mem_0092431C))(s); };
    auto get_at = [](void* s, int i) -> char { return (*reinterpret_cast<AtFn*>(&mem_00924CA0))(s, i); };
    auto get_buf = [](void* s, int n) -> char* { return (*reinterpret_cast<BufFn*>(&mem_00924300))(s, n); };
    auto dtor = [](void* s) { (*reinterpret_cast<DtorFn*>(&mem_009242F4))(s); };
    auto assign = [](void* s, const char* lit) { (*reinterpret_cast<AssignFn*>(&mem_00924518))(s, lit); };
    auto left = [](void* s, void* ret, int n) { (*reinterpret_cast<LeftFn*>(&mem_009244EC))(s, ret, n); };

    void* p0 = obj;
    void* str0 = nullptr; // a0 CString local (asm reuses the first arg slot)
    void* str3 = nullptr; // L3 CString local
    int out_val = 0;      // L1 int out-value
    void* tmp_a1 = nullptr; // a1 slot is overwritten as an out temp

    // self->vslot2(&out_val, p0, 0, &tmp_a1)
    {
        void** vt = *reinterpret_cast<void***>(self);
        reinterpret_cast<VSlot2Fn>(vt[2])(self, &out_val, p0, 0, &tmp_a1);
    }
    out_val += 2;

    // child->vslot2(&str0): fill the CString with the child's text.
    {
        void* child = lift_field<void*>(self, lifted_layout::NMCSingleLineLook_Fields::kOffset_field_0x04);
        void** cvt = *reinterpret_cast<void***>(child);
        reinterpret_cast<StrFillFn>(cvt[2])(child, &str0);
    }

    // Find the first CR/LF (or end of text); k is its index or the length.
    int k = 0;
    int n = get_len(str0);
    if (n > 0) {
        for (;;) {
            char c = get_at(str0, k);
            if (c == '\r' || c == '\n') {
                break;
            }
            ++k;
            n = get_len(str0);
            if (k >= n) {
                break;
            }
        }
    }

    // str3 = str0.Left(k); if it was truncated, replace it with the literal.
    left(&str3, str0, k);
    if (get_len(&str3) != get_len(str0)) {
        assign(&str3, mem_0092F680);
    }

    // Callback: (*p0)->[+0x70](p0, buf, &out_val, 0x8024), buf = str3.GetBuffer(str3.GetLength()).
    int len3 = get_len(&str3);
    char* buf = get_buf(&str3, len3);
    {
        void* x = *reinterpret_cast<void**>(p0);
        void* fn = *reinterpret_cast<void**>(static_cast<char*>(x) + 0x70);
        reinterpret_cast<CbFn>(fn)(p0, buf, &out_val, 0x8024);
    }

    dtor(&str3);
    dtor(&str0);
}
} // namespace lift_006AFDF0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_006AFF20(void* p0, void* p1, void* p2, int p3, const void* p4) { return lift_006AFF20::fn_006AFF20(p0, p1, p2, p3, p4); }
void ext_006AFDF0(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) { lift_006AFDF0::fn_006AFDF0(p0, p1, p2, p3, p4, p5, p6, p7); }
