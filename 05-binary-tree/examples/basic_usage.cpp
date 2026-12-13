#include <exception>
#include <iostream>

#include "ds/binary_tree.hpp"

int main() {
    try {
        ds::BinaryTree<int> t;
        for (int v : {1, 2, 3}) t.insert_level_order(v);
        for (int v : t.preorder()) std::cout << v << " ";  // 1 2 3
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
