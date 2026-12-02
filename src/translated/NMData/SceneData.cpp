// Translated C++20 unit: src/translated/NMData/SceneData.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NMData_SceneData.h"
#include <cstdint>
#include <cstdlib>
#include <new>
#include <string>

// Global string-literal pointer (value 0x00986584 in .data).
extern "C" const char* mem_00A9F23C;

namespace lift_0047DB90 {
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9F23C;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// @name NMData::SceneData::vfunc_6
// @class NMData::SceneData
// @summary Returns a std::string constructed from the C-string pointer stored in mem_00A9F23C; does not read self.
// (no self fields are accessed by this function)
std::string fn_0047DB90(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9F23C);
}
} // namespace lift_0047DB90

// [0x00478D50]
namespace lift_00478D50 {
// @name NMData::SceneData::vfunc_3
// @class NMData::SceneData
// @summary Serializes SceneData and its child objects to an XML node while updating progress.
// @field NMData::SceneData +0x08 uint8_t field_0x08
// @field NMData::SceneData +0x10 uint32_t field_0x10
// @field NMData::SceneData +0x18 uint8_t field_0x18
// @field NMData::SceneData +0x1C void* field_0x1C
// @field NMData::SceneData +0x20 uint32_t field_0x20
// @field NMData::SceneData +0x24 void* field_0x24
// @field NMData::SceneData +0x28 void* field_0x28
// @field NMData::SceneData +0x34 uint32_t field_0x34
// @field NMData::SceneData +0x38 uint32_t field_0x38
// @field NMData::SceneData +0x1B0 uint8_t field_0x1B0
// @field NMData::SceneData +0x238 uint8_t field_0x238
// @field NMData::SceneData +0x514 void* field_0x514
// @field NMData::SceneData +0x518 uint8_t field_0x518
// @field NMData::SceneData +0x520 uint32_t field_0x520
// @field NMData::SceneData +0x524 uint8_t field_0x524
// @field NMData::SceneData +0x528 void* field_0x528
// @field NMData::SceneData +0x531 uint8_t field_0x531
// @field NMData::SceneData +0x534 int32_t field_0x534
// @field NMData::SceneData +0x558 void* field_0x558


extern void* mem_00A9F558;
extern void* mem_00925134; // "P{b"
extern void* mem_00924FE4;
extern void* mem_00924FF4;
extern void* mem_00A9FAB0;
extern void* mem_00A9F58C;
extern void* mem_00A9EE88;
extern void* mem_00A9EE9C;
extern void* mem_00A9EE90;
extern void* mem_00A9EDA0;
extern void* mem_00A9ED98;
extern void* mem_00A9F414;
extern void* mem_00A9F1AC;
extern void* mem_00A9F1A4;
extern void* mem_00A9EFB0;
extern void* mem_00A9EF6C;
extern void* mem_00A9F084;
extern void* mem_00A9EEC8;

namespace {
struct ListIter {
    void* container;
    void* node;
};

void report_progress_str(void* progress, const char* msg) {
    uint8_t str_buf[32];
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(str_buf, msg);
    // NMFileIOProgressClient slot 3 (+0x0C): update status message
    lift_vcall<void>(progress, 3, static_cast<void*>(str_buf));
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(str_buf);
}

void report_progress_step(void* progress, uint32_t step, const char* msg) {
    uint8_t str_buf[32];
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(str_buf, msg);
    // NMFileIOProgressClient slot 4 (+0x10): advance step with message
    lift_vcall<void>(progress, 4, step, static_cast<void*>(str_buf));
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(str_buf);
}
}  // namespace

void* __thiscall fn_00478D50(void* self, void* xml_node) {
    uint8_t* base = static_cast<uint8_t*>(self);

    void* child = ext_00640110(xml_node, reinterpret_cast<const char*>(mem_00A9F558));
    ext_00640A50(child, static_cast<int>(lift_field<int32_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x534)));

