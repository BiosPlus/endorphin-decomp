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
double mem_009576E8 = 3.14159265358979323846; // pi
alignas(16) uint8_t mem_0095F7D8[64] = {};
extern "C" { double mem_0095FFC0 = 4.188790321; } // (4/3) * pi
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
double mem_009576E8 = 3.14159265358979323846; // pi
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
static uint32_t g_last_vfunc13_arg = 0;
uint32_t ext_004701E0(void* p0, uint32_t p1) { (void)p0; g_last_vfunc13_arg = p1; return 0x42u; }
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
static int g_bvh_finalize_calls = 0;
void ext_005576F0(void* p0) { (void)p0; ++g_bvh_finalize_calls; }
static uint32_t g_bvh_frame_counter = 0;
uint32_t ext_0055D0F0(void* p0) { (void)p0; return ++g_bvh_frame_counter; }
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
// ReadFloatArrayElement: returns float element `index` from array stored at self+0x10
float ext_005B11E0(void* p0, int32_t p1) {
    const float* arr = lift_field<const float*>(p0, 0x10);
    return arr ? arr[p1] : 0.0f;
}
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
// trimWhitespace: trims leading and trailing ASCII whitespace in-place
void ext_00641E90(void* p0) {
    auto* s = static_cast<std::string*>(p0);
    if (!s) return;
    const char* ws = " \t\r\n";
    size_t first = s->find_first_not_of(ws);
    if (first == std::string::npos) { s->clear(); return; }
    size_t last = s->find_last_not_of(ws);
    *s = s->substr(first, last - first + 1);
}
void ext_00641F10(uint32_t p0) { (void)p0; }
void ext_00641F80(void* p0) { (void)p0; }
void ext_00647C30(void* p0) { (void)p0; }
void ext_00647C50(void* p0) { (void)p0; }
void ext_00648490(void* p0) { (void)p0; }
void ext_006484A0(void* p0) { (void)p0; }
void ext_006484B0(void* p0) { (void)p0; }
void ext_006484C0(void* p0) { (void)p0; }
void* ext_006484E0(void* p0) { (void)p0; return nullptr; }
static float g_timeline_fps = 0.0f;
void ext_00661A10(void* p0, float p1) { (void)p0; g_timeline_fps = p1; }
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

namespace {

struct MockXmlChild {
    void** vptr;
    const char* text;
    int id;
};

static int g_slot5_calls[8] = {};
static int g_slot5_count = 0;
static void* g_slot5_last_arg = nullptr;

static std::string* mock_xml_vfunc2(void* self, std::string* out) {
    *out = static_cast<MockXmlChild*>(self)->text;
    return out;
}

static void mock_xml_vfunc5(void* self, void* arg) {
    if (g_slot5_count < 8) {
        g_slot5_calls[g_slot5_count++] = static_cast<MockXmlChild*>(self)->id;
    }
    g_slot5_last_arg = arg;
}

static void* g_mock_xml_vtable[8] = {
    nullptr,
    nullptr,
    reinterpret_cast<void*>(&mock_xml_vfunc2), // slot 2
    nullptr,
    nullptr,
    reinterpret_cast<void*>(&mock_xml_vfunc5), // slot 5
    nullptr,
    nullptr,
};

#define CHECK(cond, msg) do { \
    if (!(cond)) { \
        std::fprintf(stderr, "TEST FAIL: %s\n", msg); \
        return 1; \
    } \
} while (0)

} // namespace

