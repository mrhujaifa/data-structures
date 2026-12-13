# Heap (Min Heap)

**Status:** To do

## Idea
A complete binary tree stored in an array. The parent is never larger than its children.

## Picture
```text
index:  0  1  2  3  4
value:  1  3  2  7  4
parent(i) = (i-1)/2, left = 2i+1, right = 2i+2
```

## Example
```cpp
ds::MinHeap<int> h;
h.push(5);
h.push(1);
std::cout << h.top() << "\n";  // 1
```

## Complexity
| Operation | Time |
|---|---|
| push | O(log n) |
| pop | O(log n) |
| top | O(1) |
| Build from array | O(n) |

## Edge cases
- [ ] pop or top on an empty heap
- [ ] Node with only a left child
- [ ] Duplicate values

## Interview questions
- Why is building a heap O(n) and not O(n log n)?
- How do you find the k largest elements?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
