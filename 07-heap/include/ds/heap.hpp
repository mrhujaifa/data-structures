#pragma once

#include <cstddef>

#include "ds/todo.hpp"

namespace ds {

template <typename T>
class MinHeap {
public:
    MinHeap() = default;
    MinHeap(const MinHeap&) = delete;             // TODO: implement deep copy later
    MinHeap& operator=(const MinHeap&) = delete;
    ~MinHeap() {}                             // TODO: release every node

    void push(const T& /*value*/) { ds::todo("push"); }
    void pop() { ds::todo("pop"); }
    const T& top() const { ds::todo("top"); }
    bool empty() const { ds::todo("empty"); }
    std::size_t size() const { ds::todo("size"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
