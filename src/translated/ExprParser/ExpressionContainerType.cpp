// Translated C++20 unit: src/translated/ExprParser/ExpressionContainerType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExprParser_ExpressionContainerType.h"

// Helper sub_006999B0 (60 bytes): takes one stack argument, returns an object pointer in eax.
// Callee-cleans its single argument (stdcall-style), inferred from the caller not adjusting esp.

// Callee-cleans its single argument (stdcall-style), inferred from the caller not adjusting esp.
// @class ExprParser::ExpressionContainerType
// @summary Gets object via vfunc_24, dynamic_casts it, and invokes vfunc_1 if non-null


void __thiscall fn_00699100(void* self, void* arg0, void* arg1) {
    // ExprParser::ExpressionContainerType slot 24 (+0x60, 0x006992D0) per metadata/classes.json
    void* obj = lift_vcall<void*>(self, 24, arg0);

    void* casted = ext_006A6E9E(obj, 0, reinterpret_cast<void*>(0x00A2E2F8), reinterpret_cast<void*>(0x00A2E1FC), 0);
    if (casted) {
        // ExprParser::ValuePtrType slot 1 (+0x04, float getter/setter) per metadata/classes.json
        lift_vcall<void>(casted, 1, arg1);
    }
}

// [0x00699140]
// @name ExprParser::ExpressionContainerType::vfunc_32
// @class ExprParser::ExpressionContainerType
// @summary Gets object via vfunc_24, dynamic_casts it, and invokes vfunc_3 if non-null


void __thiscall fn_00699140(void* self, void* arg0, void* arg1) {
    // ExprParser::ExpressionContainerType slot 24 (+0x60, 0x006992D0) per metadata/classes.json
    void* obj = lift_vcall<void*>(self, 24, arg0);

    void* casted = ext_006A6E9E(obj, 0, reinterpret_cast<void*>(0x00A2E2F8), reinterpret_cast<void*>(0x00A2E1FC), 0);
    if (casted) {
        // ExprParser::ValuePtrType slot 3 (+0x0C, bool getter/setter) per metadata/classes.json
        lift_vcall<void>(casted, 3, arg1);
    }
}

// [0x0067A7D0] ExprParser::ExpressionContainerType::vfunc_43 (66 bytes)
// @name ExprParser::ExpressionContainerType::vfunc_43
// @class ExprParser::ExpressionContainerType
// @summary Sums vfunc_1 results of self->+0x04 (on self) and arg->+0x04 (on arg), then passes the sum to self->+0x04 vfunc_7 along with self.
// @field ExprParser::ExpressionContainerType +0x04 void* field_0x04
// @field Unknown +0x04 void* field_0x04
void fn_0067A7D0(void* self, void* arg) {
    // ExprParser::ValuePtrType slot 1 (+0x04, float getter) per metadata/classes.json
    void* selfSub = lift_field<void*>(self, lifted_layout::ExprParser_ExpressionContainerType_Fields::kOffset_this);
    float a = lift_vcall<float>(selfSub, 1, self);

    void* argSub = lift_field<void*>(arg, 0x04);
    float b = lift_vcall<float>(argSub, 1, arg);

    float sum = b + a;

    // Tail call in the original: ExprParser::ValuePtrType slot 7 (+0x1C, float setter) per metadata/classes.json.
    void* selfSubAgain = lift_field<void*>(self, lifted_layout::ExprParser_ExpressionContainerType_Fields::kOffset_this);
    lift_vcall<void>(selfSubAgain, 7, self, sum);
}

// [0x00670CB0] ExprParser::ExpressionContainerType::vfunc_1 (24 bytes)
// @name ExprParser::ExpressionContainerType::vfunc_1
// @class ExprParser::ExpressionContainerType
// @summary Resolves arg via ext_006999B0, then tail-dispatches to vtable slot 1 of the result's +0x04 object, passing the result as the argument.
// @field Unknown +0x04 void* field_0x04
void* fn_00670CB0(void* a1) {
    // Helper returns the resolved object; its +0x04 member is the dispatch target.
    void* x = ext_006999B0(a1);
    void* obj = lift_field<void*>(x, 0x04);
    // ExprParser::ValuePtrType slot 1 (+0x04, float getter) per metadata/classes.json
    return lift_vcall<void*>(obj, 1, x);
}

