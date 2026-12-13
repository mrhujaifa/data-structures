#pragma once

#include <cstddef>
#include <vector>

#include "ds/todo.hpp"

namespace ds {

class Graph {
public:
    explicit Graph(std::size_t /*vertex_count*/) { ds::todo("Graph constructor"); }

    bool add_edge(std::size_t /*u*/, std::size_t /*v*/) { ds::todo("add_edge"); }
    bool has_edge(std::size_t /*u*/, std::size_t /*v*/) const { ds::todo("has_edge"); }
    std::vector<std::size_t> neighbors(std::size_t /*v*/) const { ds::todo("neighbors"); }
    std::size_t vertex_count() const { ds::todo("vertex_count"); }
    std::size_t edge_count() const { ds::todo("edge_count"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
