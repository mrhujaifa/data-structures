#include <exception>
#include <iostream>

#include "ds/heap.hpp"

int main() {
    try {
        ds::MinHeap<int> h;
        h.push(5);
        h.push(1);
        std::cout << h.top() << "\n";  // 1
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
