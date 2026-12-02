// Translated C++20 unit: src/translated/ToolGraphics/ForceApplicatorHandleGraphic.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ToolGraphics_ForceApplicatorHandleGraphic.h"

// [0x0054A160]
namespace lift_0054A160 {
// @name ToolGraphics::ForceApplicatorHandleGraphic::vfunc_4
// @class ToolGraphics::ForceApplicatorHandleGraphic
// @summary Renders the force applicator handle graphic (line and double cone) using OpenGL/GLU.
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x04 float field_0x04
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x08 float field_0x08
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x0C float field_0x0c
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x10 uint32_t field_0x10
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x14 float field_0x14
// @field ToolGraphics::ForceApplicatorHandleGraphic +0x18 void* gluQuadric

extern void* mem_00AF6108;
extern void* mem_0092546C;
extern void* mem_00925520;
extern void* mem_00940694;
extern void* mem_009254D0;
extern void* mem_00956D48;
extern void* mem_00925490;
extern void* mem_0092548C;
extern void* mem_00925488;
extern void* mem_009253CC; // " sb"
extern void* mem_00925414; // ":tb"
extern void* mem_009253D0; // ">sb"
extern void* mem_009254CC;
extern void* mem_00955A30;
extern void* mem_00993828;
extern void* mem_00955D10;
extern void* mem_00925404;
extern void* mem_0092552C;
extern void* mem_00925524;


using glPushAttrib_t = void (__stdcall*)(uint32_t mask);
using glLineWidth_t = void (__stdcall*)(float width);
using glColor4f_t = void (__stdcall*)(float r, float g, float b, float a);
using glBegin_t = void (__stdcall*)(uint32_t mode);
using glVertex3f_t = void (__stdcall*)(float x, float y, float z);
using glEnd_t = void (__stdcall*)(void);
using glPushName_t = void (__stdcall*)(uint32_t name);
using glPushMatrix_t = void (__stdcall*)(void);
using glTranslatef_t = void (__stdcall*)(float x, float y, float z);
using glRotatef_t = void (__stdcall*)(float angle, float x, float y, float z);
using glPopMatrix_t = void (__stdcall*)(void);
using glPopAttrib_t = void (__stdcall*)(void);
using glPopName_t = void (__stdcall*)(void);

void __thiscall fn_0054A160(void* self, uint32_t /*arg1*/, uint32_t /*arg2*/) {
    void* globalObj = *reinterpret_cast<void**>(mem_00AF6108);
    float scale = lift_field<float>(globalObj, 0xC8)
                * lift_field<float>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_field_0x08)
                * lift_field<float>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_field_0x04);
    float lineWidth = lift_field<float>(globalObj, 0xC4);

    if (!(1.0f > lift_field<float>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_field_0x0c))) {
        return;
    }
    if (lift_field<uint32_t>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_field_0x10) == 0xB) {
        return;
    }

    (*reinterpret_cast<glPushAttrib_t*>(mem_0092546C))(4);
    (*reinterpret_cast<glLineWidth_t*>(mem_00925520))(lineWidth);

    float alpha = *reinterpret_cast<float*>(mem_00940694);
    if (lift_field<uint32_t>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_field_0x10) == 0xA) {
        (*reinterpret_cast<glColor4f_t*>(mem_009254D0))(1.0f, 1.0f, 0.0f, alpha);
    } else {
        (*reinterpret_cast<glColor4f_t*>(mem_009254D0))(0.0f, 1.0f, 1.0f, alpha);
    }

    float offset = static_cast<float>(static_cast<double>(scale) * (*reinterpret_cast<double*>(mem_00956D48)));
    float negLen = -(lift_field<float>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_field_0x14) + offset);

    (*reinterpret_cast<glBegin_t*>(mem_00925490))(1);
    auto glVertex3f_fn = *reinterpret_cast<glVertex3f_t*>(mem_0092548C);
    glVertex3f_fn(0.0f, 0.0f, 0.0f);
    glVertex3f_fn(negLen, 0.0f, 0.0f);
    (*reinterpret_cast<glEnd_t*>(mem_00925488))();

    (*reinterpret_cast<glPushName_t*>(mem_009253CC))(0xA);
    (*reinterpret_cast<glPushMatrix_t*>(mem_00925414))();
    (*reinterpret_cast<glTranslatef_t*>(mem_009253D0))(negLen, 0.0f, 0.0f);

    auto glRotatef_fn = *reinterpret_cast<glRotatef_t*>(mem_009254CC);
    glRotatef_fn(*reinterpret_cast<float*>(mem_00955A30), 0.0f, 1.0f, 0.0f);

    double radius = static_cast<double>(scale) * (*reinterpret_cast<double*>(mem_00993828));
    ext_0063E02A(lift_field<void*>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_gluQuadric), radius, 0.0, static_cast<double>(scale), 8, 1);

    glRotatef_fn(*reinterpret_cast<float*>(mem_00955D10), 1.0f, 0.0f, 0.0f);
    ext_0063E02A(lift_field<void*>(self, lifted_layout::ToolGraphics_ForceApplicatorHandleGraphic_Fields::kOffset_gluQuadric), radius, 0.0, static_cast<double>(scale), 8, 1);

    (*reinterpret_cast<glPopMatrix_t*>(mem_00925404))();
    (*reinterpret_cast<glPopAttrib_t*>(mem_0092552C))();
    (*reinterpret_cast<glPopName_t*>(mem_00925524))();
}
} // namespace lift_0054A160

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0054A160(void* p0, uint32_t p1, uint32_t p2) { lift_0054A160::fn_0054A160(p0, p1, p2); }
