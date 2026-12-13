#pragma once

#include <stdexcept>
#include <string>

namespace ds {

struct NotImplemented : std::logic_error {
    using std::logic_error::logic_error;
};

// Every unfinished method calls this. Replace the call with your own code.
[[noreturn]] inline void todo(const char* what) {
    throw NotImplemented(std::string("TODO: ") + what);
}

}  // namespace ds