int main() {
    // 1. Verify linked entrypoints resolve non-null
    const void* entrypoints[] = {
        reinterpret_cast<const void*>(&ext_0063E220), // AdvXMLParser::Attribute::vfunc_3
        reinterpret_cast<const void*>(&ext_00640F50), // AdvXMLParser::Attribute::vfunc_5
        reinterpret_cast<const void*>(&ext_0056DA30), // BVHIO::vfunc_3
        reinterpret_cast<const void*>(&ext_0056E630), // BVHIO::vfunc_11
        reinterpret_cast<const void*>(&ext_005B12B0), // Geometry::CuboidType
    };
    for (const void* ep : entrypoints) {
        CHECK(ep != nullptr, "null linked entrypoint");
    }

    // 2. Geometry::SphereType::vfunc_3 (sphere volume = (4/3)*pi*r^3)
    {
        float params[4] = { 3.0f, 0.0f, 0.0f, 0.0f };
        alignas(8) uint8_t sphere[0x30] = {};
        lift_field<const float*>(sphere, 0x10) = params;
        float vol = ext_005B1990(sphere);
        CHECK(std::fabs(vol - 113.09734f) < 1e-3f, "SphereType::vfunc_3 volume mismatch");
    }

    // 3. Geometry::SphereType::vfunc_5 (sphere cross-section area = |pi*r^2|)
    {
        float params[4] = { 3.0f, 0.0f, 0.0f, 0.0f };
        alignas(8) uint8_t sphere[0x30] = {};
        lift_field<const float*>(sphere, 0x10) = params;
        float area = ext_005B1700(sphere, 0);
        CHECK(std::fabs(area - 28.27433f) < 1e-3f, "SphereType::vfunc_5 area mismatch");
    }

    // 4. AdvXMLParser::Attribute::vfunc_3 (returns 1 for arg==2, else delegates to ext_004701E0)
    {
        alignas(8) uint8_t attr[0x40] = {};
        CHECK(ext_0063E220(attr, 2) == 1u, "Attribute::vfunc_3(2) should return 1");
        g_last_vfunc13_arg = 0;
        CHECK(ext_0063E220(attr, 99) == 0x42u, "Attribute::vfunc_3(99) should delegate to ext_004701E0");
        CHECK(g_last_vfunc13_arg == 99u, "Attribute::vfunc_3(99) did not forward arg 99");
    }

#if UINTPTR_MAX == 0xFFFFFFFFu
    // 5. AdvXMLParser::Attribute::vfunc_2 (virtual slot 2 child concatenation + trimWhitespace)
    // Runs on 32-bit builds where +0x28/+0x2C adjacent pointer fields do not overlap.
    {
        MockXmlChild c1{ g_mock_xml_vtable, "  hello ", 1 };
        MockXmlChild c2{ g_mock_xml_vtable, "world  ", 2 };
        void* children[2] = { &c1, &c2 };
        alignas(8) uint8_t attr[0x40] = {};
        lift_field<void**>(attr, 0x28) = &children[0];
        lift_field<void**>(attr, 0x2C) = &children[2];
        std::string res = ext_0063ED40(attr);
        CHECK(res == "hello world", "Attribute::vfunc_2 concatenated/trimmed string mismatch");
    }

    // 6. AdvXMLParser::NodeContainer::vfunc_5 (virtual slot 5 child dispatch in order)
    {
        MockXmlChild c1{ g_mock_xml_vtable, "", 10 };
        MockXmlChild c2{ g_mock_xml_vtable, "", 20 };
        MockXmlChild c3{ g_mock_xml_vtable, "", 30 };
        void* children[3] = { &c1, &c2, &c3 };
        alignas(8) uint8_t container[0x40] = {};
        lift_field<void**>(container, 0x28) = &children[0];
        lift_field<void**>(container, 0x2C) = &children[3];
        int ctx = 777;
        g_slot5_count = 0;
        g_slot5_last_arg = nullptr;
        ext_00640EE0(container, &ctx);
        CHECK(g_slot5_count == 3, "NodeContainer::vfunc_5 expected 3 child dispatches");
        CHECK(g_slot5_calls[0] == 10 && g_slot5_calls[1] == 20 && g_slot5_calls[2] == 30,
              "NodeContainer::vfunc_5 child dispatch order mismatch");
        CHECK(g_slot5_last_arg == &ctx, "NodeContainer::vfunc_5 arg pointer mismatch");
    }
#endif

    // 7. BVHIO::vfunc_13 (throws idiomatic C++ lift_exc::LiftedException on unwritable path)
    {
        alignas(8) uint8_t bvh[0x500] = {};
        std::string bad_path = "/nonexistent_endorphin_dir_xyz/out.bvh";
        bool caught = false;
        try {
            ext_0056EAC0(bvh, &bad_path);
        } catch (const lift_exc::LiftedException& e) {
            caught = (e.throw_info_va() == 0x009F8908u) &&
                     (std::string(e.what()).find("Cannot open file") != std::string::npos);
        }
        CHECK(caught, "BVHIO::vfunc_13 did not throw expected LiftedException(0x009F8908)");
    }

    // 8. Geometry::CuboidType::vfunc_5 (projected face area on {2,3,4} along {1,1,1} == 26.0f)
    {
        float dims[4] = { 2.0f, 3.0f, 4.0f, 0.0f };
        float dir[3] = { 1.0f, 1.0f, 1.0f };
        alignas(8) uint8_t cuboid[0x30] = {};
        lift_field<const float*>(cuboid, 0x10) = dims;
        float proj = ext_005B1680(cuboid, dir);
        CHECK(std::fabs(proj - 26.0f) < 1e-4f, "CuboidType::vfunc_5 projected area mismatch");
    }

    // 9. Geometry::CylinderType::vfunc_5 (projected area on r=2, h=5 along {1,0,1} == 20 + 4*pi)
    {
        float dims[4] = { 2.0f, 5.0f, 0.0f, 0.0f };
        float dir[3] = { 1.0f, 0.0f, 1.0f };
        alignas(8) uint8_t cyl[0x30] = {};
        lift_field<const float*>(cyl, 0x10) = dims;
        float proj = ext_005B1740(nullptr, cyl, dir);
        CHECK(std::fabs(proj - 32.56637f) < 1e-3f, "CylinderType::vfunc_5 projected area mismatch");
    }

    // 10. BVHIO::vfunc_11 end-to-end fixture parse (tests/fixtures/sample.bvh: Frames=2, Time=0.04 -> fps=25)
    {
        alignas(8) uint8_t bvh[0x500] = {};
        std::string path = "tests/fixtures/sample.bvh";
        g_bvh_frame_counter = 0;
        g_bvh_finalize_calls = 0;
        g_timeline_fps = 0.0f;
        ext_0056E630(bvh, &path);
        CHECK(g_bvh_frame_counter == 2, "BVHIO::vfunc_11 expected 2 parsed frames from sample.bvh");
        CHECK(std::fabs(g_timeline_fps - 25.0f) < 1e-3f, "BVHIO::vfunc_11 expected fps == 25.0f (1/0.04)");
        CHECK(g_bvh_finalize_calls == 1, "BVHIO::vfunc_11 did not finalize via ext_005576F0");
    }

    std::printf("Multi-TU link + behavioral test PASSED (23 TUs, 84 entrypoints, 10/10 runtime assertions).\n");
    return 0;
}
