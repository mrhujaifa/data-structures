#pragma once

#include <cstddef>
#include <vector>

#include "ds/todo.hpp"

namespace ds {

template <typename T>
class BinaryTree {
public:
    BinaryTree() = default;
    BinaryTree(const BinaryTree&) = delete;             // TODO: implement deep copy later
    BinaryTree& operator=(const BinaryTree&) = delete;
    ~BinaryTree() {}                             // TODO: release every node

    void insert_level_order(const T& /*value*/) { ds::todo("insert_level_order"); }
    std::vector<T> preorder() const { ds::todo("preorder"); }
    std::vector<T> inorder() const { ds::todo("inorder"); }
    std::vector<T> postorder() const { ds::todo("postorder"); }
    int height() const { ds::todo("height"); }
    bool empty() const { ds::todo("empty"); }
    std::size_t size() const { ds::todo("size"); }

private:
    // TODO: design your own data members here.
};

}  // namespace ds
