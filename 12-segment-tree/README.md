# Segment Tree (Range Sum)

**Status:** To do

## Idea
A tree over an array that answers range queries while the values keep changing. Advanced: do this last.

## Picture
```text
array: [2, 1, 5, 3]
          11
        /    \
       3      8
      / \    / \
     2   1  5   3
```

## Example
```cpp
ds::SegmentTree s({2, 1, 5, 3});
std::cout << s.query(1, 2) << "\n";  // 6
```

## Complexity
| Operation | Time |
|---|---|
| Build | O(n) |
| Range query | O(log n) |
| Point update | O(log n) |

## Edge cases
- [ ] left == right
- [ ] Query of the whole array
- [ ] Invalid range

## Interview questions
- Segment tree vs prefix sum?
- When do you need lazy propagation?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
