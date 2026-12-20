# Linked List in C++

A small practice project by a 3rd-semester Software Engineering student learning Data Structures and Algorithms.

## What is inside
- `singly_linked_list.cpp` — insert at beginning/end, search, delete, reverse, and print a singly linked list.

## Run it
```bash
g++ -std=c++17 singly_linked_list.cpp -o linked_list
./linked_list
```

## What I learned
A linked list does not need contiguous memory like an array. Each node points to the next one, so inserting at the beginning is O(1), but reaching the middle means walking node by node — O(n).
