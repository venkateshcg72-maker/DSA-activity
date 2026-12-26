# Deletion in a Binary Search Tree

## Problem Statement
Create a binary search tree, delete a specified key while handling all deletion cases, and display the resulting inorder traversal.

## Algorithm
1. Insert the input keys into a BST.
2. To delete a key, search for its node.
3. If it is a leaf, free it and return NULL.
4. If it has one child, free it and return its child.
5. If it has two children, copy the inorder successor's key and delete that successor.
6. Display the final tree using inorder traversal.

## Sample Input
```text
Enter n, then n keys, then the key to delete.
```

## Sample Output
```text
Input:
7
50 30 70 20 40 60 80
30

Output:
Inorder after deletion: 20 40 50 60 70 80
```

## Test Cases
1. Delete a leaf node -> it disappears.
2. Delete a node with one child -> its child takes its place.
3. Delete a node with two children -> tree remains sorted.
4. Delete a key not present -> tree remains unchanged.

## Compile and Run
```bash
gcc 2_bst_deletion.c -o program
./program
```

