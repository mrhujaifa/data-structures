#include "ds/binary_search_tree.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_binary_search_tree() {
    ds::BinarySearchTree<int> t;
    for (int v : {8, 3, 10, 1, 6}) CHECK(t.insert(v));
    CHECK(!t.insert(3));
    CHECK(t.size() == 5);
    CHECK((t.inorder() == std::vector<int>{1, 3, 6, 8, 10}));
    CHECK(t.erase(3));
    CHECK(t.erase(8));
    CHECK(!t.erase(99));
    CHECK(!t.contains(3) && t.contains(6));
    CHECK((t.inorder() == std::vector<int>{1, 6, 10}));
}

int main() { return ds::run(test_binary_search_tree); }
