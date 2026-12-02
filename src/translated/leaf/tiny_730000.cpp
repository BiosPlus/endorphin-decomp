// Translated C++20 unit: src/translated/leaf/tiny_730000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x00732CB0] sub_00732CB0 (16 bytes)
// @name noop
// @summary Empty function (returns immediately).
extern "C" void __stdcall fn_00732CB0(int a1) {
    return;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00732CB0(int p0) { ::fn_00732CB0(p0); }
