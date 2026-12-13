#include "ds/hash_table.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_hash_table() {
    ds::HashTable<int> t;
    for (int i = 0; i < 200; ++i) t.put("k" + std::to_string(i), i);
    CHECK(t.size() == 200);
    CHECK(t.get("k137").value() == 137);
    t.put("k137", -1);
    CHECK(t.size() == 200 && t.get("k137").value() == -1);
    CHECK(t.erase("k137"));
    CHECK(!t.erase("k137"));
    CHECK(!t.get("k137").has_value());
    CHECK(t.size() == 199);
}

int main() { return ds::run(test_hash_table); }
