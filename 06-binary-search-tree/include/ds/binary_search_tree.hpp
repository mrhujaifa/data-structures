#pragma once

#include <cstddef>
#include <vector>

#include "ds/todo.hpp"

namespace ds {

template <typename T>
class BinarySearchTree {
public:
    BinarySearchTree() = default;
    BinarySearchTree(const BinarySearchTree&) = delete;             // TODO: implement deep copy later
    BinarySearchTree& operator=(const BinarySearchTree&) = delete;
    ~BinarySearchTree() {}                             // TODO: release every node

    bool insert(const T& /*value*/) { ds::todo("insert"); }
    bool erase(const T& /*value*/) { ds::todo("erase"); }
    bool contains(const T& /*value*/) const { ds::todo("contains"); }
    std::vector<T> inorder() const { ds::todo("inorder"); }
    bool empty() const { ds::todo("empty"); }
    std::size_t size() const { ds::todo("size"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
