#pragma once

#include <cstddef>
#include <string>

#include "ds/todo.hpp"

namespace ds {

class Trie {
public:
    Trie() = default;
    Trie(const Trie&) = delete;             // TODO: implement deep copy later
    Trie& operator=(const Trie&) = delete;
    ~Trie() {}                             // TODO: release every node

    bool insert(const std::string& /*word*/) { ds::todo("insert"); }
    bool erase(const std::string& /*word*/) { ds::todo("erase"); }
    bool contains(const std::string& /*word*/) const { ds::todo("contains"); }
    bool starts_with(const std::string& /*prefix*/) const { ds::todo("starts_with"); }
    std::size_t size() const { ds::todo("size"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
