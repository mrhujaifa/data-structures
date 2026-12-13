# Linked List

**Status:** To do

## Idea
Nodes scattered in memory, each pointing to the next one. Cheap insert at the front, no index access.

## Picture
```text
head -> [10|*] -> [20|*] -> [30|null]
```

## Example
```cpp
ds::LinkedList<int> list;
list.push_back(10);
list.push_front(5);
list.reverse();
std::cout << list.front() << "\n";  // 10
```

## Complexity
| Operation | Time |
|---|---|
| push_front | O(1) |
| push_back (with tail) | O(1) |
| pop_front | O(1) |
| Search | O(n) |
| reverse | O(n) |

## Edge cases
- [ ] Empty list
- [ ] Single node (head and tail are the same)
- [ ] Removing the tail

## Interview questions
- Array vs linked list: when would you pick each?
- How do you detect a cycle?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
