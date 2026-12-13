# Graph (Adjacency List)

**Status:** To do

## Idea
Vertices connected by edges. This one is undirected with vertices numbered 0 to n-1. BFS and DFS belong in the algorithms repo.

## Picture
```text
0 -- 1
|    |
2 -- 3
```

## Example
```cpp
ds::Graph g(4);
g.add_edge(0, 1);
std::cout << g.has_edge(1, 0) << "\n";  // 1
```

## Complexity
| Operation | Time |
|---|---|
| add_edge | O(degree) with duplicate check |
| has_edge | O(degree) |
| Memory | O(V + E) |

## Edge cases
- [ ] Vertex out of range
- [ ] Adding the same edge twice
- [ ] Self loop (rejected here)

## Interview questions
- Adjacency list vs adjacency matrix?
- Directed vs undirected: what changes in add_edge?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
