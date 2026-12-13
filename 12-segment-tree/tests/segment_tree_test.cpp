#include "ds/segment_tree.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_segment_tree() {
    ds::SegmentTree s({2, 1, 5, 3});
    CHECK(s.query(0, 3) == 11);
    CHECK(s.query(1, 2) == 6);
    CHECK(s.query(2, 2) == 5);
    s.update(2, 10);
    CHECK(s.query(0, 3) == 16);
    CHECK_THROWS(s.query(3, 1));
    CHECK_THROWS(s.update(4, 0));
}

int main() { return ds::run(test_segment_tree); }
