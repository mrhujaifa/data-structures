# Stack

**Status:** To do

## Idea
Last In, First Out (LIFO). Think of a pile of plates.

## Picture
```text
push ->  | 30 |  <- top
         | 20 |
         | 10 |
```

## Example
```cpp
ds::Stack<int> s;
s.push(1);
s.push(2);
std::cout << s.top() << "\n";  // 2
```

## Complexity
| Operation | Time |
|---|---|
| push | O(1) amortized |
| pop | O(1) |
| top | O(1) |

## Edge cases
- [ ] pop or top on an empty stack

## Interview questions
- Where is a stack used inside a running program?
- How do you build a stack that returns the minimum in O(1)?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
