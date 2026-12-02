#pragma once

// Recovered class layout header (include/translated/)
// Class: RuntimeEngine::TickFrameBufferForPlaybackTicker
// RTTI Bases: BoolTicker<RuntimeEngine, {private: bool __thiscall RuntimeEngine::tickFrameBufferDuringPlayback(void), 0}> (+0x0), Tickable (+0x0)
// RTTI VTable: 0x0093BCE0 (1 virtual methods)

#include "lift_compat.h"

// Recovered field layout for RuntimeEngine::TickFrameBufferForPlaybackTicker:
namespace lifted_layout {
struct RuntimeEngine_TickFrameBufferForPlaybackTicker_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint8_t (evidence: 0x00662140)
    static constexpr ptrdiff_t kOffset_delegate_0x4 = 0x4; // void* (evidence: 0x0046FF80, 0x00662140)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x00662140)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x00662140)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint8_t (evidence: 0x00662140)
    static constexpr ptrdiff_t kOffset_field_0xCC = 0xCC; // DWORD (evidence: 0x0046FD40)
    static constexpr ptrdiff_t kOffset_field_0xF8 = 0xF8; // DWORD (evidence: 0x0046FD40)
    static constexpr ptrdiff_t kOffset_field_0x295 = 0x295; // BYTE (evidence: 0x0046FD40)
};
} // namespace lifted_layout
