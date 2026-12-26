# Create and Traverse an Inorder Threaded Binary Search Tree

## Problem Statement
Construct an inorder double-threaded binary search tree by inserting distinct keys, then display the inorder traversal using threads.

## Algorithm
1. Initialize the root as NULL.
2. Insert each key using ordinary BST insertion.
3. During insertion, retain predecessor and successor links.
4. Mark left and right links as threads when they do not point to children.
5. Find the leftmost node by following left child links.
6. Visit a node; if its right link is a thread, follow it. Otherwise move to the leftmost node of its right subtree.

## Sample Input
```text
Enter n followed by n distinct integer keys to insert.
```

## Sample Output
```text
Input:
5
20 10 30 5 15

Output:
Inorder traversal: 5 10 15 20 30
```

## Test Cases
1. Insert one key 8 -> traversal: 8.
2. Insert 20, 10, 30 -> traversal: 10 20 30.
3. Insert 20, 10, 30, 5, 15 -> traversal: 5 10 15 20 30.

## Compile and Run
```bash
gcc 1_inorder_threaded_tree.c -o program
./program
```

