# Iterator in C++

**Pattern type:** Behavioral (GoF).

A playlist exposes const iterators so clients can use range-for and maintain independent traversal positions.

## Design tradeoff

Delegating to vector iterators avoids a custom cursor. The playlist owns the elements for each iterator's lifetime.

## Big O complexity

Traversal takes O(n) time and O(1) iterator space.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
Intro
Finale
```
