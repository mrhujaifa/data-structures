#include <exception>
#include <iostream>

#include "ds/stack.hpp"

int main() {
    try {
        ds::Stack<int> s;
        s.push(1);
        s.push(2);
        std::cout << s.top() << "\n";  // 2
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
