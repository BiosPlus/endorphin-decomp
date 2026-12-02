// Decompiled translation unit: src/Geometry/CylinderType.cpp

extern "C" void ext_00647C50();
extern "C" void ext_00648490();

extern "C" void ext_005B11E0();
extern "C" int mem_009576E8;

// [0x005B1190] Geometry::CylinderType::vfunc_9 (57 bytes)
extern "C" int mem_00993828;

// [0x005B4210] Geometry::CylinderType::vfunc_18 (88 bytes)
extern "C" void ext_005B3FF0();
extern "C" void ext_005B4010();
extern "C" void ext_00671F30();

// [0x005B1420] Geometry::CylinderType::vfunc_4 (273 bytes)
extern "C" void ext_0047FFA0();
extern "C" void ext_005B11E0();
extern "C" void ext_006A7250();
extern "C" int mem_00993828;

// [0x005B4BA0] Geometry::CylinderType::vfunc_16 (299 bytes)
extern "C" void ext_00539AA0();
extern "C" void ext_00539FB0();
extern "C" void ext_006A6EAA();
extern "C" void ext_006A6EB0();
extern "C" int mem_00925134;
extern "C" int mem_00955090;

extern "C" float __fastcall fn_005B1190(void* self, int edx_unused, int a1, void* a2) {
    float* v = (float*)a2;
    if (a1 == 2) {
        return (float)(v[1] * *(double*)&mem_00993828);
    }
    if (a1 == 1) {
        return v[0];
    }
    return v[a1];
}
