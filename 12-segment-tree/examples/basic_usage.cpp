#include <exception>
#include <iostream>

#include "ds/segment_tree.hpp"

int main() {
    try {
        ds::SegmentTree s({2, 1, 5, 3});
        std::cout << s.query(1, 2) << "\n";  // 6
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
