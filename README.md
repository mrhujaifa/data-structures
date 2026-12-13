# Data Structures

Data structures implemented from scratch in C++17, with notes, tests and practice problems.

## Progress
| # | Topic | Status |
|---|---|---|
| 1 | [Dynamic Array](01-dynamic-array/) | Done |
| 2 | [Linked List](02-linked-list/) | To do |
| 3 | [Stack](03-stack/) | To do |
| 4 | [Queue](04-queue/) | To do |
| 5 | [Binary Tree](05-binary-tree/) | To do |
| 6 | [Binary Search Tree](06-binary-search-tree/) | To do |
| 7 | [Heap (Min Heap)](07-heap/) | To do |
| 8 | [Hash Table](08-hash-table/) | To do |
| 9 | [Graph (Adjacency List)](09-graph/) | To do |
| 10 | [Trie (Prefix Tree)](10-trie/) | To do |
| 11 | [Disjoint Set (Union Find)](11-disjoint-set/) | To do |
| 12 | [Segment Tree (Range Sum)](12-segment-tree/) | To do |

## Build and test
```bash
cmake -S . -B build
cmake --build build
ctest --test-dir build --output-on-failure
```
Unfinished topics show as **Skipped**. With GCC or Clang, add `-DDS_SANITIZE=ON` to catch memory bugs.

## Layout
```
NN-topic/
├── README.md        notes, complexity, edge cases
├── include/ds/      implementation
├── tests/           tests
├── examples/        small usage program
└── problems/        solved problems
```

See [workflow](docs/WORKFLOW.md) before starting a topic.
