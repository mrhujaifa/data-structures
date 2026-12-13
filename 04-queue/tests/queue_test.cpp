#include "ds/queue.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_queue() {
    ds::Queue<int> q;
    CHECK(q.empty());
    q.push(1); q.push(2);
    CHECK(q.front() == 1 && q.size() == 2);
    q.pop();
    CHECK(q.front() == 2);
    q.pop();
    CHECK(q.empty());
    CHECK_THROWS(q.pop());
    q.push(3);
    CHECK(q.front() == 3);
}

int main() { return ds::run(test_queue); }
