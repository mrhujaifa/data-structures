#include <exception>
#include <iostream>

#include "ds/dynamic_array.hpp"

int main() {
    try {
        ds::DynamicArray<int> a;
        a.push_back(10);
        a.push_back(20);
        std::cout << a.at(1) << "\n";  // 20
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
