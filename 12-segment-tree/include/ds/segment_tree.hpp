#pragma once

#include <cstddef>
#include <vector>

#include "ds/todo.hpp"

namespace ds {

class SegmentTree {
public:
    explicit SegmentTree(const std::vector<long long>& /*values*/) { ds::todo("SegmentTree constructor"); }

    void update(std::size_t /*index*/, long long /*value*/) { ds::todo("update"); }
    long long query(std::size_t /*left*/, std::size_t /*right*/) const { ds::todo("query"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
