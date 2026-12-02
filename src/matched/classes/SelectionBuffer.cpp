// Decompiled translation unit: src/classes/SelectionBuffer.cpp

extern "C" void ext_004E8570(int a, int b);

// [0x004E8850] SelectionBuffer::vfunc_15 (24 bytes)
extern "C" void ext_004E84A0(int a, int b);

// [0x004E9A70] SelectionBuffer::vfunc_5 (31 bytes)
extern "C" void ext_004E8B60(void* a, void* b);

// [0x004E9A90] SelectionBuffer::vfunc_6 (31 bytes)
extern "C" void ext_004E8C30(void* a, void* b);

// [0x004E9AB0] SelectionBuffer::vfunc_7 (31 bytes)
extern "C" void ext_004E8D00(void* a, void* b);

// [0x004E9B60] SelectionBuffer::vfunc_10 (31 bytes)
extern "C" void ext_004E9040(void* a, void* b);

// [0x004E9AD0] SelectionBuffer::vfunc_8 (34 bytes)
extern "C" void ext_004E8DD0(void* a, void* b);

// [0x004E99B0] SelectionBuffer::vfunc_3 (37 bytes)
extern "C" void ext_004E8640(void* a, void* b);

// [0x004E9B00] SelectionBuffer::vfunc_9 (37 bytes)
extern "C" void ext_004E8EA0(void* a, void* b);

// [0x004E9B80] SelectionBuffer::vfunc_11 (37 bytes)
extern "C" void ext_004E9110(void* a, void* b);

// [0x004E8790] SelectionBuffer::vfunc_4 (50 bytes)
extern "C" void ext_004E8380();

extern "C" void ext_0041A920();
extern "C" void ext_006A5C5C();
extern "C" int mem_0087BA98;

// [0x004E9910] SelectionBuffer::vfunc_28 (135 bytes)
extern "C" void ext_00660A50();
extern "C" void ext_004E89E0();
extern "C" void ext_004E91E0();

extern "C" void* __fastcall fn_004E9A70(void* self) {
    char* base = (char*)self;
    char* esi = base + 0x24;
    if (base[0x34] != 0) {
        ext_004E8B60(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}

extern "C" void* __fastcall fn_004E9A90(void* self) {
    char* base = (char*)self;
    char* esi = base + 0x38;
    if (base[0x48] != 0) {
        ext_004E8C30(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}

extern "C" void* __fastcall fn_004E9AB0(void* self) {
    char* base = (char*)self;
    char* esi = base + 0x4c;
    if (base[0x5c] != 0) {
        ext_004E8D00(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}

extern "C" void* __fastcall fn_004E9B60(void* self) {
    char* base = (char*)self;
    char* esi = base + 0x60;
    if (base[0x70] != 0) {
        ext_004E9040(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}

extern "C" void* __fastcall fn_004E9AD0(void* self) {
    char* base = (char*)self;
    char* esi = base + 0x74;
    if (base[0x84] != 0) {
        ext_004E8DD0(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}

extern "C" void* __fastcall fn_004E99B0(void* self) {
    char* base = (char*)self;
    char* esi = base + 0xc4;
    if (base[0xd4] != 0) {
        ext_004E8640(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}

extern "C" void* __fastcall fn_004E9B00(void* self) {
    char* base = (char*)self;
    char* esi = base + 0x88;
    if (base[0x98] != 0) {
        ext_004E8EA0(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}

extern "C" void* __fastcall fn_004E9B80(void* self) {
    char* base = (char*)self;
    char* esi = base + 0xb0;
    if (base[0xc0] != 0) {
        ext_004E9110(base + 4, esi);
        esi[0x10] = 0;
    }
    return esi;
}
