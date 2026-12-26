# Data Structures Assignment (C Programming)

This repository contains 14 C programs covering seven Data Structures topics.

## Topics
1. Stack and Queue
2. Tree Traversals
3. Threaded Binary Trees
4. Binary Search Tree
5. Graphs
6. Hashing
7. Leftist Trees

## Contents
Each problem has:
- A C source file (`.c`)
- A Markdown document (`.md`) containing the problem statement, algorithm, sample input, sample output, and test cases.

## How to Compile and Run
Use GCC:
```bash
gcc filename.c -o program
./program
```
On Windows with MinGW:
```bash
gcc filename.c -o program.exe
program.exe
```

## Notes
- Graph programs use 0-based vertex numbering.
- The tree traversal program uses `-1` to represent a NULL child.
- The hashing programs reserve `-1` to represent an empty slot, so they accept non-negative keys only.
- The threaded-tree programs ignore duplicate keys.
- Test cases in the Markdown files describe expected behavior; run each program with the listed input to verify it.
