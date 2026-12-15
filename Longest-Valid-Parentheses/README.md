# Longest Valid Parentheses

Given a string containing only '(' and ')', find the length of the longest valid (well-formed) parentheses substring.

## Approach: Stack

- Push -1 as the initial base index.
- Push the index of every opening parenthesis.
- For a closing parenthesis, pop the stack.
- If the stack becomes empty, push the current index as the new base.
- Otherwise, update the maximum valid length using the current index minus the stack's top index.

## Complexity

- Time: O(n), because each character is processed once.
- Space: O(n), for the stack in the worst case.

## Example

Input:
```text
)()())
```

Output:
```text
4
```

## Compile and run

```bash
g++ -std=c++17 main.cpp -o main
./main
```
