#include "ds/trie.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_trie() {
    ds::Trie t;
    CHECK(t.insert("car") && t.insert("carpet") && t.insert("cat"));
    CHECK(!t.insert("car"));
    CHECK(t.size() == 3);
    CHECK(t.contains("car") && !t.contains("ca"));
    CHECK(t.starts_with("ca") && !t.starts_with("dog"));
    CHECK(t.erase("car"));
    CHECK(!t.erase("car"));
    CHECK(!t.contains("car") && t.contains("carpet"));
}

int main() { return ds::run(test_trie); }
