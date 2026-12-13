#include "ds/dynamic_array.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_dynamic_array() {
    ds::DynamicArray<int> a;
    CHECK(a.empty());
    for (int i = 0; i < 100; ++i) a.push_back(i);
    CHECK(a.size() == 100);
    CHECK(a.capacity() >= 100);
    CHECK(a.at(42) == 42);
    a.push_back(a.at(0));
    CHECK(a.at(100) == 0);
    ds::DynamicArray<int> b = a;
    b.at(0) = 7;
    CHECK(a.at(0) == 0);
    a.pop_back();
    CHECK(a.size() == 100);
    CHECK_THROWS(a.at(100));
    ds::DynamicArray<int> none;
    CHECK_THROWS(none.pop_back());
}

int main() { return ds::run(test_dynamic_array); }
