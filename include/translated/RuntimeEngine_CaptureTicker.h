#pragma once

// Recovered class layout header (include/translated/)
// Class: RuntimeEngine::CaptureTicker
// RTTI Bases: VoidTicker<RuntimeEngine, {private: void __thiscall RuntimeEngine::tickFrameBufferDuringSimulation(void), 0}> (+0x0), Tickable (+0x0)
// RTTI VTable: 0x0093BCD0 (1 virtual methods)

#include "lift_compat.h"

// Recovered field layout for RuntimeEngine::CaptureTicker:
namespace lifted_layout {
struct RuntimeEngine_CaptureTicker_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x00473C30)
    static constexpr ptrdiff_t kOffset_countMinusOne = 0x14; // int32_t (evidence: 0x00472D80)
    static constexpr ptrdiff_t kOffset_owner = 0x30; // void* (evidence: 0x00472D80)
    static constexpr ptrdiff_t kOffset_rangeOwner = 0xF8; // void* (evidence: 0x00472D80)
    static constexpr ptrdiff_t kOffset_cachedNodeValue = 0x158; // uint32_t (evidence: 0x00472D80)
};
} // namespace lifted_layout
