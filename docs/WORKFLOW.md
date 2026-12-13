# Workflow

1. Read the topic `README.md` and draw the structure on paper.
2. Branch: `git switch -c feat/linked-list`
3. Replace each `ds::todo(...)` in the header with your code, one method at a time.
4. Run one topic: `ctest --test-dir build -R linked_list --output-on-failure`
5. Write "My notes", solve the problems, update the progress table.
6. Commit: `feat(linked-list): add push_front and pop_front`

A topic is done when its test passes with sanitizers on and you can explain the complexity aloud.
