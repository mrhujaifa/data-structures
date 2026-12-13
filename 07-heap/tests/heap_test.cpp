#include "ds/heap.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_heap() {
    ds::MinHeap<int> h;
    for (int v : {5, 1, 4, 1, 3}) h.push(v);
    CHECK(h.size() == 5);
    for (int expected : {1, 1, 3, 4, 5}) { CHECK(h.top() == expected); h.pop(); }
    CHECK(h.empty());
    CHECK_THROWS(h.pop());
    CHECK_THROWS(h.top());
}

int main() { return ds::run(test_heap); }
