#include "ds/graph.hpp"
#include "ds/test.hpp"

#include <string>
#include <vector>

static void test_graph() {
    ds::Graph g(4);
    CHECK(g.vertex_count() == 4 && g.edge_count() == 0);
    CHECK(g.add_edge(0, 1));
    CHECK(!g.add_edge(1, 0));
    CHECK(g.add_edge(0, 2));
    CHECK(!g.add_edge(3, 3));
    CHECK(g.edge_count() == 2);
    CHECK(g.has_edge(1, 0) && !g.has_edge(1, 2));
    CHECK(g.neighbors(0).size() == 2);
    CHECK_THROWS(g.add_edge(0, 4));
}

int main() { return ds::run(test_graph); }
