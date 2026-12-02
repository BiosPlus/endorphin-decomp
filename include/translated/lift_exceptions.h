#pragma once

// Portable C++20 exception helpers replacing raw MSVC _CxxThrowException (ext_006A6DD2)
// stack-buffer + hardcoded ThrowInfo VA plumbing.

#include <cstdint>
#include <stdexcept>
#include <string>

namespace lift_exc {

// Base exception type for lifted MSVC C++ exceptions, preserving original ThrowInfo VA metadata.
class LiftedException : public std::runtime_error {
public:
    explicit LiftedException(const char* what_arg, uintptr_t throw_info_va = 0, const void* raw_obj = nullptr)
        : std::runtime_error(what_arg), throw_info_va_(throw_info_va), raw_obj_(raw_obj) {}

    explicit LiftedException(const std::string& what_arg, uintptr_t throw_info_va = 0, const void* raw_obj = nullptr)
        : std::runtime_error(what_arg), throw_info_va_(throw_info_va), raw_obj_(raw_obj) {}

    uintptr_t throw_info_va() const noexcept { return throw_info_va_; }
    const void* raw_object() const noexcept { return raw_obj_; }

private:
    uintptr_t throw_info_va_;
    const void* raw_obj_;
};

// Null target / dereference exception (ExprParser::DerivedException, ThrowInfo 0x009DEC1C / 0x009D47A4).
class NullTargetException : public LiftedException {
public:
    explicit NullTargetException(const char* what_arg = "Null target object", uintptr_t throw_info_va = 0)
        : LiftedException(what_arg, throw_info_va) {}
};

// Generic MSVC _CxxThrowException replacement preserving raw object & ThrowInfo metadata.
[[noreturn]] inline void throw_cxx_exception(const void* exception_obj = nullptr,
                                             const void* throw_info = nullptr,
                                             const char* message = "Lifted MSVC C++ exception") {
    throw LiftedException(message, reinterpret_cast<uintptr_t>(throw_info), exception_obj);
}

[[noreturn]] inline void throw_cxx_exception(const void* exception_obj,
                                             uintptr_t throw_info_va,
                                             const char* message = "Lifted MSVC C++ exception") {
    throw LiftedException(message, throw_info_va, exception_obj);
}

[[noreturn]] inline void throw_null_target(uintptr_t throw_info_va = 0) {
    throw NullTargetException("ExprParser null target dereference", throw_info_va);
}

} // namespace lift_exc
