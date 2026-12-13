#include "ds/disjoint_set.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_disjoint_set() {
    ds::DisjointSet d(5);
    CHECK(d.set_count() == 5);
    CHECK(d.unite(0, 1) && d.unite(1, 2));
    CHECK(!d.unite(0, 2));
    CHECK(d.connected(0, 2) && !d.connected(0, 3));
    CHECK(d.find(0) == d.find(2));
    CHECK(d.set_size(2) == 3 && d.set_count() == 3);
    CHECK_THROWS(d.find(5));
}

int main() { return ds::run(test_disjoint_set); }
