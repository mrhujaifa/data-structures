#pragma once

#include <cstddef>

#include "ds/todo.hpp"

namespace ds {

class DisjointSet {
public:
    explicit DisjointSet(std::size_t /*n*/) { ds::todo("DisjointSet constructor"); }

    std::size_t find(std::size_t /*x*/) { ds::todo("find"); }
    bool unite(std::size_t /*a*/, std::size_t /*b*/) { ds::todo("unite"); }
    bool connected(std::size_t /*a*/, std::size_t /*b*/) { ds::todo("connected"); }
    std::size_t set_size(std::size_t /*x*/) { ds::todo("set_size"); }
    std::size_t set_count() const { ds::todo("set_count"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
