#include <exception>
#include <iostream>

#include "ds/disjoint_set.hpp"

int main() {
    try {
        ds::DisjointSet d(5);
        d.unite(0, 1);
        std::cout << d.connected(0, 1) << "\n";  // 1
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
