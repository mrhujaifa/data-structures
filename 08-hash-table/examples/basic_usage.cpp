#include <exception>
#include <iostream>

#include "ds/hash_table.hpp"

int main() {
    try {
        ds::HashTable<int> t;
        t.put("go", 1);
        std::cout << *t.get("go") << "\n";  // 1
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
