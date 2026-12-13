#include <exception>
#include <iostream>

#include "ds/binary_search_tree.hpp"

int main() {
    try {
        ds::BinarySearchTree<int> t;
        t.insert(8);
        t.insert(3);
        std::cout << t.contains(3) << "\n";  // 1
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
