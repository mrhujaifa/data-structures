# Hash Table

**Status:** To do

## Idea
A hash function turns a key into a bucket index. Collisions are handled with chaining or open addressing.

## Picture
```text
bucket 0: (ab, 1) -> (ba, 2)
bucket 1: empty
bucket 2: (cd, 3)
```

## Example
```cpp
ds::HashTable<int> t;
t.put("go", 1);
std::cout << *t.get("go") << "\n";  // 1
```

## Complexity
| Operation | Time |
|---|---|
| put / get / erase (average) | O(1) |
| put / get / erase (worst) | O(n) |
| Rehash | O(n) |

## Edge cases
- [ ] Updating an existing key must not change size
- [ ] Collisions
- [ ] Resize when load factor is high (for example 0.75)

## Interview questions
- What is the load factor?
- Chaining vs open addressing?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
