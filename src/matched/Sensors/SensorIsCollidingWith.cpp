// Decompiled translation unit: src/Sensors/SensorIsCollidingWith.cpp

// [0x00625F40] Sensors::SensorIsCollidingWith::vfunc_17 (23 bytes)
extern "C" void __fastcall ext_00625DE0(void* self);

// [0x006259C0] Sensors::SensorIsCollidingWith::vfunc_2 (99 bytes)
// Compares the std::string at a2 against "Normalized" and "UnNormalized" (operator== via mem_00924FC0).
// On a match calls sub_006259A0(a1, this); otherwise calls sub_00671F30(a1). Returns a1.
extern "C" void ext_006259A0();
extern "C" void ext_00671F30();
extern "C" int mem_00924FC0;

// [0x00626290] Sensors::SensorIsCollidingWith::vfunc_26 (52 bytes)
extern "C" void ext_00624E80();
extern "C" void ext_00626210();
extern "C" int mem_00B4B3EC;

extern "C" float __fastcall fn_00625F40(void* self) {
    ext_00625DE0(self);
    return (float)(*((unsigned char*)self + 0x30));
}
