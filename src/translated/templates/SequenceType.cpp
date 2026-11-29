// Lifted C++ translation unit: lifted/templates/SequenceType.cpp
#include "lift_compat.h"

// [0x004C2160] Properties::SequenceType<std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>, Properties::GetConstStringProxy, DeRefValue>::vfunc_3 (61 bytes)
namespace lift_004C2160 {
extern void (*mem_00925134)(void);  // import slot: _invalid_parameter_noinfo (MSVCR80)

// @name Properties::SequenceType::vfunc_3
// @class Properties::SequenceType<std::vector<std::basic_string<char, std::char_traits<char>, std::allocator<char>>, std::allocator<std::basic_string<char, std::char_traits<char>, std::allocator<char>>>>, Properties::GetConstStringProxy, DeRefValue>
// @summary Loads the inner range pointer from self, validates its cur/end fields (cur must not exceed end, else invalid-parameter handler), then continues at 0x004C21A0 (outside the decoded span).
// @field Properties::SequenceType +0x00 void* field_0x00
void fn_004C2160(void* self) {
    // Inner range object pointer stored at self+0x00 (32-bit address).
    void* range = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));

    // range+0x04 = current position, range+0x08 = end position (offsets on the inner
    // object, not on the SequenceType; type not recovered).
    uint32_t cur = lift_field<uint32_t>(range, 0x04);
    uint32_t end = lift_field<uint32_t>(range, 0x08);
    if (cur > end) {
        mem_00925134();
    }

    // Control transfers to 0x004C21A0, which lies past the 61-byte span of this
    // symbol. The remaining body is not present in the disassembly provided, so the
    // lift stops here. The second stack argument ([ebp+0x0C]) is read only by that
    // continuation and is therefore not modelled.
}
} // namespace lift_004C2160

// [0x00505B30]
namespace lift_00505B30 {
extern uint32_t mem_00925134;
extern uint32_t __thiscall ext_00494FF0(void* self, void* arg1, uint32_t arg2);
extern void __thiscall ext_00493D90(void* self);

// @name SequenceType_VectorChromosome_vfunc_3
// @class Properties::SequenceType<std::vector<Chromosome, std::allocator<Chromosome>>, Properties::GetPropertySource, DeRefValue>
// @summary Iterates over a vector of Chromosome elements and invokes the visitor's vfunc_0 on each until it returns false.
// @field std::vector<Chromosome> +0x04 uint32_t _Myfirst
// @field std::vector<Chromosome> +0x08 uint32_t _Mylast
void __stdcall sub_00505B30(uint32_t* vec_ptr, void* visitor) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    uint8_t* vec = reinterpret_cast<uint8_t*>(*vec_ptr);
    uint32_t cur = lift_field<uint32_t>(vec, 0x04);
    if (cur > lift_field<uint32_t>(vec, 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint32_t end = lift_field<uint32_t>(vec, 0x08);
        if (lift_field<uint32_t>(vec, 0x04) > end) {
            invalid_param();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<uint32_t>(vec, 0x08)) {
            invalid_param();
        }

        uint8_t tmp[16]{};
        uint32_t* pair = reinterpret_cast<uint32_t*>(ext_00494FF0(tmp, tmp + 4, cur));
        void** vtable = *reinterpret_cast<void***>(visitor);
        auto visit_fn = reinterpret_cast<uint8_t(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0]);
        uint8_t keep_going = visit_fn(visitor, pair[0], pair[1]);
        ext_00493D90(tmp + 4);

        if (!keep_going) {
            break;
        }
        if (cur >= lift_field<uint32_t>(vec, 0x08)) {
            invalid_param();
        }
        cur += 0x68;
    }
}
} // namespace lift_00505B30

