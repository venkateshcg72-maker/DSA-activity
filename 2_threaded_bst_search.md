# Search for a Key in an Inorder Threaded Binary Search Tree

## Problem Statement
Build an inorder threaded binary search tree from distinct keys and search for a requested key without treating thread links as child links.

## Algorithm
1. Insert all keys into an inorder threaded BST.
2. Start at the root.
3. If the current key equals the search key, report success.
4. If the search key is smaller, move left only when the left link is a child.
5. If the search key is larger, move right only when the right link is a child.
6. If the required direction is a thread, the key is not present.

## Sample Input
```text
Enter n, then n distinct keys, then the key to search.
```

## Sample Output
```text
Input:
5
20 10 30 5 15
15

Output:
15 found in the threaded binary search tree.
```

## Test Cases
1. Search for the root key -> found.
2. Search for a leaf key -> found.
3. Search for a value not inserted -> not found.
4. Enter n=0 and search any key -> not found.

## Compile and Run
```bash
gcc 2_threaded_bst_search.c -o program
./program
```