// [0x00670CD0] ExprParser::ExpressionContainerType::vfunc_2 (24 bytes)
// @name ExprParser::ExpressionContainerType::vfunc_2
// @class ExprParser::ExpressionContainerType
// @summary Resolves arg via ext_006999B0, then tail-calls vtable slot 2 of the result's +0x04 subobject with the result as argument.
// @field Unknown +0x04 void* field_0x04
void* fn_00670CD0(void* a) {
    void* r = ext_006999B0(a);

    // r->+0x04 is a subobject pointer (SymbolSource base); ExprParser::ValuePtrType slot 2 (+0x08) per metadata/classes.json.
    char* sub = *reinterpret_cast<char**>(static_cast<char*>(r) + 0x04);
    return lift_vcall<void*>(sub, 2, r);
}

// [0x00670D40] ExprParser::ExpressionContainerType::vfunc_5 (24 bytes)
// @name ExprParser::ExpressionContainerType::vfunc_5
// @class ExprParser::ExpressionContainerType
// @summary Resolves self via ext_006999B0, then tail-dispatches to vtable slot 5 of the sub-object at +0x04.
// @field ExprParser::ExpressionContainerType +0x00 void* vtable (not accessed directly by this function)
// @field <unknown: returned by ext_006999B0> +0x04 void* field_0x04 (sub-object pointer)
// @field <unknown: returned by ext_006999B0> +0x00 void* field_0x00 (sub-object vtable; slot 5 at +0x14 is called)
void* fn_00670D40(void* self) {
    // push self; call ext_006999B0 -> eax
    void* obj = ext_006999B0(self);

    // ecx = obj->+0x04 (sub-object); ExprParser::ValuePtrType slot 5 (+0x14, Vector3 getter) per metadata/classes.json
    void* sub = lift_field<void*>(obj, 0x04);
    return lift_vcall<void*>(sub, 5, obj);
}

// [0x00670CF0]
// @name ExprParser::ExpressionContainerType::vfunc_3
// @class ExprParser::ExpressionContainerType
// @summary Resolves a helper object from self, then tail-dispatches vtable slot 3 on its sub-object at +0x04 with the helper as argument.
// @field ExprParser::ExpressionContainerType +0x04 void* field_0x04 (type of ext_006999B0 result unknown; +0x04 sub-object pointer used as this)
void* fn_00670CF0(void* self) {
    void* r = ext_006999B0(self);
    void* obj = lift_field<void*>(r, 0x04);
    // ExprParser::ValuePtrType slot 3 (+0x0C, bool getter) per metadata/classes.json
    return lift_vcall<void*>(obj, 3, r);
}

// [0x00670D60]
// @name ExprParser::ExpressionContainerType::vfunc_6
// @class ExprParser::ExpressionContainerType
// @summary Resolves a helper object from self, then tail-dispatches vtable slot 6 on its sub-object at +0x04 with the helper as argument.
// @field ExprParser::ExpressionContainerType +0x04 void* field_0x04 (type of ext_006999B0 result unknown; +0x04 sub-object pointer used as this)
void* fn_00670D60(void* self) {
    void* r = ext_006999B0(self);
    void* obj = lift_field<void*>(r, 0x04);
    // ExprParser::ValuePtrType slot 6 (+0x18, vfunc_6) per metadata/classes.json
    return lift_vcall<void*>(obj, 6, r);
}

// [0x00699220] ExprParser::ExpressionContainerType::vfunc_29 (49 bytes)
namespace lift_00699220 {
// Known callee 0x00699180: sub_00699180 (17B). Takes `this` in ecx, returns it in eax.
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (push 0xC; add esp,4); returns allocated pointer in eax.

// @name ExprParser::ExpressionContainerType::vfunc_29
// @class ExprParser::ExpressionContainerType
// @summary Allocates a 12-byte object, runs its initializer, and stores it into the out-slot with a ref count of +1 (null slot if allocation fails).
void fn_00699220(void* self, void** out) {
    (void)self; // ecx is not read by the original function.

    void* obj = ext_006A5C62(static_cast<uint32_t>(12));
    if (obj != nullptr) {
        ext_00699180(obj);
        // Original increments the refcount stored at obj+0x04 on the new object.
        lift_field<int32_t>(obj, 0x04) += 1;
        *out = obj;
    } else {
        // Original falls through to `add [eax+4], 1` with eax == 0 here, which
        // faults on the real target. That fault is not reproduced; the slot is cleared.
        *out = nullptr;
    }
}
} // namespace lift_00699220