    void* obj_24 = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_taken);
    uint32_t sum1 = ext_005861D0(reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(obj_24) + 4));
    uint32_t val_10 = lift_field<uint32_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x10);
    uint32_t sum2 = 0;
    uint32_t sum3 = 0;

    void* list1_container = base + 0x18;
    void* list1_head = lift_field<void*>(list1_container, 0x4);
    ListIter iter1{list1_container, *static_cast<void**>(list1_head)};
    while (iter1.node != lift_field<void*>(list1_container, 0x4)) {
        if (iter1.container == nullptr) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        uint8_t* item = lift_field<uint8_t*>(iter1.node, 0x28);
        if (lift_field<uint8_t>(item, 0x4E2) != 0) {
            sum2 += ext_005861D0(reinterpret_cast<uint8_t*>(item + 4));
        } else {
            sum2 += 3;
        }
        ext_00673C20(&iter1);
    }

    void* list2_container = base + 0x524;
    void* list2_head = lift_field<void*>(list2_container, 0x4);
    ListIter iter2{list2_container, *static_cast<void**>(list2_head)};
    while (iter2.node != lift_field<void*>(list2_container, 0x4)) {
        uint8_t* item = lift_field<uint8_t*>(iter2.node, 0x28);
        sum3 += lift_field<uint32_t>(item, 0x20);
        ext_00673C20(&iter2);
    }

    void* progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        uint32_t vec_begin = lift_field<uint32_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_begin_0x34);
        uint32_t vec_count = 0;
        if (vec_begin != 0) {
            vec_count = static_cast<uint32_t>(
                static_cast<int32_t>(lift_field<uint32_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_end_0x38) - vec_begin) >> 2);
        }
        uint32_t total = vec_count + lift_field<uint32_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x520) + sum3 + val_10 + sum2 + sum1;
        // NMFileIOProgressClient slot 2 (+0x08): set range [0, total]
        lift_vcall<void>(progress, 2, uint32_t{0}, total);
        report_progress_str(progress, "Saving world...");
    }

    (static_cast<void>(lift_field<uint8_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x531)), ext_00640A80(static_cast<uint8_t>(reinterpret_cast<uintptr_t>(ext_00640110(xml_node, reinterpret_cast<const char*>(mem_00A9FAB0))))));

    void* node_f58c = ext_00640110(xml_node, reinterpret_cast<const char*>(mem_00A9F58C));
    const char* str_val = ext_00679D80();
    ext_0063F8D0(node_f58c);
    uint8_t str_buf[32];
    reinterpret_cast<void(__thiscall*)(void*, const char*)>(mem_00924FE4)(str_buf, str_val);
    ext_00640270(node_f58c, str_buf);
    reinterpret_cast<void(__thiscall*)(void*)>(mem_00924FF4)(str_buf);

    ext_004BAC60(base + 0x1B0, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9EE88), 0))));

    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_str(progress, "Saving timeline events...");
    }

    ext_00477EC0(base, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9EE9C), 0))));

    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_step(progress, 0, "Saving environment...");
    }

    void* node_ee90 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9EE90), 0)));
    obj_24 = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_taken);
    // NMData::BackGroundData slot 3 (+0x0C): serialize to XML
    lift_vcall<void>(obj_24, 3, node_ee90);

    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_step(progress, sum1, "Saving characters...");
    }

    if (lift_field<uint32_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x20) != 0) {
        void* list1_xml = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9EDA0), 0)));
        iter1 = ListIter{list1_container, *static_cast<void**>(lift_field<void*>(list1_container, 0x4))};
        while (iter1.node != lift_field<void*>(list1_container, 0x4)) {
            void* item = lift_field<void*>(iter1.node, 0x28);
            void* item_xml = ext_006404E0(list1_xml, reinterpret_cast<const char*>(mem_00A9ED98));
            // NMData::CharacterData slot 3 (+0x0C): serialize to XML
            lift_vcall<void>(item, 3, item_xml);

            progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
            if (progress != nullptr) {
                uint8_t* item_bytes = lift_field<uint8_t*>(iter1.node, 0x28);
                uint32_t step = (lift_field<uint8_t>(item_bytes, 0x4E2) != 0)
                                    ? ext_005861D0(reinterpret_cast<uint8_t*>(item_bytes + 4))
                                    : 3;
                report_progress_step(progress, step, "Saving characters...");
            }
            ext_00673C20(&iter1);
        }
    }

    void* mgr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_step(progress, 0, "Saving world...");
    }

    if (mgr != nullptr) {
        ext_00585FF0(mgr, reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9F414), 0))));
    }

    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_step(progress, 0, "Saving poses...");
    }

    if (mgr != nullptr) {
        ext_0059B5A0(mgr);
    }

    void* list2_xml = ext_006404E0(xml_node, reinterpret_cast<const char*>(mem_00A9F1AC));
    iter2 = ListIter{list2_container, *static_cast<void**>(lift_field<void*>(list2_container, 0x4))};
    while (iter2.node != lift_field<void*>(list2_container, 0x4)) {
        void* item_xml = ext_006404E0(list2_xml, reinterpret_cast<const char*>(mem_00A9F1A4));
        void* item = lift_field<void*>(iter2.node, 0x28);
        // LoadableFromXMLBase slot 3 (+0x0C): serialize to XML
        lift_vcall<void>(item, 3, item_xml);

        progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
        if (progress != nullptr) {
            uint8_t* item_bytes = lift_field<uint8_t*>(iter2.node, 0x28);
            report_progress_step(progress, lift_field<uint32_t>(item_bytes, 0x20),
                                 "Saving poses...");
        }
        ext_00673C20(&iter2);
    }

    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_step(progress, 0, "Saving import-export options...");
    }

    ext_00478A10(base + 0x518, xml_node, mem_00A9EFB0, reinterpret_cast<void*>(static_cast<uintptr_t>(0)), lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback));

    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_step(progress, lift_field<uint32_t>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x520),
                             "Saving animation channels...");
    }

    ext_004C45F0(base + 0x8, xml_node, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback))));

    progress = lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress != nullptr) {
        report_progress_str(progress, "Saving...");
    }

    if (lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x514) != nullptr) {
        ext_004B4890(lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x514), reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9EF6C), 0))));
    }

    ext_004D0530(base + 0x238, xml_node);

    if (mgr != nullptr) {
        uint8_t* mgr_bytes = static_cast<uint8_t*>(mgr);
        ext_00493F20(reinterpret_cast<void**>(mgr_bytes + 0x258), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9F084), 0))))));
        ext_00675020(lift_field<void*>(mgr_bytes, 0x274), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00640390(xml_node, reinterpret_cast<const char*>(mem_00A9EEC8), 0))))));
    }

    ext_004C43E0(lift_field<void*>(base, lifted_layout::NMData_SceneData_Fields::kOffset_pointer), xml_node);
    return xml_node;
}
} // namespace lift_00478D50

