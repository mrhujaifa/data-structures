#include <exception>
#include <iostream>

#include "ds/trie.hpp"

int main() {
    try {
        ds::Trie t;
        t.insert("cat");
        std::cout << t.starts_with("ca") << "\n";  // 1
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