// [0x00670D10] ExprParser::ExpressionContainerType::vfunc_4 (39 bytes)
namespace lift_00670D10 {
// Helper 0x006999B0: takes two stack arguments (stdcall, callee-cleans 8 bytes), returns a pointer in eax.
// Known callee 0x0041CEB0: UnknownClass::forwardToSubobjectSlot4 (thiscall; self in ecx, arg1 on stack).

// @name ExprParser::ExpressionContainerType::vfunc_4
// @class ExprParser::ExpressionContainerType
// @summary Calls helper 0x006999B0 with (arg2, arg1), forwards its result as self to 0x0041CEB0 with arg1, and returns arg1.
void* __thiscall fn_00670D10(void* self, void* arg1, void* arg2) {
    (void)self;
    void* helperResult = (static_cast<void>(arg1), ext_006999B0(arg2));
    ext_0041CEB0(helperResult, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1)));
    return arg1;
}
} // namespace lift_00670D10

// [0x006994A0] ExprParser::ExpressionContainerType::vfunc_18 (428 bytes)
namespace lift_006994A0 {
// Known callee 0x0041CF50: Unknown::assignFromOther_0041CF50 (Self-assignment guarded copy; returns self.)
// Known callee 0x0041E540: sub_0041E540 (Auto-lifted identical-shape clone of 0x004C9860 (initStaticObjectOnce_004C9860).)
// Known callee 0x00595C50: sub_00595C50 (Auto-lifted identical-shape clone of 0x0043D780 (AllocAndInitRecord).)
// Known callee 0x00598F40: sub_00598F40 (175B)
// Known callee 0x0059B350: SearchableMap<ValuePtr, GetNameFromAttribute<ValuePtr>>::vfunc_0
// Known callee 0x006720E0: sub_006720E0 (43B)
// Known callee 0x00699360: ContainerBase::GetCheckedBegin (returns begin pointer of a 32-byte-element array, else a static sentinel)
// Known callee 0x006A6C87: sub_006A6C87 (18B) (cdecl, registers a one-shot cleanup callback)

extern uint32_t mem_00B5C944;
extern uint32_t mem_00B5C934;
extern uint32_t mem_00B5C93C;
extern uint32_t mem_00B5C940;
extern uint32_t mem_00B599BC;
extern uint32_t mem_00B5C92C;
extern uint32_t mem_00B5C930;

namespace {
inline void* u32_to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}
inline uint32_t ptr_to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}
}  // namespace

