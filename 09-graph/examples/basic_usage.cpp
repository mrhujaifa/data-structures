#include <exception>
#include <iostream>

#include "ds/graph.hpp"

int main() {
    try {
        ds::Graph g(4);
        g.add_edge(0, 1);
        std::cout << g.has_edge(1, 0) << "\n";  // 1
        std::cout << "\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << "\n";
        return 1;
    }
    return 0;
}
