# Disjoint Set (Union Find)

**Status:** To do

## Idea
Keeps track of groups. Two operations: find the group leader, and join two groups.

## Picture
```text
{0,1,2}   {3,4}
   0         3
  / \        |
 1   2       4
```

## Example
```cpp
ds::DisjointSet d(5);
d.unite(0, 1);
std::cout << d.connected(0, 1) << "\n";  // 1
```

## Complexity
| Operation | Time |
|---|---|
| find / unite (path compression + union by size) | almost O(1) amortized |

## Edge cases
- [ ] Uniting two items already in the same set
- [ ] Index out of range

## Interview questions
- What does path compression do?
- Where is union find used in Kruskal algorithm?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