// @name ExprParser::ExpressionContainerType::vfunc_18
// @class ExprParser::ExpressionContainerType
// @summary Looks up a key in a static searchable map; on miss, queries a virtual slot and registers the result, returning the found value or the static sentinel.
// @field ExpressionContainerType +0x00 void* vtable
void* __thiscall fn_006994A0(void* self, const void* key) {
    void* found = nullptr;

    if (key != nullptr) {
        // One-time static initialisation of the map object.
        if (!(mem_00B5C944 & 1u)) {
            mem_00B5C944 |= 1u;
            mem_00B5C934 = 0x0095DA28u;
            void* head = (static_cast<void>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B5C938u))), ext_00595C50());
            mem_00B5C93C = ptr_to_u32(head);
            uint8_t* h = static_cast<uint8_t*>(head);
            h[0x31] = 1;
            *reinterpret_cast<uint32_t*>(h + 0x04) = ptr_to_u32(head);
            *reinterpret_cast<uint32_t*>(h + 0x00) = ptr_to_u32(head);
            *reinterpret_cast<uint32_t*>(h + 0x08) = ptr_to_u32(head);
            mem_00B5C940 = 0;
            ext_006A6C87(u32_to_ptr(0x00921F70u));
        }

        // Lookup in the static map with the key's +0x2C sub-object.
        const uint8_t* keyBytes = static_cast<const uint8_t*>(key);
        const void* subKey = keyBytes + 0x2C;
        found = ext_0059B350(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B5C934u)), subKey);
        if (found != nullptr) {
            return found;
        }

        // Miss: ExprParser::ExpressionContainerType slot 23 (+0x5C, 0x0069A910) per metadata/classes.json
        uint32_t sret[2] = {0, 0};
        void* value = lift_vcall<void*>(self, 23, static_cast<void*>(sret), key,
                                        static_cast<uint32_t>(0), static_cast<uint32_t>(0), static_cast<uint32_t>(0));

        found = ext_00598F40(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B5C934u)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(subKey)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(value)));

        // Release the temporary returned through the sret slot via slot 30 (+0x78), if any.
        void* tmpObj = u32_to_ptr(sret[1]);
        if (tmpObj != nullptr) {
            lift_vcall<void>(tmpObj, 30, static_cast<void*>(sret));
        }

        if (found != nullptr) {
            return found;
        }
    }

    // Fallback path: lazily initialise the sentinel object at 0xB5C92C.
    if (!(mem_00B5C944 & 2u)) {
        uint32_t cacheBase = mem_00B599BC;
        mem_00B5C944 |= 2u;
        mem_00B5C92C = 0;
        mem_00B5C930 = cacheBase;
        ext_006A6C87(u32_to_ptr(0x00921F50u));
    }

    uint32_t cached = mem_00B5C930;
    if (cached == 0 || cached == mem_00B599BC) {
        void* obj = ext_0041E540();
        uint8_t* begin = ext_00699360(obj);
        if (*reinterpret_cast<uint32_t*>(begin + 0x14) != 0) {
            void* tmp14 = nullptr;
            ext_006720E0(&tmp14, begin);
            uint32_t other[2] = {0, 2};
            ext_0041CF50(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B5C92Cu)), other);
            if (tmp14 != nullptr) {
                // ExprParser::ValuePtrType slot 30 (+0x78, release) per metadata/classes.json
                lift_vcall<void>(tmp14, 30, static_cast<void*>(other));
            }
        }
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B5C92Cu));
}
} // namespace lift_006994A0

// [0x0069A910] ExprParser::ExpressionContainerType::vfunc_23 (187 bytes)
namespace lift_0069A910 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl allocator: takes one size argument, returns a pointer in eax.
// Known callee 0x0069A7B0 (104B): thiscall, takes the freshly allocated object as this, returns an object pointer.
// Known callee 0x006992E0: Unknown::initOutPairAndSetOwnedFromArg2 (Zeroes out[0], stores self in out[1], calls the virtual method at vtable+0x74 with out, then calls setOwnedObject_006991F0(out[0], arg2); returns out.)
// Callee-cleans its two stack arguments (thiscall).
// Known callee 0x00699720 (163B): thiscall with two stack arguments.

// @name ExprParser::ExpressionContainerType::vfunc_23
// @class ExprParser::ExpressionContainerType
// @summary Allocates a 0x84-byte object, initializes it from arg A, optionally finishes it with arg B, and returns the out pointer
// @field ExprParser::ExpressionContainerType +0x48 void* field_0x48
// @field ExprParser::ExpressionContainerType +0x4C void* field_0x4c
uint32_t __thiscall fn_0069A910(void* self, uint32_t flag, void* a, void* b, void* c, void* d) {
    (void)c;
    (void)d;

    // Allocate and construct the 0x84-byte object (null -> nullptr result, as in the asm's xor edi,edi path).
    void* obj = nullptr;
    void* raw = ext_006A5C62(0x84);
    if (raw != nullptr) {
        obj = ext_0069A7B0(raw);
    }

    // x = a->field_0x4c; call x->slot 24 (+0x60) per metadata/classes.json
    void* x = lift_field<void*>(a, 0x4C);
    void* arg_ptr = static_cast<uint8_t*>(a) + 0x48;
    void* r = lift_vcall<void*>(x, 24, arg_ptr);

    // obj->slot 10 (+0x28)(r) per metadata/classes.json
    lift_vcall<void>(obj, 10, r);

    // out = stack-local out pair, filled by initOutPairAndSetOwnedFromArg2(self, out, obj).
    void* out = nullptr;
    ext_006992E0(self, &out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));

    // When flag is set, finish the object with arg a and arg b.
    if (static_cast<uint8_t>(flag) != 0) {
        ext_00699720(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a)), b);
    }

    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out));
}
} // namespace lift_0069A910

