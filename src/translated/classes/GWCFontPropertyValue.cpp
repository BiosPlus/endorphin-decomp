// Translated C++20 unit: src/translated/classes/GWCFontPropertyValue.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCFontPropertyValue.h"

// [0x006B4480] GWCFontPropertyValue::vfunc_5 (126 bytes)
namespace lift_006B4480 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern int mem_0092A5D4;

// @name GWCFontPropertyValue::vfunc_5
// @class GWCFontPropertyValue
// @summary Sets the flag at +0x34 and, for type 'n'/'x' at +0x04, swaps the object at +0x40 (releasing the old one via vtable slot 1 and allocating a new 8-byte node when the flag is set).
// @field GWCFontPropertyValue +0x04 uint32_t field_0x04
// @field GWCFontPropertyValue +0x34 uint8_t field_0x34
// @field GWCFontPropertyValue +0x40 void* field_0x40
void fn_006B4480(void* self, void* value, uint8_t flag) {
    using VFn = void(__thiscall*)(void*, int);

    if (lift_field<uint8_t>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x34) == 1) {
        uint32_t type = lift_field<uint32_t>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x04);
        if (type == 0x6E || type == 0x78) {
            void* obj = lift_field<void*>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x40);
            if (obj) {
                void** vtbl = lift_field<void**>(obj, 0);
                reinterpret_cast<VFn>(vtbl[1])(obj, 1);
            }
        }
    }

    lift_field<uint8_t>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x34) = flag;
    uint32_t type = lift_field<uint32_t>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x04);
    bool typeMatches = (type == 0x6E || type == 0x78);

    if (flag != 0) {
        if (!typeMatches) return;
        void* node = ext_006A5C62(8);
        if (node) {
            lift_field<uint32_t>(node, 4) = 0;
            lift_field<uint32_t>(node, 0) =
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092A5D4));
            lift_field<void*>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x40) = node;
        } else {
            lift_field<void*>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x40) = nullptr;
        }
    } else {
        if (typeMatches) lift_field<void*>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x40) = value;
    }
}
} // namespace lift_006B4480

// [0x006B4760] GWCFontPropertyValue::vfunc_4 (211 bytes)
namespace lift_006B4760 {
using ThiscallPtr1 = void* (__thiscall*)(void*, void*);
using ThiscallPtr5 = void* (__thiscall*)(void*, void*, void*, void*, void*);

// Win32/MFC imports read through their IAT slots.
extern void* mem_0092431C; // MFC80!ord_2902 (no-arg thiscall, returns text length)
extern void* mem_00924300; // MFC80!ord_876  (no-arg thiscall, returns text buffer)
extern void* mem_00924080; // GDI32!GetTextExtentPoint32A
extern void* mem_009242F4; // MFC80!ord_578  (no-arg thiscall, temporary cleanup)

// @name GWCFontPropertyValue::vfunc_4
// @class GWCFontPropertyValue
// @summary Forwards to the sub-object at +0x30 if set; otherwise measures arg2's text with GDI and writes {left, top, right, bottom} into arg1 from arg4, returning arg1.
// @field GWCFontPropertyValue +0x30 void* field_0x30
void* fn_006B4760(void* self, void* arg1, void* arg2, void* arg3, void* arg4) {
    void* sub = lift_field<void*>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x30);
    if (sub != nullptr) {
        void** subVt = *reinterpret_cast<void***>(sub);
        reinterpret_cast<ThiscallPtr5>(subVt[2])(sub, arg1, arg2, arg3, arg4);
        return arg1;
    }

    void** selfVt = *reinterpret_cast<void***>(self);

    // If arg3 is non-null, arg2->vfunc[12](arg3) supplies the value saved in ebp.
    void* ebp = arg3;
    if (arg3 != nullptr) {
        void** argVt = *reinterpret_cast<void***>(arg2);
        ebp = reinterpret_cast<ThiscallPtr1>(argVt[12])(arg2, arg3);
    }

    // self->vfunc[2] fills a temporary object (the arg3 stack slot) and returns the text object.
    void* slot = arg3;
    void* textObj = reinterpret_cast<ThiscallPtr1>(selfVt[2])(self, &slot);

