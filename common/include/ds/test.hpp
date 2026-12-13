#pragma once

#include <cstdlib>
#include <iostream>

#include "ds/todo.hpp"

#define CHECK(condition)                                                        \
    do {                                                                        \
        if (!(condition)) {                                                     \
            std::cerr << __FILE__ << ":" << __LINE__ << " failed: " #condition  \
                      << "\n";                                                  \
            std::exit(EXIT_FAILURE);                                            \
        }                                                                       \
    } while (false)

// Passes only if the expression throws a real error, not a TODO.
#define CHECK_THROWS(expression)          \
    do {                                  \
        bool threw = false;               \
        try {                             \
            static_cast<void>(expression);\
        } catch (const ds::NotImplemented&) { \
            throw;                        \
        } catch (const std::exception&) { \
            threw = true;                 \
        }                                 \
        CHECK(threw);                     \
    } while (false)

namespace ds {

// Exit code 77 tells CTest to report the test as "Skipped".
inline int run(void (*test)()) {
    try {
        test();
    } catch (const NotImplemented& error) {
        std::cout << error.what() << "\n";
        return 77;
    } catch (const std::exception& error) {
        std::cerr << "unexpected exception: " << error.what() << "\n";
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}

}  // namespace ds
