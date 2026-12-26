# Insertion and Searching in a Binary Search Tree

## Problem Statement
Create a binary search tree by inserting integer keys, display its inorder traversal, and search for a given key.

## Algorithm
1. If the current subtree is empty, create a node.
2. If the key is smaller than the current node, insert into the left subtree.
3. If the key is larger, insert into the right subtree.
4. Ignore duplicate keys.
5. Perform inorder traversal to display keys in sorted order.
6. Search by comparing the target with each current node and moving left or right.

## Sample Input
```text
Enter n, then n integer keys, followed by the key to search.
```

## Sample Output
```text
Input:
6
40 20 60 10 30 50
30

Output:
Inorder: 10 20 30 40 50 60
30 found.
```

## Test Cases
1. Insert 8; inorder should be 8.
2. Insert 5, 3, 7; inorder should be 3 5 7.
3. Search for an existing key -> found.
4. Search for a missing key -> not found.

## Compile and Run
```bash
gcc 1_bst_insert_search.c -o program
./program
```