    int32_t size[2] = {0, 0}; // SIZE written by GetTextExtentPoint32A
    int32_t cch = (*reinterpret_cast<int32_t(__thiscall**)(void*)>(&mem_0092431C))(textObj);
    void* lpStr = (*reinterpret_cast<void*(__thiscall**)(void*)>(&mem_00924300))(textObj);
    void* hdc = lift_field<void*>(arg2, 8);
    (*reinterpret_cast<int(__stdcall**)(void*, void*, int32_t, int32_t*)>(&mem_00924080))(hdc, lpStr, cch, size);
    (*reinterpret_cast<void(__thiscall**)(void*)>(&mem_009242F4))(&slot);

    if (arg3 != nullptr) {
        void** argVt = *reinterpret_cast<void***>(arg2);
        reinterpret_cast<ThiscallPtr1>(argVt[12])(arg2, ebp);
    }

    // Build the output rect from arg4, reading all source fields before writing.
    auto* out = static_cast<int32_t*>(arg1);
    const auto* src = static_cast<const int32_t*>(arg4);
    int32_t s0 = src[0];
    int32_t s1 = src[1];
    int32_t s3 = src[3];
    int32_t left = s0 + 2;
    out[0] = left;
    out[1] = s1;
    out[2] = size[0] + left;
    out[3] = s3;
    return arg1;
}
} // namespace lift_006B4760

// [0x006B4630] GWCFontPropertyValue::vfunc_1 (299 bytes)
namespace lift_006B4630 {
// Known callee 0x006B12F0: roundDoubleToInt (Truncates x via ext_006A6DE0, then corrects to the nearest integer (ties away from zero, NaN/zero take the -1 branch).)

// IAT slots (call [slot] in the original).
extern void* mem_00924094;  // GDI32!GetObjectA
extern void* mem_009240FC;  // GDI32!GetDeviceCaps
extern void* mem_009242FC;  // MFC80!ord_310 (CStringT ctor)
extern void* mem_00924410;  // MFC80!ord_2322 (CStringT::Format, cdecl with this as first stack arg)
extern void* mem_0092431C;  // MFC80!ord_2902 (thiscall, (this, rect, flags))
extern void* mem_00924300;  // MFC80!ord_876  (CStringT::operator LPCTSTR)
extern void* mem_009242F4;  // MFC80!ord_578  (CStringT dtor)

// .rdata constants.
extern const double mem_00991A60;  // double 72.0 (points per inch)
extern const char mem_00991A50[];  // "%s (%d pts)"

// @name GWCFontPropertyValue::vfunc_1
// @class GWCFontPropertyValue
// @summary If +0x04 is 'n' or 'x' and the font object at +0x40 has a handle, derives the point size from its LOGFONT and the screen LOGPIXELSY, formats "<face> (<pts> pts)" into a CString, and passes it to arg1's vfunc[28]; vfunc[14] on arg1 is called before and after when +0x48 is set.
// @field GWCFontPropertyValue +0x04 uint32_t field_0x04
// @field GWCFontPropertyValue +0x40 void* field_0x40
// @field GWCFontPropertyValue +0x44 int32_t field_0x44
// @field GWCFontPropertyValue +0x48 uint8_t field_0x48
void fn_006B4630(void* self, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4,
                 uint32_t arg5, uint32_t arg6, uint32_t arg7) {
    using GetObjectAFn = int(__stdcall*)(void*, int, void*);
    using GetDeviceCapsFn = int(__stdcall*)(void*, int);
    using CStringCtorFn = void(__thiscall*)(void*);
    using CStringFormatFn = void(__cdecl*)(void*, const char*, const char*, int32_t);
    using CStringLoadFn = uintptr_t(__thiscall*)(void*, void*, uint32_t);
    using CStringGetStrFn = const char*(__thiscall*)(void*);
    using CStringDtorFn = void(__thiscall*)(void*);
    using VfnInt1 = int32_t(__thiscall*)(void*, int32_t);
    using VfnStr1 = void(__thiscall*)(void*, const char*);

    // Stack slots arg2..arg7 are reused as scratch (arg2 is biased by +2 first).
    uint32_t scratch[6] = {arg2 + 2, arg3, arg4, arg5, arg6, arg7};

    const uint32_t type = lift_field<uint32_t>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x04);
    if (type != 0x6E && type != 0x78) {
        return;
    }

