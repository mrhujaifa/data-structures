#include <exception>
#include <iostream>

#include "ds/queue.hpp"

int main() {
    try {
        ds::Queue<int> q;
        q.push(1);
        q.push(2);
        std::cout << q.front() << "\n";  // 1
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
