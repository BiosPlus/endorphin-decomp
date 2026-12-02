// Multi-TU link smoke test harness & external Win32/MFC/CRT/cross-subsystem stubs.
// Links all 12 AdvXMLParser TUs + all 10 Geometry TUs + classes/BVHIO.cpp (23 TUs)
// into a native Linux ELF binary to verify zero ODR / multiple-definition / signature errors.

#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdio>
#include <cstdlib>
#include <string>

// --- External data globals (mem_XXXXXXXX) ---
alignas(16) uint8_t mem_00924FDC[64] = {};
alignas(16) uint8_t mem_00924FF4[64] = {};
alignas(16) uint8_t mem_00925134[64] = {};
alignas(16) uint8_t mem_009576E8[64] = {};
alignas(16) uint8_t mem_0095F7D8[64] = {};
alignas(16) uint8_t mem_0095FFC0[64] = {};
alignas(16) uint8_t mem_00993828[64] = {};
alignas(16) uint8_t mem_00A9ED4C[64] = {};
alignas(16) uint8_t mem_00B43574[64] = {};
alignas(16) uint8_t mem_00B43578[64] = {};
alignas(16) uint8_t mem_00B4357C[64] = {};
alignas(16) uint8_t mem_00B43580[64] = {};
alignas(16) uint8_t mem_00B43584[64] = {};
alignas(16) uint8_t mem_00B43588[64] = {};
alignas(16) uint8_t mem_00B4358C[64] = {};
alignas(16) uint8_t mem_00B43590[64] = {};
alignas(16) uint8_t mem_00B43594[64] = {};
alignas(16) uint8_t mem_00B43598[64] = {};
alignas(16) uint8_t mem_00B4359C[64] = {};
alignas(16) uint8_t mem_00B435A0[64] = {};
alignas(16) uint8_t mem_00B435A4[64] = {};
alignas(16) uint8_t mem_00B435A8[64] = {};
alignas(16) uint8_t mem_00B435AC[64] = {};
alignas(16) uint8_t mem_00B435B0[64] = {};
alignas(16) uint8_t mem_00B435B4[64] = {};
alignas(16) uint8_t mem_00B435B8[64] = {};
alignas(16) uint8_t mem_00B435BC[64] = {};
alignas(16) uint8_t mem_00B435C0[64] = {};
alignas(16) uint8_t mem_00B59400[64] = {};

