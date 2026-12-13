#include "ds/linked_list.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_linked_list() {
    ds::LinkedList<int> l;
    CHECK(l.empty());
    l.push_back(2); l.push_front(1); l.push_back(3);
    CHECK(l.size() == 3);
    CHECK(l.front() == 1 && l.back() == 3);
    CHECK(l.contains(2) && !l.contains(9));
    l.reverse();
    CHECK(l.front() == 3 && l.back() == 1);
    l.pop_front(); l.pop_front(); l.pop_front();
    CHECK(l.empty());
    CHECK_THROWS(l.pop_front());
    l.push_back(4);
    CHECK(l.front() == 4 && l.back() == 4);
}

int main() { return ds::run(test_linked_list); }