    void* fontObj = lift_field<void*>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x40);
    const uint32_t hfont = lift_field<uint32_t>(fontObj, 0x04);
    if (hfont == 0) {
        return;
    }

    uint8_t logfont[0x3C] = {};
    auto getObjectA = *reinterpret_cast<GetObjectAFn*>(&mem_00924094);
    getObjectA(reinterpret_cast<void*>(static_cast<uintptr_t>(hfont)), 0x3C, logfont);

    const uint32_t hdc = lift_field<uint32_t>(arg1, 0x08);
    auto getDeviceCaps = *reinterpret_cast<GetDeviceCapsFn*>(&mem_009240FC);
    const int32_t ppi = getDeviceCaps(reinterpret_cast<void*>(static_cast<uintptr_t>(hdc)), 90);

    // lfHeight * 72 / ppi, as x87 computed it: lfHeight / (ppi / 72.0).
    const double k72 = *reinterpret_cast<const double*>(&mem_00991A60);
    const int32_t lfHeight = lift_field<int32_t>(logfont, 0x00);
    const double ptsExact = static_cast<double>(lfHeight) /
                            (static_cast<double>(ppi) / k72);
    const int32_t size = ext_006B12F0(ptsExact);
    const int32_t pts = (size ^ (size >> 31)) - (size >> 31);  // abs(size)

    uint32_t cstrStorage = 0;
    void* cstr = &cstrStorage;
    auto cstrCtor = *reinterpret_cast<CStringCtorFn*>(&mem_009242FC);
    cstrCtor(cstr);

    auto cstrFormat = *reinterpret_cast<CStringFormatFn*>(&mem_00924410);
    const char* faceName = reinterpret_cast<const char*>(logfont + 0x1C);
    cstrFormat(cstr, mem_00991A50, faceName, pts);

    const uint8_t flag = lift_field<uint8_t>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x48);
    const int32_t fieldValue = lift_field<int32_t>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x44);

    // ebp in the original: vfunc[14] result when flagged, otherwise the DPI.
    int32_t ebp = ppi;
    if (flag != 0) {
        void** vt = *reinterpret_cast<void***>(arg1);
        ebp = reinterpret_cast<VfnInt1>(vt[0x38 / sizeof(void*)])(arg1, fieldValue);
    }

    auto cstrLoad = *reinterpret_cast<CStringLoadFn*>(&mem_0092431C);
    (void)cstrLoad(cstr, scratch, 0x8024);

    auto cstrGetStr = *reinterpret_cast<CStringGetStrFn*>(&mem_00924300);
    const char* text = cstrGetStr(cstr);

    void** vt = *reinterpret_cast<void***>(arg1);
    reinterpret_cast<VfnStr1>(vt[0x70 / sizeof(void*)])(arg1, text);

    if (flag != 0) {
        void** vt2 = *reinterpret_cast<void***>(arg1);
        reinterpret_cast<VfnInt1>(vt2[0x38 / sizeof(void*)])(arg1, ebp);
    }

    auto cstrDtor = *reinterpret_cast<CStringDtorFn*>(&mem_009242F4);
    cstrDtor(cstr);
}
} // namespace lift_006B4630

