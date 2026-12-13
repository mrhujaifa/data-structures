#include "ds/binary_tree.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_binary_tree() {
    ds::BinaryTree<int> t;
    CHECK(t.empty() && t.height() == 0);
    for (int v : {1, 2, 3, 4, 5}) t.insert_level_order(v);
    CHECK(t.size() == 5 && t.height() == 3);
    CHECK((t.preorder() == std::vector<int>{1, 2, 4, 5, 3}));
    CHECK((t.inorder() == std::vector<int>{4, 2, 5, 1, 3}));
    CHECK((t.postorder() == std::vector<int>{4, 5, 2, 3, 1}));
}

int main() { return ds::run(test_binary_tree); }
