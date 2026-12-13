# Binary Tree

**Status:** To do

## Idea
Each node has at most two children. Learn traversals here before moving to BST.

## Picture
```text
        1
       / \
      2   3
     / \
    4   5
```

## Example
```cpp
ds::BinaryTree<int> t;
for (int v : {1, 2, 3}) t.insert_level_order(v);
for (int v : t.preorder()) std::cout << v << " ";  // 1 2 3
```

## Complexity
| Operation | Time |
|---|---|
| Traversal | O(n) |
| Height | O(n) |
| Level-order insert | O(n) |

## Edge cases
- [ ] Empty tree
- [ ] Skewed tree (deep recursion)

## Interview questions
- Difference between preorder, inorder and postorder?
- Which data structure does level-order traversal need?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