// [0x006B4500]
namespace lift_006B4500 {
// Known callee 0x006A5FFE: thunk_MFC80_ord_1280 (IAT jump thunk forwarding to MFC80!ord_1280; thiscall on a wrapper, takes an HFONT).
// Known callee 0x006B12F0: roundDoubleToInt (Truncates x via ext_006A6DE0, then corrects to the nearest integer (ties away from zero, NaN/zero take the -1 branch).)
// Known callee 0x006A5FF2: thunk_MFC80_ord_1934 (IAT jump thunk forwarding to MFC80!ord_1934; thiscall on a wrapper, no args).

// IAT slots (call [slot] in the original).
extern void* mem_00924100;  // GDI32!GetStockObject
extern void* mem_00924094;  // GDI32!GetObjectA
extern void* mem_00925658;  // USER32!GetDC
extern void* mem_009240FC;  // GDI32!GetDeviceCaps
extern void* mem_00925620;  // USER32!ReleaseDC
extern void* mem_009242FC;  // MFC80!ord_310 (CStringT ctor)
extern void* mem_00924410;  // MFC80!ord_2322 (CStringT::Format, cdecl with this as first stack arg)

// .rdata constants / vtable slots.
extern const double mem_00991A60;  // double 72.0 (points per inch)
extern const char mem_00991A50[];  // "%s (%d pts)"
extern void* mem_0092A5D4;         // vtable slot used as the wrapper's vptr
extern void* mem_0092A23C;         // vtable slot stored into the wrapper before its dtor

// @name GWCFontPropertyValue::vfunc_2
// @class GWCFontPropertyValue
// @summary Resets arg to an empty CString; if the font object at +0x40 has an HFONT, derives the point size from its LOGFONT and the screen LOGPIXELSY and formats "<face> (<pts> pts)" into arg. Returns arg.
// @field GWCFontPropertyValue +0x40 void* field_0x40
void* fn_006B4500(void* self, void* arg) {
    using GetStockObjectFn = void*(__stdcall*)(int32_t);
    using GetObjectAFn = int32_t(__stdcall*)(void*, int32_t, void*);
    using GetDCFn = void*(__stdcall*)(void*);
    using GetDeviceCapsFn = int32_t(__stdcall*)(void*, int32_t);
    using ReleaseDCFn = int32_t(__stdcall*)(void*, void*);
    using CStringCtorFn = void(__thiscall*)(void*);
    using CStringFormatFn = void(__cdecl*)(void*, const char*, const char*, int32_t);

    // CStringT ctor on the output string (arg).
    auto cstrCtor = *reinterpret_cast<CStringCtorFn*>(&mem_009242FC);
    cstrCtor(arg);

    void* fontObj = lift_field<void*>(self, lifted_layout::GWCFontPropertyValue_Fields::kOffset_field_0x40);
    const uint32_t fontHandle = lift_field<uint32_t>(fontObj, 0x04);
    if (fontHandle == 0) {
        return arg;
    }

    // Temporary GDI wrapper: [0] = vptr slot, [1] = HFONT (filled in by the attach thunk).
    uint32_t wrapper[2] = {static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092A5D4)), 0};

    auto getStockObject = *reinterpret_cast<GetStockObjectFn*>(&mem_00924100);
    void* stock = getStockObject(17);  // DEFAULT_GUI_FONT
    ext_006A5FFE(&wrapper[1], stock);

    auto getObjectA = *reinterpret_cast<GetObjectAFn*>(&mem_00924094);
    uint8_t stockLogfont[0x3C];  // LOGFONT of the attached stock font (not used further)
    getObjectA(reinterpret_cast<void*>(static_cast<uintptr_t>(wrapper[1])), 0x3C, stockLogfont);

    uint8_t logfont[0x3C] = {};
    getObjectA(reinterpret_cast<void*>(static_cast<uintptr_t>(fontHandle)), 0x3C, logfont);

    auto getDC = *reinterpret_cast<GetDCFn*>(&mem_00925658);
    void* hdc = getDC(nullptr);

    const int32_t lfHeight = lift_field<int32_t>(logfont, 0x00);
    auto getDeviceCaps = *reinterpret_cast<GetDeviceCapsFn*>(&mem_009240FC);
    const int32_t ppi = getDeviceCaps(hdc, 90);  // LOGPIXELSY

    // lfHeight / (ppi / 72.0), as x87 computed it.
    const double ptsExact = static_cast<double>(lfHeight) /
                            (static_cast<double>(ppi) / mem_00991A60);
    const int32_t size = ext_006B12F0(ptsExact);

    auto releaseDC = *reinterpret_cast<ReleaseDCFn*>(&mem_00925620);
    releaseDC(nullptr, hdc);

    // abs(size) via sign-mask trick (wraps for INT_MIN, as the original does).
    const uint32_t sign = static_cast<uint32_t>(size >> 31);
    const uint32_t absSize = (static_cast<uint32_t>(size) ^ sign) - sign;

    auto cstrFormat = *reinterpret_cast<CStringFormatFn*>(&mem_00924410);
    const char* faceName = reinterpret_cast<const char*>(logfont + 0x1C);  // LOGFONT.lfFaceName
    cstrFormat(arg, mem_00991A50, faceName, static_cast<int32_t>(absSize));

    // Tear down the wrapper with its second vtable slot.
    wrapper[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0092A23C));
    ext_006A5FF2(wrapper);

    return arg;
}
} // namespace lift_006B4500

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B4480(void* p0, void* p1, uint8_t p2) { lift_006B4480::fn_006B4480(p0, p1, p2); }
void* ext_006B4760(void* p0, void* p1, void* p2, void* p3, void* p4) { return lift_006B4760::fn_006B4760(p0, p1, p2, p3, p4); }
void ext_006B4630(void* p0, void* p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5, uint32_t p6, uint32_t p7) { lift_006B4630::fn_006B4630(p0, p1, p2, p3, p4, p5, p6, p7); }
void* ext_006B4500(void* p0, void* p1) { return lift_006B4500::fn_006B4500(p0, p1); }
