// Lifted C++ translation unit: lifted/classes/NMCSingleLineLook.cpp
#include "lift_compat.h"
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
    void* child = lift_field<void*>(self, 0x04);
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
