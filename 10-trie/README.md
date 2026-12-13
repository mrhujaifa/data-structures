# Trie (Prefix Tree)

**Status:** To do

## Idea
A tree where each edge is a character. Fast prefix search, used in autocomplete.

## Picture
```text
root -> c -> a -> t*
                \-> r*      (* = end of word)
```

## Example
```cpp
ds::Trie t;
t.insert("cat");
std::cout << t.starts_with("ca") << "\n";  // 1
```

## Complexity
| Operation | Time |
|---|---|
| insert / contains / starts_with | O(L), L = word length |
| erase | O(L) |

## Edge cases
- [ ] A word that is a prefix of another ("car", "carpet")
- [ ] Erasing must not remove shared nodes
- [ ] Duplicate insert

## Interview questions
- Trie vs hash table for words?
- What is the memory cost of a trie?

## My notes
<!-- Write in your own words: what confused you, what clicked. -->