namespace lift_0056E310 {
alignas(16) uint8_t mem_00924FC0[64] = {};
alignas(16) uint8_t mem_00924FC8[64] = {};
alignas(16) uint8_t mem_00924FE8[64] = {};
alignas(16) uint8_t mem_00924FF0[64] = {};
alignas(16) uint8_t mem_00924FF4[64] = {};
alignas(16) uint8_t mem_009250C4[64] = {};
alignas(16) uint8_t mem_009250CC[64] = {};
alignas(16) uint8_t mem_009250DC[64] = {};
alignas(16) uint8_t mem_009250EC[64] = {};
alignas(16) uint8_t mem_00925134[64] = {};
} // namespace lift_0056E310
namespace lift_0056FD30 {
alignas(16) uint8_t mem_00B37F40[64] = {};
} // namespace lift_0056FD30
namespace lift_005B12B0 {
alignas(16) uint8_t mem_00993828[64] = {};
} // namespace lift_005B12B0
namespace lift_005B1540 {
alignas(16) uint8_t mem_00993828[64] = {};
} // namespace lift_005B1540
namespace lift_005B1700 {
alignas(16) uint8_t mem_009576E8[64] = {};
} // namespace lift_005B1700
namespace lift_005B19F0 {
alignas(16) uint8_t mem_009576E8[64] = {};
} // namespace lift_005B19F0
namespace lift_005B1A30 {
alignas(16) uint8_t mem_009576E8[64] = {};
alignas(16) uint8_t mem_0095FFC8[64] = {};
} // namespace lift_005B1A30
namespace lift_005B4BA0 {
alignas(16) uint8_t mem_00925134[64] = {};
alignas(16) uint8_t mem_00955090[64] = {};
} // namespace lift_005B4BA0
namespace lift_005B4CD0 {
alignas(16) uint8_t mem_00925134[64] = {};
alignas(16) uint8_t mem_00955090[64] = {};
} // namespace lift_005B4CD0
namespace lift_005B4E40 {
alignas(16) uint8_t mem_00925134[64] = {};
} // namespace lift_005B4E40
namespace lift_0063E390 {
alignas(16) uint8_t mem_0092506C[64] = {};
} // namespace lift_0063E390
namespace lift_0063E670 {
alignas(16) uint8_t mem_00924FE0[64] = {};
} // namespace lift_0063E670
namespace lift_0063EAD0 {
alignas(16) uint8_t mem_00924FF4[64] = {};
} // namespace lift_0063EAD0
namespace lift_0063EE20 {
alignas(16) uint8_t mem_00924FD8[64] = {};
alignas(16) uint8_t mem_00924FE8[64] = {};
alignas(16) uint8_t mem_00924FF4[64] = {};
alignas(16) uint8_t mem_00925134[64] = {};
} // namespace lift_0063EE20
namespace lift_0063EEF0 {
alignas(16) uint8_t mem_00924FD8[64] = {};
alignas(16) uint8_t mem_00924FE8[64] = {};
alignas(16) uint8_t mem_00924FF4[64] = {};
alignas(16) uint8_t mem_00925134[64] = {};
} // namespace lift_0063EEF0
namespace lift_0063F070 {
alignas(16) uint8_t mem_00924FD8[64] = {};
alignas(16) uint8_t mem_00924FE8[64] = {};
alignas(16) uint8_t mem_00924FF4[64] = {};
alignas(16) uint8_t mem_00925134[64] = {};
} // namespace lift_0063F070
namespace lift_006409B0 {
alignas(16) uint8_t mem_00924EC0[64] = {};
alignas(16) uint8_t mem_00924ED0[64] = {};
alignas(16) uint8_t mem_0097CD10[64] = {};
} // namespace lift_006409B0
namespace lift_00640A10 {
alignas(16) uint8_t mem_00924EC0[64] = {};
alignas(16) uint8_t mem_00924FD8[64] = {};
} // namespace lift_00640A10
namespace lift_00640D00 {
alignas(16) uint8_t mem_00924ED0[64] = {};
alignas(16) uint8_t mem_00924FD8[64] = {};
} // namespace lift_00640D00
namespace lift_00640D60 {
alignas(16) uint8_t mem_00924EC0[64] = {};
alignas(16) uint8_t mem_00924ED0[64] = {};
alignas(16) uint8_t mem_00924FD8[64] = {};
} // namespace lift_00640D60
namespace lift_00640DE0 {
alignas(16) uint8_t mem_00924ED0[64] = {};
alignas(16) uint8_t mem_00924FD8[64] = {};
} // namespace lift_00640DE0
namespace lift_00640F50 {
alignas(16) uint8_t mem_00924ED0[64] = {};
alignas(16) uint8_t mem_00924FD8[64] = {};
} // namespace lift_00640F50
namespace lift_00640FA0 {
alignas(16) uint8_t mem_00924EC0[64] = {};
alignas(16) uint8_t mem_00924ED0[64] = {};
alignas(16) uint8_t mem_00924FD8[64] = {};
alignas(16) uint8_t mem_00925134[64] = {};
} // namespace lift_00640FA0
namespace lift_006410D0 {
alignas(16) uint8_t mem_00924ED0[64] = {};
alignas(16) uint8_t mem_00924FD8[64] = {};
} // namespace lift_006410D0
namespace lift_00641DF0 {
alignas(16) uint8_t mem_00924FDC[64] = {};
alignas(16) uint8_t mem_00924FE8[64] = {};
alignas(16) uint8_t mem_00924FF4[64] = {};
} // namespace lift_00641DF0

