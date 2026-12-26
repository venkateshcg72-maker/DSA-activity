# Level Order Traversal of a Binary Tree

## Problem Statement
Read a binary tree in array representation and print its nodes level by level. The array uses 0-based indexing; -1 indicates an absent node.

## Algorithm
1. Read the number of array positions n.
2. Read n values; -1 means that position is empty.
3. Visit array positions from index 0 to n-1.
4. For each non-empty position, print its value.
5. In this representation, the left child of i is 2*i+1 and the right child is 2*i+2.

## Sample Input
```text
First enter n, then n array values in level-order. Use -1 for a missing node.
```

## Sample Output
```text
Input:
7
1 2 3 4 5 -1 6

Output:
Level order: 1 2 3 4 5 6
```

## Test Cases
1. n=1, values: 9 -> output 9.
2. n=3, values: 1 -1 2 -> output 1 2.
3. n=7, values: 1 2 3 4 5 -1 6 -> output 1 2 3 4 5 6.

## Compile and Run
```bash
gcc 2_level_order.c -o program
./program
```

