// Translated C++20 unit: src/translated/classes/FileProject.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>

namespace lift_00666FC0 {
// @name FileProject::vfunc_4
// @class FileProject
// @summary Retrieves a string from the child object at +0x84, assigns it to the output string, destroys the temporary, and filters non-empty lines.
// @field FileProject +0x84 void* field_0x84


extern void* ext_00666A60(void* self, void* out_string); // FileProject::initStringRecordAndDispatchVfunc5
extern void ext_00665670(void* str); // filterNonEmptyLines
extern void* mem_00924FDC;
extern void* mem_00924FF4;

void fn_00666FC0(void* self, void* out_str, void* unused) {
    (void)unused;
    alignas(8) unsigned char tmp[0x20] = {};

    void* child = lift_field<void*>(self, 0x84);
    void* str_ptr = ext_00666A60(child, tmp);

    auto assign_op = *reinterpret_cast<void* (__thiscall**)(void*, void*)>(&mem_00924FDC);
    assign_op(out_str, str_ptr);

    auto dtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
    dtor(tmp);

    ext_00665670(out_str);
}
} // namespace lift_00666FC0

// [0x00666DE0]
namespace lift_00666DE0 {
// @name FileProject::vfunc_2
// @class FileProject
// @summary Parses XML data into a document stored at +0x84, checks its version against 0x12, and dispatches to vfunc_1.
// @field FileProject +0x84 void* field_0x84


extern uint32_t mem_00A9F8E8;
extern uint32_t mem_009849A0;
extern uint32_t mem_00924FF0;
extern uint32_t mem_00924FE4;

extern void __fastcall ext_00870E10(void* self); // AdvXMLParser::Parser::initVtable
extern void* __fastcall ext_008726F0(void* self, uint32_t edx, const char* data, uint32_t len); // call_parseXmlDocument
extern uint32_t __fastcall ext_0063EFE0(void* self, uint32_t edx, const char* name); // findItemByName
extern void __cdecl ext_0053F5F0(uint32_t* entry_ptr, int32_t* out_val); // parseIntFromStringProp
extern void* __cdecl ext_00404F00(void* out_str, int32_t value); // formatIntToString
extern void __fastcall ext_0065C770(void* self, uint32_t edx, void* node, int32_t code, void* msg); // constructStringException
extern void __cdecl ext_006A6DD2(void* exc, void* throw_info); // thunk_MSVCR80__CxxThrowException
extern uint32_t __fastcall ext_0063F530(void* self, uint32_t edx, const char* name, uint32_t a, uint32_t b); // findNamedEntryValue_0063F530
extern void __fastcall ext_00870E30(void* self); // AdvXMLParser::Parser::initVtable

static bool is_sentinel(uint32_t val) {
    return val == 0x00B53A34u || val == 0x00B53B30u ||
           val == 0x00B53AB0u || val == 0x00B53A70u ||
           val == 0x00B53AF0u;
}

extern bool __fastcall fn_00666DE0(void* self, uint32_t edx, const char* arg1, const char* arg2, uint32_t arg3) {
    (void)edx;
    uint32_t len = arg3;
    if (len == 0) {
        len = static_cast<uint32_t>(std::strlen(arg1));
    }

    uint8_t parser[0x20];
    ext_00870E10(parser);

    void* doc = ext_008726F0(parser, 0, arg1, len);
    void* old_doc = lift_field<void*>(self, 0x84);
    if (doc != old_doc && old_doc != nullptr) {
        using dtor_fn = void(__fastcall*)(void*, uint32_t, int32_t);
        uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(old_doc);
        reinterpret_cast<dtor_fn>(vtbl[0])(old_doc, 0, 1);
    }
    lift_field<void*>(self, 0x84) = doc;

    void* root_node = lift_field<void*>(doc, 0x78);
    if (root_node == nullptr) {
        root_node = reinterpret_cast<void*>(0x00B53B30u);
    }

    const char* key = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9F8E8));
    uint32_t entry = ext_0063EFE0(root_node, 0, key);
    if (!is_sentinel(entry)) {
        int32_t version = 0;
        ext_0053F5F0(&entry, &version);
        if (static_cast<uint32_t>(version) > mem_009849A0) {
            uint8_t str_buf[0x20];
            uint8_t str_copy[0x20];
            uint8_t exc_buf[0x40];
            void* s = ext_00404F00(str_buf, version);
            using cstr_fn = const char*(__fastcall*)(void*);
            using ctor_fn = void(__fastcall*)(void*, uint32_t, const char*);
            const char* cstr = reinterpret_cast<cstr_fn>(static_cast<uintptr_t>(mem_00924FF0))(s);
            reinterpret_cast<ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_copy, 0, cstr);
            ext_0065C770(exc_buf, 0, root_node, 10, str_copy);
            ext_006A6DD2(exc_buf, reinterpret_cast<void*>(0x00A14D3Cu));
        }
    }

    if (arg2 != nullptr) {
        uint32_t node = ext_0063F530(root_node, 0, arg2, 0, 1);
        if (!is_sentinel(node)) {
            using vfunc1_fn = void(__fastcall*)(void*, uint32_t, void*);
            uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(self);
            reinterpret_cast<vfunc1_fn>(vtbl[1])(self, 0, reinterpret_cast<void*>(static_cast<uintptr_t>(node)));
        }
    } else {
        using vfunc1_fn = void(__fastcall*)(void*, uint32_t, void*);
        uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(self);
        reinterpret_cast<vfunc1_fn>(vtbl[1])(self, 0, root_node);
    }

    ext_00870E30(parser);
    return true;
}
} // namespace lift_00666DE0

