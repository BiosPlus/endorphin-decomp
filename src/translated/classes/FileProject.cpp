// Lifted C++ translation unit: lifted/classes/FileProject.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>

#include <cstring>
namespace lift_00666FC0 {
// @name FileProject::vfunc_4
// @class FileProject
// @summary Retrieves a string from the child object at +0x84, assigns it to the output string, destroys the temporary, and filters non-empty lines.
// @field FileProject +0x84 void* field_0x84


extern void* ext_00666A60(void* self, void* out_string);
extern void ext_00665670(void* str);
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

extern void __fastcall ext_00870E10(void* self);
extern void* __fastcall ext_008726F0(void* self, uint32_t edx, const char* data, uint32_t len);
extern uint32_t __fastcall ext_0063EFE0(void* self, uint32_t edx, const char* name);
extern void __cdecl ext_0053F5F0(uint32_t* entry_ptr, int32_t* out_val);
extern void* __cdecl ext_00404F00(void* out_str, int32_t value);
extern void __fastcall ext_0065C770(void* self, uint32_t edx, void* node, int32_t code, void* msg);
extern void __cdecl ext_006A6DD2(void* exc, void* throw_info);
extern uint32_t __fastcall ext_0063F530(void* self, uint32_t edx, const char* name, uint32_t a, uint32_t b);
extern void __fastcall ext_00870E30(void* self);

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
extern void ext_00663690(const char* path, void* outDir, void* outFname);
extern uint32_t __thiscall ext_0067CFF0(void* self, const char* path, void* arg2);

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
