// Translated C++20 unit: src/translated/classes/GWCPropertyCheckboxLook.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyCheckboxLook.h"

// [0x006B32D0]
namespace lift_006B32D0 {
// @name GWCPropertyCheckboxLook::vfunc_2
// @class GWCPropertyCheckboxLook
// @summary Copies a 16-byte struct (e.g. RECT) from arg4 to sret out and sets out[2] = out[0].



extern uint32_t mem_00924070;
extern uint32_t mem_009242F4;
extern uint32_t mem_0092449C;
extern uint32_t mem_0092563C;

extern uint32_t* __stdcall fn_006B32D0(uint32_t* out, uint32_t, uint32_t, const uint32_t* src) {
    (void)mem_00924070;
    (void)mem_009242F4;
    (void)mem_0092449C;
    (void)mem_0092563C;

    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
    out[3] = src[3];
    out[2] = out[0];
    return out;
}
} // namespace lift_006B32D0

// [0x006B0060] GWCPropertyCheckboxLook::vfunc_1 (541 bytes)
namespace lift_006B0060 {

extern int (__stdcall* mem_0092563C)(int nIndex);
extern double mem_009324A8; // -0.5
extern void* (__stdcall* mem_00924070)(void* hdc, void* h);
extern int (__thiscall* mem_0092449C)(void* self, const char* psz);
extern void (__thiscall* mem_009242F4)(void* self);

// @name GWCPropertyCheckboxLook::vfunc_1
// @class GWCPropertyCheckboxLook
// @summary Draws the checkbox border and, if the property value matches 0x9910E4, draws the checkmark using pens colored from field_0x4+0x3C.
// @field GWCPropertyCheckboxLook +0x4 void* field_0x4
extern void __thiscall fn_006B0060(
    void* self,
    void* pDC,
    int arg1,
    int arg2,
    int arg3,
    int arg4,
    int arg5,
    int arg6) {
    (void)arg3;
    (void)arg5;
    (void)arg6;

    int cxCheck = mem_0092563C(0x47);
    int halfCheckMinus3 = (cxCheck / 2) - 3;
    int sum = arg4 + arg2;

    // Simulate FILD [sum]; FMUL [-0.5]; call __ftol2_sse
    double scaled = static_cast<double>(sum) * mem_009324A8;
    int negHalfSum = static_cast<int>(scaled);
    (void)ext_006A6DE0(0.0);

    int edi = -(cxCheck / 2) - negHalfSum;
    int edx = cxCheck + edi;
    arg1 += (edi - arg2);
    arg4 = edx;

    void* obj4 = lift_field<void*>(self, lifted_layout::GWCPropertyCheckboxLook_Fields::kOffset_field_0x4);
    uint32_t color = lift_field<uint32_t>(obj4, 0x3C);

    uint8_t pen1[16]{};
    ext_006A6148(pen1, 0, 1, color);

    void* oldPen = ext_006A610C(pDC, pen1);

    int y1 = edi + 1;
    int x1 = arg1 + 1;
    int x2 = arg1 + cxCheck - 2;

    uint8_t ptBuf[8]{};
    ext_006A6106(pDC, ptBuf, static_cast<int32_t>(x1), static_cast<int32_t>(y1));

    int y2 = arg4 - 2;
    ext_006A6100(pDC, static_cast<int32_t>(sum), static_cast<int32_t>(y2));
    ext_006A6100(pDC, static_cast<int32_t>(x2), static_cast<int32_t>(y2));
    ext_006A6100(pDC, static_cast<int32_t>(x2), static_cast<int32_t>(y1));
    ext_006A6100(pDC, static_cast<int32_t>(sum), static_cast<int32_t>(y1));

    mem_00924070(lift_field<void*>(pDC, 0x4), &oldPen);

    uint8_t str[16]{};
    void* propObj = lift_field<void*>(self, lifted_layout::GWCPropertyCheckboxLook_Fields::kOffset_field_0x4);
    void** vt = *reinterpret_cast<void***>(propObj);
    using VFunc2Fn = void(__thiscall*)(void*, void*);
    reinterpret_cast<VFunc2Fn>(vt[0x8 / sizeof(void*)])(propObj, str);

    if (mem_0092449C(str, "True") == 0) {
        uint32_t color2 = lift_field<uint32_t>(lift_field<void*>(self, lifted_layout::GWCPropertyCheckboxLook_Fields::kOffset_field_0x4), 0x3C);
        uint8_t pen2[16]{};
        ext_006A6148(pen2, 0, 2, color2);
        ext_006A610C(pDC, pen2);

        int midY = (arg4 + edi) / 2;
        int startX = arg1 + 3;
        int midX = startX + halfCheckMinus3;
        int endY = midY + halfCheckMinus3;
        int topY = endY - 2 * halfCheckMinus3;
        int endX = halfCheckMinus3 + x2;

        uint8_t ptBuf2[8]{};
        ext_006A6106(pDC, ptBuf2, static_cast<int32_t>(startX), static_cast<int32_t>(midY));
        ext_006A6100(pDC, static_cast<int32_t>(midX), static_cast<int32_t>(endY));
        ext_006A6100(pDC, static_cast<int32_t>(endX), static_cast<int32_t>(topY));

        mem_00924070(lift_field<void*>(pDC, 0x4), &oldPen);
        ext_006A5FF2(pen2);
    }

    mem_009242F4(str);
    ext_006A5FF2(pen1);
}
} // namespace lift_006B0060

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t* ext_006B32D0(uint32_t* p0, uint32_t p1, uint32_t p2, const uint32_t* p3) { return lift_006B32D0::fn_006B32D0(p0, p1, p2, p3); }
void ext_006B0060(void* p0, void* p1, int p2, int p3, int p4, int p5, int p6, int p7) { lift_006B0060::fn_006B0060(p0, p1, p2, p3, p4, p5, p6, p7); }