// [0x0047DD50]
namespace lift_0047DD50 {
// @name NMData::SceneData::vfunc_1
// @class NMData::SceneData
// @summary Loads scene data (environment, characters, timeline events, options, channels, world) from an XML node.
// @field NMData::SceneData +0x08 void* animationData
// @field NMData::SceneData +0x18 uint32_t[3] field_0x18
// @field NMData::SceneData +0x24 void* field_0x24
// @field NMData::SceneData +0x28 void* field_0x28
// @field NMData::SceneData +0x30 uint32_t[4] field_0x30
// @field NMData::SceneData +0x40 void* field_0x40
// @field NMData::SceneData +0x44 uint32_t[3] field_0x44
// @field NMData::SceneData +0x50 uint32_t field_0x50
// @field NMData::SceneData +0x5C void* field_0x5C
// @field NMData::SceneData +0x1B0 uint8_t field_0x1B0
// @field NMData::SceneData +0x238 uint8_t field_0x238
// @field NMData::SceneData +0x514 void* field_0x514
// @field NMData::SceneData +0x518 uint8_t field_0x518
// @field NMData::SceneData +0x524 uint32_t[3] field_0x524
// @field NMData::SceneData +0x528 void* field_0x528
// @field NMData::SceneData +0x530 uint8_t field_0x530
// @field NMData::SceneData +0x531 uint8_t field_0x531
// @field NMData::SceneData +0x534 int32_t field_0x534
// @field NMData::SceneData +0x538 int32_t version
// @field NMData::SceneData +0x53C std::string field_0x53C
// @field NMData::SceneData +0x558 void* progressCallback



extern uint8_t mem_00924FD4[];
extern uint8_t mem_00924FDC[];
extern uint8_t mem_00924FE0[];
extern uint8_t mem_00924FE4[];
extern uint8_t mem_00924FE8[];
extern uint8_t mem_00924FEC[];
extern uint8_t mem_00924FF0[];
extern uint8_t mem_00924FF4[];
extern uint8_t mem_00925134[]; // "P{b"
extern uint8_t mem_009251E4[]; // "B|b"
extern uint8_t mem_00928B5D[];
extern uint8_t mem_0092A0D0[];
extern uint8_t mem_00934424[]; // "background"
extern uint8_t mem_0093C170[]; // "Loading characters..."
extern uint8_t mem_0093C1E4[]; // "Pre-processing..."
extern uint8_t mem_0093C1F8[]; // "Loading Channels..."
extern uint8_t mem_0093C20C[]; // "Loading world..."
extern uint8_t mem_0093C220[]; // "Loading animation options..."
extern uint8_t mem_0093C240[]; // "Loading timeline events..."
extern uint8_t mem_0093C25C[]; // "Loading poses..."
extern uint8_t mem_0093C270[]; // "Loading environment..."
extern uint8_t mem_0093C288[]; // "Clearing current scene..."
extern uint8_t mem_00A2E914[];
extern uint8_t mem_00A32928[];
extern const char* mem_00A9ED2C;
extern const char* mem_00A9ED30;
extern const char* mem_00A9ED58;
extern const char* mem_00A9ED64;
extern const char* mem_00A9ED98;
extern const char* mem_00A9EDA0;
extern const char* mem_00A9EDAC;
extern const char* mem_00A9EE2C;
extern const char* mem_00A9EE88;
extern const char* mem_00A9EE90;
extern const char* mem_00A9EE9C;
extern const char* mem_00A9EEC8;
extern const char* mem_00A9EF28;
extern const char* mem_00A9EF2C;
extern const char* mem_00A9EF6C;
extern const char* mem_00A9EFB0;
extern const char* mem_00A9EFB8;
extern const char* mem_00A9F084;
extern const char* mem_00A9F1A4;
extern const char* mem_00A9F1AC;
extern const char* mem_00A9F1C0;
extern const char* mem_00A9F218;
extern const char* mem_00A9F240;
extern const char* mem_00A9F244;
extern const char* mem_00A9F270;
extern const char* mem_00A9F274;
extern const char* mem_00A9F314;
extern const char* mem_00A9F318;
extern const char* mem_00A9F358;
extern const char* mem_00A9F3DC;
extern const char* mem_00A9F414;
extern const char* mem_00A9F480;
extern const char* mem_00A9F558;
extern const char* mem_00A9F58C;
extern const char* mem_00A9F838;
extern const char* mem_00A9F8E8;
extern const char* mem_00A9FAB0;
extern std::string mem_00ADF3CC;
extern uint8_t mem_00B53A34[];
extern uint8_t mem_00B53A70[];
extern uint8_t mem_00B53AB0[];
extern uint8_t mem_00B53AF0[];
extern uint8_t mem_00B53B30[];

namespace {

template <typename T>
inline T* lift_ptr(void* base, size_t offset) {
    return reinterpret_cast<T*>(static_cast<uint8_t*>(base) + offset);
}

inline bool isSentinelNode(const void* p) {
    return p == mem_00B53A34 || p == mem_00B53B30 || p == mem_00B53AB0 ||
           p == mem_00B53A70 || p == mem_00B53AF0;
}

inline void* normalizeSentinel(void* p) {
    return isSentinelNode(p) ? static_cast<void*>(mem_00B53B30) : p;
}

inline void reportProgress(void* progress, int32_t val, const char* msg) {
    if (!progress) return;
    std::string s(msg);
    // NMFileIOProgressClient slot 4 (+0x10): advance step with message
    lift_vcall<void>(progress, 4, val, &s);
}

inline void clearTreeMap(void* map_ptr) {
    void* head = lift_field<void*>(map_ptr, 4);
    void* root = lift_field<void*>(head, 4);
    ext_005AE480(map_ptr, root);
    void* h = lift_field<void*>(map_ptr, 4);
    lift_field<void*>(h, 4) = h;
    lift_field<uint32_t>(map_ptr, 8) = 0;
    lift_field<void*>(h, 0) = h;
    lift_field<void*>(h, 8) = h;
}

struct CheckedVecIter {
    void* owner;
    void* container;
    void* ptr;
};

struct CheckedTreeIter {
    void* container;
    void* node;
};

} // namespace

void __thiscall fn_0047DD50(void* self, void* xmlNode) {
    (void)mem_00924FD4; (void)mem_00924FDC; (void)mem_00924FE0; (void)mem_00924FE4;
    (void)mem_00924FE8; (void)mem_00924FEC; (void)mem_00924FF0; (void)mem_00924FF4;
    (void)mem_00925134; (void)mem_009251E4;
    ext_0047CAD0(self);

    void* progress = lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
    if (progress) {
        int32_t end_t = lift_field<int32_t>(xmlNode, 0x5C);
        int32_t start_t = lift_field<int32_t>(xmlNode, 0x50);
        // NMFileIOProgressClient slot 2 (+0x08): set range [0, end_t - start_t]
        lift_vcall<void>(progress, 2, int32_t{0}, end_t - start_t);
        reportProgress(progress, 0, reinterpret_cast<const char*>(mem_0093C288));
    }

    void* ver_prop = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(xmlNode, mem_00A9F8E8)));
    int32_t version = 0;
    (static_cast<void>(ver_prop), ext_0053F5F0(reinterpret_cast<int*>(&version)));
    lift_field<int32_t>(self, lifted_layout::NMData_SceneData_Fields::kOffset_version) = version;

    void* p1 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(xmlNode, mem_00A9FAB0)));
    if (!isSentinelNode(p1)) {
        ext_00427640(&lift_field<uint8_t>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x531), &p1, static_cast<uint8_t*>(nullptr));
    }

    void* p2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(xmlNode, mem_00A9F58C)));
    if (!isSentinelNode(p2)) {
        ext_004275E0(&lift_field<std::string>(self, lifted_layout::NMData_SceneData_Fields::kOffset_str_0x53C), p2);
    } else {
        lift_field<std::string>(self, lifted_layout::NMData_SceneData_Fields::kOffset_str_0x53C) = ext_00679D80();
    }

    lift_field<uint8_t>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x530) = 0;
    void* env_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE88)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    if (!static_cast<uint8_t>(ext_0063EA50(env_node))) {
        ext_004BD0A0(lift_ptr<void>(self, 0x1B0), env_node);
        lift_field<uint8_t>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x530) = 1;
    }

    if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback)) {
        int32_t diff = lift_field<int32_t>(env_node, 0x5C) - lift_field<int32_t>(env_node, 0x50) + 0x28;
        reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), diff, reinterpret_cast<const char*>(mem_0093C270));
    }

    void* global_mgr = ext_006690D0();
    void* bg_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE90)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    void* bg_obj = lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_taken);
    if (!isSentinelNode(bg_node)) {
        // NMData::BackGroundData slot 1 (+0x04): load from XML
        lift_vcall<void>(bg_obj, 1, bg_node);
    } else {
        std::string s_bg(reinterpret_cast<const char*>(mem_00934424));
        std::string s_key(mem_00A9ED58);
        std::string s_res;
        ext_00669A90(global_mgr, static_cast<DWORD>(reinterpret_cast<uintptr_t>(&s_res)), static_cast<DWORD>(reinterpret_cast<uintptr_t>(&s_key)), static_cast<DWORD>(reinterpret_cast<uintptr_t>(&s_bg)));
        // NMData::BackGroundData slot 7 (+0x1C): set asset path
        lift_vcall<void>(bg_obj, 7, &s_res);
    }

    {
        std::string s_bg(reinterpret_cast<const char*>(mem_00934424));
        void* bg_sub = lift_ptr<void>(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_taken), 4);
        // ObjectNode/AnimatableTransform slot 23 (+0x5C): setName
        lift_vcall<void>(bg_sub, 23, &s_bg);
    }

    lift_field<uint8_t>(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_taken), 0x4E1) = 0;

    if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback)) {
        int32_t diff = lift_field<int32_t>(bg_node, 0x5C) - lift_field<int32_t>(bg_node, 0x50);
        reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), diff, reinterpret_cast<const char*>(mem_0093C170));
    }

    {
        void* head = lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_flag_1c);
        void* first = lift_field<void*>(head, 0);
        void* m18 = lift_ptr<void>(self, 0x18);
        (static_cast<void>(head), ext_005A0910(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m18)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m18)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m18))));
        clearTreeMap(m18);
    }

    void* chars_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9ED98)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    void* poses_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EDA0)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));

    if (!isSentinelNode(chars_node) && isSentinelNode(poses_node)) {
        ext_0047A040(self, chars_node, version);
    } else if (!isSentinelNode(poses_node)) {
        void* vec = lift_ptr<void>(poses_node, 0x24);
        CheckedVecIter it{vec, vec, lift_field<void*>(vec, 4)};
        ext_00427A60(&it);
        CheckedVecIter end{vec, vec, lift_field<void*>(vec, 8)};
        ext_00427A60(&end);
        while (it.ptr != end.ptr) {
            void* elem = *reinterpret_cast<void**>(it.ptr);
            ext_0047A040(self, elem, version);
            it.ptr = static_cast<uint8_t*>(it.ptr) + 4;
            ext_00427A60(&it);
        }
        reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), 0, reinterpret_cast<const char*>(mem_0093C25C));
    } else {
        std::string key(mem_00A9ED98);
        void* found = ext_00668150(global_mgr, 0, &key);
        if (lift_field<int32_t>(found, 0x0C) != 0) {
            void* first_item = *lift_field<void**>(found, 8);
            void* raw = ext_006A5C62(static_cast<uint32_t>(0x65C));
            void* char_obj = raw ? ext_005A9110(raw) : nullptr;

            std::string empty_s(reinterpret_cast<const char*>(mem_00928B5D));
            std::string out_s;
            (static_cast<void>(&empty_s), ext_00669370(lift_ptr<void>(first_item, 0x28), reinterpret_cast<const std::string*>(&out_s)));
            // NMData::CharacterData slot 7 (+0x1C): set asset path
            lift_vcall<void>(char_obj, 7, static_cast<void*>(&out_s));

            lift_field<std::string>(char_obj, 0x474) = lift_field<std::string>(first_item, 0x44);

            std::string empty_s2(reinterpret_cast<const char*>(mem_00928B5D));
            std::string out_s2;
            (static_cast<void>(&empty_s2), ext_00669370(lift_ptr<void>(first_item, 0x28), reinterpret_cast<const std::string*>(&out_s2)));
            lift_field<std::string>(char_obj, 0x490) = out_s2;

            void* sub = lift_ptr<void>(char_obj, 4);
            // ObjectNode/AnimatableTransform slot 23 (+0x5C): setName
            lift_vcall<void>(sub, 23, static_cast<void*>(nullptr));

            // ObjectNode/AnimatableTransform slot 9 (+0x24): getName
            std::string name_copy(*lift_vcall<std::string*>(sub, 9));
            ext_004796D0(lift_ptr<void>(self, 0x18), name_copy, char_obj);
        }
    }

    {
        void* head = lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x528);
        void* first = lift_field<void*>(head, 0);
        void* m524 = lift_ptr<void>(self, 0x524);
        (static_cast<void>(head), ext_005A0910(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m524)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m524)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(first)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(m524))));
        clearTreeMap(m524);
    }

    void* events_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F1AC)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    if (!isSentinelNode(events_node)) {
        void* vec = lift_ptr<void>(events_node, 0x24);
        CheckedVecIter it{vec, vec, lift_field<void*>(vec, 4)};
        ext_00427A60(&it);
        CheckedVecIter end{vec, vec, lift_field<void*>(vec, 8)};
        ext_00427A60(&end);
        while (it.ptr != end.ptr) {
            void* raw = ext_006A5C62(static_cast<uint32_t>(0x84));
            void* ev = raw ? ext_005B0CA0(raw) : nullptr;
            void* node_elem = *reinterpret_cast<void**>(it.ptr);
            // LoadableFromXMLBase slot 1 (+0x04): load from XML
            lift_vcall<void>(ev, 1, node_elem);
            std::string ev_name(lift_field<std::string>(ev, 0x64));
            ext_00479990(lift_ptr<void>(self, 0x524), &ev_name, ev);
            it.ptr = static_cast<uint8_t*>(it.ptr) + 4;
            ext_00427A60(&it);
        }
        if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback)) {
            int32_t diff = lift_field<int32_t>(events_node, 0x5C) - lift_field<int32_t>(events_node, 0x50);
            reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), diff, reinterpret_cast<const char*>(mem_0093C240));
        }
    } else {
        void* ev_node2 = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(events_node, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F1A4)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        if (!isSentinelNode(ev_node2)) {
            void* raw = ext_006A5C62(static_cast<uint32_t>(0x84));
            void* ev = raw ? ext_005B0CA0(raw) : nullptr;
            // LoadableFromXMLBase slot 1 (+0x04): load from XML
            lift_vcall<void>(ev, 1, ev_node2);
            std::string ev_name(lift_field<std::string>(ev, 0x64));
            if (ev_name.empty()) {
                void* head = lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_flag_1c);
                void* first = lift_field<void*>(head, 0);
                void* ch = lift_field<void*>(first, 0x28);
                void* ch_sub = lift_ptr<void>(ch, 4);
                // ObjectNode/AnimatableTransform slot 9 (+0x24): getName
                ev_name = *lift_vcall<std::string*>(ch_sub, 9);
            }
            ext_00479990(lift_ptr<void>(self, 0x524), &ev_name, ev);
        }
        if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback)) {
            int32_t diff = lift_field<int32_t>(events_node, 0x5C) - lift_field<int32_t>(events_node, 0x50);
            reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), diff, reinterpret_cast<const char*>(mem_0093C240));
        }
    }

    void* terrain_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F1C0)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    void* terrain_obj = nullptr;
    if (!isSentinelNode(terrain_node)) {
        std::string path;
        if (version < 5) {
            void* prop = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(terrain_node, mem_00A9F838)));
            std::string tmp;
            // XML property slot 2 (+0x08): read string value
            path = *lift_vcall<std::string*>(prop, 2, &tmp);
        } else {
            void* prop = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(terrain_node, mem_00A9F480)));
            std::string tmp;
            // XML property slot 2 (+0x08): read string value
            path = *lift_vcall<std::string*>(prop, 2, &tmp);
        }
        if (!path.empty()) {
            void* raw = ext_006A5C62(static_cast<uint32_t>(0x3E8));
            terrain_obj = raw ? ext_004AC5A0(raw, &path, static_cast<uint32_t>(0), static_cast<uint32_t>(0x14), static_cast<uint32_t>(0), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00ADF3CC.c_str()))) : nullptr;
            void* t_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F1C0)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
            // AnimationEventData-derived terrain slot 21 (+0x54): load from XML
            lift_vcall<void>(terrain_obj, 21, t_node);
            struct { void* obj; uint32_t zero; } pair{terrain_obj, 0};
            ext_0041A920(lift_ptr<void>(self, 0x30), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&pair)));
        }
    }

    int32_t max_t = 0;
    int32_t min_t = 0x7FFFFFFF;
    {
        void* n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F244)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        int32_t v = lift_field<int32_t>(n, 0x5C);
        if (v >= max_t) max_t = v;
        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F244)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x50);
        if (v <= min_t) min_t = v;

        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EF2C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x5C);
        if (v >= max_t) max_t = v;
        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EF2C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x50);
        if (v <= min_t) min_t = v;

        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F318)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x5C);
        if (v >= max_t) max_t = v;
        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F318)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x50);
        if (v <= min_t) min_t = v;

        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F270)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x5C);
        if (v >= max_t) max_t = v;
        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F270)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x50);
        if (v <= min_t) min_t = v;

        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x5C);
        if (v >= max_t) max_t = v;
        n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        v = lift_field<int32_t>(n, 0x50);
        if (v <= min_t) min_t = v;
    }

    void* m30 = lift_ptr<void>(self, 0x30);
    if (version < 0x12) {
        ext_0047B1E0(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F358, static_cast<uint8_t>(0));
        ext_0047B370(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9EFB8, static_cast<uint8_t>(0));
        ext_0047B500(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F244)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F240, static_cast<uint8_t>(0));
        ext_0047B6A0(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EF2C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9EF28, static_cast<uint8_t>(0));
        ext_0047B830(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F318)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F314, static_cast<uint8_t>(0));
        const char* k = (version < 5) ? mem_00A9ED64 : mem_00A9F274;
        ext_0047B9C0(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F270)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, k, ((0) != 0), static_cast<void*>(nullptr));
    } else {
        ext_0047B1E0(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F358, static_cast<uint8_t>(0));
        ext_0047B370(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9EFB8, static_cast<uint8_t>(0));
        ext_0047B500(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F240, static_cast<uint8_t>(0));
        ext_0047B6A0(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9EF28, static_cast<uint8_t>(0));
        ext_0047B830(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F314, static_cast<uint8_t>(0));
        ext_0047B9C0(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F274, ((0) != 0), static_cast<void*>(nullptr));
    }
    ext_0047BB50(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9F218, ((0) != 0));
    ext_0047BCE0(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, const_cast<void*>(static_cast<const void*>(mem_00A9EE2C)), static_cast<uintptr_t>(0));
    ext_0047BE70(normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EE9C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1))))), m30, mem_00A9ED30, static_cast<uint8_t>(0));

    ext_0047C0B0(self);

    void* m5c = lift_ptr<void>(self, 0x5C);
    {
        // AnimatableTransform slot 33 (+0x84): clear/reset hierarchy
        lift_vcall<void>(m5c, 33);
        std::string s_key(mem_00A9EE9C);
        // ObjectNode/AnimatableTransform slot 23 (+0x5C): setName
        lift_vcall<void>(m5c, 23, &s_key);
    }

    {
        void* head = lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x48);
        void* root = lift_field<void*>(head, 4);
        void* m44 = lift_ptr<void>(self, 0x44);
        ext_005AE480(m44, root);
        void* h = lift_field<void*>(m44, 4);
        lift_field<void*>(h, 4) = h;
        lift_field<uint32_t>(m44, 8) = 0;
        lift_field<void*>(h, 0) = h;
        lift_field<void*>(h, 8) = h;
    }

    void** vec_begin = lift_field<void**>(m5c, 4);
    void** vec_end = lift_field<void**>(m5c, 8);
    for (void** it = vec_begin; it != vec_end; ++it) {
        void* item = *it;
        // ObjectNode/AnimatableTransform slot 9 (+0x24): getName
        std::string* s = lift_vcall<std::string*>(item, 9);
        if (!s->empty()) {
            int32_t id = std::atoi(s->c_str());
            std::string id_str;
            ext_00404F00(&id_str, id);
            void* m40 = lift_ptr<void>(self, 0x40);
            // SymbolMap slot 0 (+0x00): hasSymbol
            if (lift_vcall<int32_t>(m40, 0, &id_str) == 0) {
                ext_004797D0(m40, &id_str, it);
            }
        }
    }

    for (void** it = lift_field<void**>(m5c, 4); it != lift_field<void**>(m5c, 8); ++it) {
        ext_00587450(*it, m5c);
        void* item = *it;
        // ObjectNode/AnimatableTransform slot 9 (+0x24): getName
        if (lift_vcall<std::string*>(item, 9)->empty()) {
            std::string gen_str(reinterpret_cast<const char*>(mem_0092A0D0));
            ext_0047C190(self, &gen_str);
            // ObjectNode/AnimatableTransform slot 23 (+0x5C): setName
            lift_vcall<void>(item, 23, &gen_str);
            ext_004797D0(lift_ptr<void>(self, 0x40), &gen_str, it);
        }
    }

    void* g594 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00594000()));
    if (g594) {
        std::string s_key(mem_00A9EE9C);
        ext_0059A8D0(g594, &s_key, lift_ptr<void>(self, 0x50));
    }

    if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback)) {
        reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), max_t - min_t, reinterpret_cast<const char*>(mem_0093C220));
    }

    if (version == 1) {
        for (void** it = lift_field<void**>(m5c, 4); it != lift_field<void**>(m5c, 8); ++it) {
            void* casted = ext_006A6E9E(*it, 0, mem_00A2E914, mem_00A32928, 0);
            if (casted && lift_field<int32_t>(casted, 0x180) == 5) {
                // NMData::IncarnationEventData slot 78 (+0x138): vfunc_78
                lift_vcall<void>(casted, 78, int32_t{6});
            }
        }
        lift_field<int32_t>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x534) = 3;
    } else if (version < 4) {
        lift_field<int32_t>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x534) = 3;
    } else {
        void* prop = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063EFE0(xmlNode, mem_00A9F558)));
        std::string tmp;
        std::string* s = reinterpret_cast<std::string*>(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_004275C0(&prop, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmp))))));
        lift_field<int32_t>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x534) = std::atoi(s->c_str());
    }

    void* world_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F414)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), 0, reinterpret_cast<const char*>(mem_0093C20C));

    if (terrain_obj && !isSentinelNode(world_node)) {
        void* sub_w = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(world_node, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EDAC)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        ext_00589D40(terrain_obj, sub_w);
    }

    void* chans_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EFB0)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    void* chans_vec = lift_ptr<void>(chans_node, 0x24);
    CheckedVecIter c_it{chans_vec, chans_vec, lift_field<void*>(chans_vec, 4)};
    ext_00427A60(&c_it);
    CheckedVecIter c_end{chans_vec, chans_vec, lift_field<void*>(chans_vec, 8)};
    ext_00427A60(&c_end);
    while (c_it.ptr < c_end.ptr) {
        void* elem = *reinterpret_cast<void**>(c_it.ptr);
        void* ch_obj = ext_00559790(elem);
        std::string ch_name(lift_field<std::string>(elem, 4));
        ext_00479890(lift_ptr<void>(self, 0x518), ch_name, ch_obj);
        c_it.ptr = static_cast<uint8_t*>(c_it.ptr) + 4;
    }

    if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback)) {
        int32_t diff = lift_field<int32_t>(chans_node, 0x5C) - lift_field<int32_t>(chans_node, 0x50);
        reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), diff, reinterpret_cast<const char*>(mem_0093C1F8));
    }

    void* anim_node = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9ED2C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
    ext_004C4A40(lift_ptr<void>(self, 8), anim_node, lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback));

    if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback)) {
        reportProgress(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback), 0, reinterpret_cast<const char*>(mem_0093C1E4));
        int32_t diff = lift_field<int32_t>(xmlNode, 0x5C) - lift_field<int32_t>(xmlNode, 0x50);
        void* progress = lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback);
        // NMFileIOProgressClient slot 1 (+0x04): step progress
        lift_vcall<void>(progress, 1, diff);
    }

    if (lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x514)) {
        void* n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EF6C)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        ext_004B58C0(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_field_0x514), n);
    }

    {
        void* n = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F3DC)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        ext_004D0760(lift_ptr<void>(self, 0x238), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(n)));
    }

    if (terrain_obj) {
        void* n1 = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9F084)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        ext_00493F40(reinterpret_cast<void**>(lift_ptr<void>(terrain_obj, 0x258)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(n1)));
        void* n2 = normalizeSentinel(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0063F530(xmlNode, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00A9EEC8)), static_cast<uint32_t>(0), static_cast<uint32_t>(1)))));
        ext_006755F0(lift_field<void*>(terrain_obj, 0x274), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(n2)));
    }

    {
        void* m18 = lift_ptr<void>(self, 0x18);
        void* head = lift_field<void*>(m18, 4);
        CheckedTreeIter t_it{m18, lift_field<void*>(head, 0)};
        while (t_it.node != head) {
            void* ch = lift_field<void*>(t_it.node, 0x28);
            ext_0047D300(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ch)));
            ext_0047C480(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(t_it.node, 0x28))));
            ext_00673C20(&t_it);
        }
    }

    ext_004C4440(lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_pointer), xmlNode);
    ext_0047D720(self);
    lift_field<void*>(self, lifted_layout::NMData_SceneData_Fields::kOffset_progressCallback) = nullptr;
}
} // namespace lift_0047DD50

// === Linkable C++20 entrypoints (Milestone 2) ===
std::string ext_0047DB90(const void* p0) { return lift_0047DB90::fn_0047DB90(p0); }
void* ext_00478D50(void* p0, void* p1) { return lift_00478D50::fn_00478D50(p0, p1); }
void ext_0047DD50(void* p0, void* p1) { lift_0047DD50::fn_0047DD50(p0, p1); }