// [0x00666880] FileProject::vfunc_10 (41 bytes)
namespace lift_00666880 {
extern void ext_00663690(const char* path, void* outDir, void* outFname); // splitFullPath
extern uint32_t __thiscall ext_0067CFF0(void* self, const char* path, void* arg2); // LoadableFromXMLStrict::vfunc_10

// @name FileProject::vfunc_10
// @class FileProject
// @summary Splits the full path into the directory field at +0x48 and forwards to LoadableFromXMLStrict::vfunc_10.
// @field FileProject +0x48 void* field_0x48
uint32_t __thiscall fn_00666880(void* self, const char* path, void* arg2) {
    auto* base = static_cast<uint8_t*>(self);
    ext_00663690(path, base + 0x48, nullptr);
    return ext_0067CFF0(self, path, arg2);
}
} // namespace lift_00666880

// [0x00669CD0] FileProject::vfunc_1 (368 bytes)
namespace lift_00669CD0 {
extern void ext_00668C90(void* self); // resetFourTreeHeaders_00668C90
extern uint32_t ext_0063EFE0(void* self, uint32_t name); // findItemByName
extern void ext_004275E0(void* dst, uint32_t obj); // assignVirtualString
extern uint32_t ext_0063F530(void* self, uint32_t key, uint32_t a1, uint32_t a2); // findNamedEntryValue_0063F530
extern void ext_006695C0(void* self, uint32_t slot, uint32_t item); // ResourceRegistry::loadEntries
extern void ext_00427A60(void* iter); // advanceIteratorUntilMatch

extern int mem_00A9F5BC;
extern int mem_00A9F050;
extern int mem_00925134; // "P{b"
extern int mem_00A9F1D4;
extern int mem_00924FC0;
extern int mem_00A9EFB4;
extern int mem_00A9EEB8;

namespace {

struct CheckedIter {
    uint32_t container;
    uint32_t proxy;
    uint32_t ptr;
};

inline void* addr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

inline uint32_t slot_value(int v) {
    return static_cast<uint32_t>(v);
}

inline void invalid_parameter() {
    using Handler = void (*)();
    reinterpret_cast<Handler>(addr(slot_value(mem_00925134)))();
}

inline bool string_equals(void* lhs, uint32_t rhs) {
    using EqFn = bool (*)(void*, const char*);
    return reinterpret_cast<EqFn>(addr(slot_value(mem_00924FC0)))(
        lhs, reinterpret_cast<const char*>(addr(rhs)));
}

inline bool is_sentinel(uint32_t v) {
    return v == 0x00B53A34u || v == 0x00B53B30u || v == 0x00B53AB0u ||
           v == 0x00B53A70u || v == 0x00B53AF0u;
}

}  // namespace

// @name FileProject::vfunc_1
// @class FileProject
// @summary Resets project trees, loads project metadata and entry at slot 3, then dispatches child items matching three global names to slots 0..2.
// @field FileProject +0x64 std::string field_0x64
void fn_00669CD0(void* self, void* arg0) {
    ext_00668C90(self);

    uint32_t found = ext_0063EFE0(arg0, slot_value(mem_00A9F5BC));
    ext_004275E0(static_cast<uint8_t*>(self) + 0x64, found);

    uint32_t entry = ext_0063F530(arg0, slot_value(mem_00A9F050), 0, 1);
    if (is_sentinel(entry)) {
        entry = 0x00B53B30u;
    }
    ext_006695C0(self, 3, entry);

    uint8_t* vec = static_cast<uint8_t*>(arg0) + 0x24;
    uint32_t vec_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec));
    uint32_t begin_ptr = *reinterpret_cast<uint32_t*>(vec + 0x04);
    uint32_t end_ptr = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (begin_ptr > end_ptr) {
        invalid_parameter();
    }

    CheckedIter it{vec_addr, vec_addr, begin_ptr};
    ext_00427A60(&it);

    end_ptr = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end_ptr) {
        invalid_parameter();
    }

    CheckedIter end_it{vec_addr, vec_addr, end_ptr};
    ext_00427A60(&end_it);

    for (;;) {
        if (it.proxy == 0 || it.proxy != end_it.proxy) {
            invalid_parameter();
        }
        uint32_t cur = it.ptr;
        if (cur >= end_it.ptr) {
            break;
        }
        if (it.proxy == 0) {
            invalid_parameter();
        }
        uint8_t* proxy_ptr = reinterpret_cast<uint8_t*>(addr(it.proxy));
        if (cur >= *reinterpret_cast<uint32_t*>(proxy_ptr + 0x08)) {
            invalid_parameter();
        }

        uint32_t elem = *reinterpret_cast<uint32_t*>(addr(cur));
        void* elem_name = static_cast<uint8_t*>(addr(elem)) + 0x04;

        if (string_equals(elem_name, slot_value(mem_00A9F1D4))) {
            ext_006695C0(self, 0, elem);
        } else if (string_equals(elem_name, slot_value(mem_00A9EFB4))) {
            ext_006695C0(self, 1, elem);
        } else if (string_equals(elem_name, slot_value(mem_00A9EEB8))) {
            ext_006695C0(self, 2, elem);
        }

        proxy_ptr = reinterpret_cast<uint8_t*>(addr(it.proxy));
        if (cur >= *reinterpret_cast<uint32_t*>(proxy_ptr + 0x08)) {
            invalid_parameter();
        }
        it.ptr = cur + 4;
        ext_00427A60(&it);
    }
}
} // namespace lift_00669CD0
