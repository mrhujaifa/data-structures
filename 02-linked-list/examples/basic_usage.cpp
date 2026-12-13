#include <exception>
#include <iostream>

#include "ds/linked_list.hpp"

int main() {
    try {
        ds::LinkedList<int> list;
        list.push_back(10);
        list.push_front(5);
        list.reverse();
        std::cout << list.front() << "\n";  // 10
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