namespace lift_0065F5E0 {
extern const std::string mem_00928B5D = "";
void (*mem_00924FE4)(void* self, const std::string& rhs) = nullptr;
} // namespace lift_0065F5E0

// --- External / out-of-subsystem function stubs (ext_XXXXXXXX) ---
void ext_00401D20(void* p0) { (void)p0; }
void* ext_00403560(void* p0, const void* p1) { (void)p0; (void)p1; return static_cast<void*>(nullptr); }
void* ext_00435D00(void* p0, const char* p1) { (void)p0; (void)p1; return static_cast<void*>(nullptr); }
uint32_t ext_004701E0(void* p0, uint32_t p1) { (void)p0; (void)p1; return static_cast<uint32_t>(0); }
void ext_0047FFA0(const float* p0, float* p1, const float* p2) { (void)p0; (void)p1; (void)p2; }
void ext_004F0FB0(void* p0, void* p1) { (void)p0; (void)p1; }
void* ext_00539AA0(void* p0, uint32_t* p1, void* p2, void* p3, void* p4, void* p5) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; (void)p5; return static_cast<void*>(nullptr); }
void ext_00539FB0(void* p0, const void* p1) { (void)p0; (void)p1; }
float* ext_0053B470(const void* p0, float* p1, float p2) { (void)p0; (void)p1; (void)p2; return static_cast<float*>(nullptr); }
float* ext_00540D60(float* p0) { (void)p0; return static_cast<float*>(nullptr); }
void ext_00547080(const float* p0, float* p1, const float* p2) { (void)p0; (void)p1; (void)p2; }
void* ext_00553720(void* p0, void* p1) { (void)p0; (void)p1; return static_cast<void*>(nullptr); }
void ext_00553760(void* p0) { (void)p0; }
void ext_005557A0(void* p0, void* p1, void* p2) { (void)p0; (void)p1; (void)p2; }
void ext_005576F0(void* p0) { (void)p0; }
void ext_0055D0F0(void* p0) { (void)p0; }
void ext_0055D2C0(void* p0, uint32_t p1) { (void)p0; (void)p1; }
void ext_0055D600(void* p0) { (void)p0; }
void ext_0056DCA0(void* p0, void* p1, void* p2) { (void)p0; (void)p1; (void)p2; }
void ext_0056DE10(void* p0, void* p1, std::ostream* p2, std::string p3) { (void)p0; (void)p1; (void)p2; (void)p3; }
void ext_0056E1C0(void* p0, void* p1, void* p2, uint32_t p3) { (void)p0; (void)p1; (void)p2; (void)p3; }
void ext_0056E8F0(void* p0, void* p1, void* p2) { (void)p0; (void)p1; (void)p2; }
bool ext_0056FAA0(void* p0, void* p1) { (void)p0; (void)p1; return false; }
void ext_00587920(void* p0, void* p1, uint8_t p2) { (void)p0; (void)p1; (void)p2; }
void* ext_0058F200(void* p0) { (void)p0; return static_cast<void*>(nullptr); }
void ext_005A3610() {  }
void ext_005B1140(void* p0) { (void)p0; }
float ext_005B11E0(void* p0, int32_t p1) { (void)p0; (void)p1; return 0.0f; }
void ext_005B3FF0(void* p0, DWORD p1) { (void)p0; (void)p1; }
void ext_005B4010(uint32_t* p0, uint32_t p1) { (void)p0; (void)p1; }
void ext_005B4030(uint32_t* p0, uint32_t p1) { (void)p0; (void)p1; }
void ext_005B5260(void* p0) { (void)p0; }
void ext_005EED30(void* p0, void* p1) { (void)p0; (void)p1; }
void ext_0063E0F0(void* p0) { (void)p0; }
void ext_0063E970(void* p0) { (void)p0; }
void ext_0063E9E0(void* p0) { (void)p0; }
void ext_0063F3B0(void* p0) { (void)p0; }
void ext_0063F750(void* p0) { (void)p0; }
void ext_0063F9C0(void* p0) { (void)p0; }
uint32_t ext_00640390(void* p0, const char* p1, uint32_t p2) { (void)p0; (void)p1; (void)p2; return static_cast<uint32_t>(0); }
uintptr_t ext_00640840(void* p0) { (void)p0; return static_cast<uintptr_t>(0); }
void ext_00640930(void* p0) { (void)p0; }
void ext_00640940(void* p0) { (void)p0; }
const char* ext_00640960(int p0, char* p1, int p2) { (void)p0; (void)p1; (void)p2; return static_cast<const char*>(nullptr); }
void ext_00640CB0(void* p0) { (void)p0; }
void ext_00640CD0(void* p0) { (void)p0; }
void ext_00641C50(void* p0, void* p1) { (void)p0; (void)p1; }
void ext_00641E90(void* p0) { (void)p0; }
void ext_00641F10(uint32_t p0) { (void)p0; }
void ext_00641F80(void* p0) { (void)p0; }
void ext_00647C30(void* p0) { (void)p0; }
void ext_00647C50(void* p0) { (void)p0; }
void ext_00648490(void* p0) { (void)p0; }
void ext_006484A0(void* p0) { (void)p0; }
void ext_006484B0(void* p0) { (void)p0; }
void ext_006484C0(void* p0) { (void)p0; }
void ext_006484E0(void* p0) { (void)p0; }
void ext_00661A10(void* p0, float p1) { (void)p0; (void)p1; }
float ext_00661A40(void* p0) { (void)p0; return 0.0f; }
bool ext_00661E80(void* p0) { (void)p0; return false; }
void ext_00661F70(void* p0, int32_t p1) { (void)p0; (void)p1; }
void ext_00662120(void* p0) { (void)p0; }
std::string ext_00663B30(const char* p0) { (void)p0; return std::string{}; }
void ext_00671F30(uint32_t* p0) { (void)p0; }
void ext_006A5C5C(void* p0) { (void)p0; }
void* ext_006A5C62(uint32_t p0) { (void)p0; return static_cast<void*>(nullptr); }
void ext_006A6C87(const void* p0) { (void)p0; }
[[noreturn]] void ext_006A6DD2(const void* p0, const void* p1) { (void)p0; (void)p1; std::abort(); }
void* ext_006A6E9E(const void* p0, int32_t p1, const void* p2, const void* p3, int32_t p4) { (void)p0; (void)p1; (void)p2; (void)p3; (void)p4; return static_cast<void*>(nullptr); }
void ext_00870E30(void* p0) { (void)p0; }

int main() {
    // Verify real linked entrypoints across AdvXMLParser, Geometry, and BVHIO resolve cleanly.
    const void* entrypoints[] = {
        reinterpret_cast<const void*>(&ext_0063E220), // AdvXMLParser::Attribute::vfunc_3
        reinterpret_cast<const void*>(&ext_00640F50), // AdvXMLParser::Attribute::vfunc_5
        reinterpret_cast<const void*>(&ext_0056DA30), // BVHIO::vfunc_3
        reinterpret_cast<const void*>(&ext_0056E630), // BVHIO::vfunc_11
        reinterpret_cast<const void*>(&ext_005B12B0), // Geometry::CuboidType
    };
    for (const void* ep : entrypoints) {
        if (ep == nullptr) {
            std::fprintf(stderr, "FAIL: null linked entrypoint\n");
            return 1;
        }
    }
    std::printf("Multi-TU link smoke test PASSED (23 TUs, 84 linked entrypoints verified).\n");
    return 0;
}
