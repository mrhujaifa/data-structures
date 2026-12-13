# Queue

**Status:** To do

## Idea
First In, First Out (FIFO). Think of a ticket line.

## Picture
```text
front -> [10][20][30] <- back
```

## Example
```cpp
ds::Queue<int> q;
q.push(1);
q.push(2);
std::cout << q.front() << "\n";  // 1
```

## Complexity
| Operation | Time |
|---|---|
| push | O(1) |
| pop | O(1) |
| front | O(1) |

## Edge cases
- [ ] pop or front on an empty queue
- [ ] Wrap-around if you use a circular array

## Interview questions
- Why is a plain array a poor queue?
- How do you make a queue from two stacks?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