// [0x00699260] ExprParser::ExpressionContainerType::vfunc_34 (99 bytes)
namespace lift_00699260 {

// @name ExprParser::ExpressionContainerType::vfunc_34
// @class ExprParser::ExpressionContainerType
// @summary Fills a local out-pair via sub_004ECB40(arg_b), assigns the result into arg_a via 0x0041CF50, then calls vtable+0x78 on the out-pair's second slot object if non-null.
// @field Unknown +0x00 void* vtable
void __stdcall fn_00699260(void* a, void* b) {
    void* tmp[2] = {nullptr, nullptr};

    void* r1 = ext_004ECB40(b, tmp);
    ext_0041CF50(a, r1);

    void* obj = tmp[1];
    if (obj != nullptr) {
        // ExprParser::ValuePtrType slot 30 (+0x78, release) per metadata/classes.json
        lift_vcall<void>(obj, 30, static_cast<void*>(tmp));
    }

    // Metadata-listed callees not invoked in the 0x00699260 disassembly (address-only, no runtime effect)
}
} // namespace lift_00699260

// [0x0066C0B0]
namespace lift_0066C0B0 {
// @name ExprParser::ExpressionContainerType::vfunc_0
// @class ExprParser::ExpressionContainerType
// @summary Evaluates or converts a ValuePtr via its +0x04 sub-object's vfunc_28, or returns null ValuePtr if +0x04 is null.
// @field ValuePtr +0x04 void* field_0x04
uint32_t* __thiscall fn_0066C0B0(void* self, uint32_t* out, uint32_t* arg1) {
    (void)self;
    uint32_t field4 = arg1[1];
    if (field4 != 0) {
        void* ecx = reinterpret_cast<void*>(field4);
        uint32_t* tmp = arg1;
        // ExprParser::ValuePtrType slot 28 (+0x70, vfunc_28) per metadata/classes.json
        uint32_t* res = lift_vcall<uint32_t*>(ecx, 28, &tmp, arg1);
        out[0] = *res;
        out[1] = arg1[1];
    } else {
        out[0] = 0;
        out[1] = field4;
    }
    return out;
}
} // namespace lift_0066C0B0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00699100(void* p0, void* p1, void* p2) { ::fn_00699100(p0, p1, p2); }
void ext_00699140(void* p0, void* p1, void* p2) { ::fn_00699140(p0, p1, p2); }
void ext_0067A7D0(void* p0, void* p1) { ::fn_0067A7D0(p0, p1); }
void* ext_00670CB0(void* p0) { return ::fn_00670CB0(p0); }
void* ext_00670CD0(void* p0) { return ::fn_00670CD0(p0); }
void* ext_00670D40(void* p0) { return ::fn_00670D40(p0); }
void* ext_00670CF0(void* p0) { return ::fn_00670CF0(p0); }
void* ext_00670D60(void* p0) { return ::fn_00670D60(p0); }
void ext_00699220(void* p0, void** p1) { lift_00699220::fn_00699220(p0, p1); }
void* ext_00670D10(void* p0, void* p1, void* p2) { return lift_00670D10::fn_00670D10(p0, p1, p2); }
void* ext_006994A0(void* p0, const void* p1) { return lift_006994A0::fn_006994A0(p0, p1); }
uint32_t ext_0069A910(void* p0, uint32_t p1, void* p2, void* p3, void* p4, void* p5) { return lift_0069A910::fn_0069A910(p0, p1, p2, p3, p4, p5); }
void ext_00699260(void* p0, void* p1) { lift_00699260::fn_00699260(p0, p1); }
uint32_t* ext_0066C0B0(void* p0, uint32_t* p1, uint32_t* p2) { return lift_0066C0B0::fn_0066C0B0(p0, p1, p2); }
