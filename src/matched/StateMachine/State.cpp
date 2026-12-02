
extern "C" void ext_00501140();
extern "C" void ext_0065F450();
extern "C" void ext_006721F0();

// [0x0051DDE0] StateMachine::State::vfunc_4 (37 bytes)
extern "C" int __fastcall fn_0051DDE0(void* self, int edx_unused, unsigned char a1) {
    if (a1 != 0) {
        char* p = *(char**)((char*)self + 0x154);
        if (p != 0 && p[0x64] != 0) {
            return 0;
        }
    }
    return *(int*)((char*)self + 0x150);
}
