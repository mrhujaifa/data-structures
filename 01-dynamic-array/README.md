# Dynamic Array

**Status:** Done (reference example)

## Idea
A contiguous block of memory that grows (usually doubles) when it is full. This is what `std::vector` does.

## Picture
```text
size = 3, capacity = 4
[10][20][30][  ]
```

## Example
```cpp
ds::DynamicArray<int> a;
a.push_back(10);
a.push_back(20);
std::cout << a.at(1) << "\n";  // 20
```

## Complexity
| Operation | Time |
|---|---|
| Access by index | O(1) |
| push_back | O(1) amortized |
| pop_back | O(1) |
| Insert / erase in middle | O(n) |

## Edge cases
- [ ] Access index >= size
- [ ] pop_back on empty array
- [ ] push_back(a[0]) while the array is reallocating

## Interview questions
- Why double the capacity instead of adding 1?
- Why can a pointer to an element become invalid after push_back?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
