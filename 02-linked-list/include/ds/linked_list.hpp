#pragma once

#include <cstddef>

#include "ds/todo.hpp"

namespace ds {

template <typename T>
class LinkedList {
public:
    LinkedList() = default;
    LinkedList(const LinkedList&) = delete;             // TODO: implement deep copy later
    LinkedList& operator=(const LinkedList&) = delete;
    ~LinkedList() {}                             // TODO: release every node

    void push_front(const T& /*value*/) { ds::todo("push_front"); }
    void push_back(const T& /*value*/) { ds::todo("push_back"); }
    void pop_front() { ds::todo("pop_front"); }
    const T& front() const { ds::todo("front"); }
    const T& back() const { ds::todo("back"); }
    bool contains(const T& /*value*/) const { ds::todo("contains"); }
    void reverse() { ds::todo("reverse"); }
    bool empty() const { ds::todo("empty"); }
    std::size_t size() const { ds::todo("size"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
