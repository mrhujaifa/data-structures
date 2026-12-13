#pragma once

#include <cstddef>

#include "ds/todo.hpp"

namespace ds {

template <typename T>
class Queue {
public:
    Queue() = default;
    Queue(const Queue&) = delete;             // TODO: implement deep copy later
    Queue& operator=(const Queue&) = delete;
    ~Queue() {}                             // TODO: release every node

    void push(const T& /*value*/) { ds::todo("push"); }
    void pop() { ds::todo("pop"); }
    const T& front() const { ds::todo("front"); }
    bool empty() const { ds::todo("empty"); }
    std::size_t size() const { ds::todo("size"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
