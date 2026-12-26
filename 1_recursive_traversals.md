# Recursive Inorder, Preorder, and Postorder Traversals

## Problem Statement
Create a binary tree from preorder input where -1 represents an empty child, then display its inorder, preorder, and postorder traversals.

## Algorithm
1. Read a value.
2. If the value is -1, return NULL.
3. Otherwise create a node with that value.
4. Recursively create its left subtree, then its right subtree.
5. Inorder: traverse left, visit root, traverse right.
6. Preorder: visit root, traverse left, traverse right.
7. Postorder: traverse left, traverse right, visit root.

## Sample Input
```text
Enter preorder values; use -1 for each NULL child. Example tree: 1 with children 2 and 3, and 2 has children 4 and 5.
```

## Sample Output
```text
Input:
1 2 4 -1 -1 5 -1 -1 3 -1 -1

Output:
Inorder: 4 2 5 1 3
Preorder: 1 2 4 5 3
Postorder: 4 5 2 3 1
```

## Test Cases
1. Input -1 as the first value: all traversals should be empty.
2. Single node 7 -1 -1: all traversals should print 7.
3. Use the sample input: verify all three traversal orders.

## Compile and Run
```bash
gcc 1_recursive_traversals.c -o program
./program
```