// [0x0050AD30] Properties::SequenceType<std::vector<NMData::TaskParam, std::allocator<NMData::TaskParam>>, Properties::GetPropertySource, DeRefValue>::vfunc_3 (206 bytes)
namespace lift_0050AD30 {
extern void (*mem_00925134)(void);  // import slot: _invalid_parameter_noinfo (MSVCR80)
extern void* __stdcall ext_00494FF0(void* out, uint32_t arg2);  // initWithOneAndArg: returns arg1
extern void __thiscall ext_00493D90(void* self);                // AddCharacterDialog::vfunc_3 (1 byte, ret only)

// @name Properties::SequenceType::vfunc_3
// @class Properties::SequenceType<std::vector<NMData::TaskParam, std::allocator<NMData::TaskParam>>, Properties::GetPropertySource, DeRefValue>
// @summary Walks the inner range from begin to end in 0x24-byte TaskParam steps, passing each element's pair to the visitor's vfunc_0 until it returns false; invalid-parameter handler is called on bounds violations.
// @field Properties::SequenceType +0x00 uint32_t field_0x00
// @field range +0x04 uint32_t field_0x04
// @field range +0x08 uint32_t field_0x08
void __stdcall fn_0050AD30(void* holder, void* visitor) {
    // holder->+0x00 is a 32-bit pointer to the inner range object.
    uint8_t* range = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(holder, 0x00)));

    // range->+0x04 = begin cursor, range->+0x08 = end.
    uint32_t cur = lift_field<uint32_t>(range, 0x04);
    if (cur > lift_field<uint32_t>(range, 0x08)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t end = lift_field<uint32_t>(range, 0x08);
        if (lift_field<uint32_t>(range, 0x04) > end) {
            mem_00925134();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<uint32_t>(range, 0x08)) {
            mem_00925134();
        }

        // Scratch object: obj+0 is the callee's `this` slot, obj+4 receives the pair.
        uint8_t obj[16]{};
        uint32_t* pair = reinterpret_cast<uint32_t*>(ext_00494FF0(&obj[4], cur));

        // Visitor vfunc_0(pair[0], pair[1]) with this = visitor.
        void** vtable = *reinterpret_cast<void***>(visitor);
        auto visit = reinterpret_cast<uint8_t(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0]);
        uint8_t keep_going = visit(visitor, pair[0], pair[1]);

        ext_00493D90(obj);

        if (!keep_going) {
            break;
        }
        if (cur >= lift_field<uint32_t>(range, 0x08)) {
            mem_00925134();
        }
        cur += 0x24;
    }
}
} // namespace lift_0050AD30

// [0x00514820] Properties::SequenceType<DoubleArray, Properties::GetTerminalParent, DeRefValue>::vfunc_3 (206 bytes)
namespace lift_00514820 {
// Known callee 0x005142F0: WrapPairInit_005142F0 (Forwards (self, pair) to ext_005136C0 with a zero DWORD and returns self.)
extern void* __thiscall ext_005142F0(void* self, void* pair_out, uint32_t value);
// Known callee 0x00493D90: AddCharacterDialog::vfunc_3 (1B), invoked on a temporary as its destructor-like cleanup.
extern void __thiscall ext_00493D90(void* self);
// Import slot: _invalid_parameter_noinfo (MSVCR80)
extern void (*mem_00925134)(void);

// @name Properties::SequenceType::vfunc_3
// @class Properties::SequenceType<DoubleArray, Properties::GetTerminalParent, DeRefValue>
// @summary Walks the inner range [cur, end) in 8-byte steps, wraps each element into a pair via ext_005142F0, calls visitor vfunc_0(first, second), and stops when it returns false or cur reaches end; validates cur/end against the range (invalid-parameter handler on violation).
// @field Properties::SequenceType<DoubleArray, Properties::GetTerminalParent, DeRefValue> +0x00 void* range_ptr
// @field Properties::SequenceType<DoubleArray, Properties::GetTerminalParent, DeRefValue> +0x04 uint32_t range_cur
// @field Properties::SequenceType<DoubleArray, Properties::GetTerminalParent, DeRefValue> +0x08 uint32_t range_end
void __stdcall fn_00514820(void* self, void* visitor) {
    // self+0x00 holds the inner range object pointer (32-bit address).
    uint8_t* range = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));

    uint32_t cur = lift_field<uint32_t>(range, 0x04);
    if (cur > lift_field<uint32_t>(range, 0x08)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t end = lift_field<uint32_t>(range, 0x08);
        if (lift_field<uint32_t>(range, 0x04) > end) {
            mem_00925134();
        }
        if (cur == end) {
            break;
        }
        if (cur >= lift_field<uint32_t>(range, 0x08)) {
            mem_00925134();
        }

        // Temporary frame: byte 3 is the `this` for ext_005142F0, bytes 4..11 the out pair.
        uint8_t frame[16]{};
        uint32_t* pair = reinterpret_cast<uint32_t*>(
            ext_005142F0(frame + 3, frame + 4, cur));

        void** vtable = *reinterpret_cast<void***>(visitor);
        auto visit_fn = reinterpret_cast<uint8_t(__thiscall*)(void*, uint32_t, uint32_t)>(vtable[0]);
        uint8_t keep_going = visit_fn(visitor, pair[0], pair[1]);
        ext_00493D90(frame);

        if (!keep_going) {
            break;
        }
        if (cur >= lift_field<uint32_t>(range, 0x08)) {
            mem_00925134();
        }
        cur += 8;
    }
}
} // namespace lift_00514820
