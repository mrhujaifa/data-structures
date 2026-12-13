# Binary Search Tree

**Status:** To do

## Idea
Smaller values go left, larger values go right. Duplicates are ignored here.

## Picture
```text
        8
       / \
      3   10
     / \
    1   6
```

## Example
```cpp
ds::BinarySearchTree<int> t;
t.insert(8);
t.insert(3);
std::cout << t.contains(3) << "\n";  // 1
```

## Complexity
| Operation | Time |
|---|---|
| Search / insert / erase (average) | O(log n) |
| Search / insert / erase (worst) | O(n) |
| Inorder (sorted) | O(n) |

## Edge cases
- [ ] Erase a leaf, a node with one child, a node with two children
- [ ] Erase the root
- [ ] Inserting sorted data makes a linked list

## Interview questions
- Why can a BST degrade to O(n)?
- How do self-balancing trees (AVL, Red-Black) fix it?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
