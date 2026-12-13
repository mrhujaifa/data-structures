#include "ds/stack.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_stack() {
    ds::Stack<int> s;
    CHECK(s.empty());
    s.push(1); s.push(2);
    CHECK(s.top() == 2 && s.size() == 2);
    s.pop();
    CHECK(s.top() == 1);
    s.pop();
    CHECK(s.empty());
    CHECK_THROWS(s.pop());
    CHECK_THROWS(s.top());
}

int main() { return ds::run(test_stack); }
