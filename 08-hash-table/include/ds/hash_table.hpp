#pragma once

#include <cstddef>
#include <optional>
#include <string>

#include "ds/todo.hpp"

namespace ds {

template <typename T>
class HashTable {
public:
    HashTable() = default;
    HashTable(const HashTable&) = delete;             // TODO: implement deep copy later
    HashTable& operator=(const HashTable&) = delete;
    ~HashTable() {}                             // TODO: release every node

    void put(const std::string& /*key*/, const T& /*value*/) { ds::todo("put"); }
    std::optional<T> get(const std::string& /*key*/) const { ds::todo("get"); }
    bool erase(const std::string& /*key*/) { ds::todo("erase"); }
    bool empty() const { ds::todo("empty"); }
    std::size_t size() const { ds::todo("size"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
