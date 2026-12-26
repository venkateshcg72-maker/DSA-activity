# Leftist Heap Insertion and Delete-Min

## Problem Statement
Implement a min leftist heap. Insert values, display the root minimum, and repeatedly delete the minimum element.

## Algorithm
1. Each node stores a key, left child, right child, and null-path length (NPL).
2. Insert a key by merging the current heap with a one-node heap.
3. In merge, return the non-empty heap if either heap is empty.
4. Ensure the smaller root becomes the merged root.
5. Recursively merge the other heap with the root's right subtree.
6. Swap children if left NPL is smaller than right NPL.
7. Set NPL = NPL(right) + 1.
8. Delete-min by merging the root's left and right subtrees.

## Sample Input
```text
Enter n followed by n integer keys. Then enter the number of minimum elements to delete.
```

## Sample Output
```text
Input:
5
8 3 10 1 6
3

Output:
Minimum: 1
Deleted minimum: 1
Deleted minimum: 3
Deleted minimum: 6
Remaining minimum: 8
```

## Test Cases
1. Insert one value 9 -> minimum is 9.
2. Insert 8, 3, 10, 1, 6 -> minimum is 1.
3. Delete minimum repeatedly -> values come out in ascending order.
4. Delete from an empty heap -> report empty heap.

## Compile and Run
```bash
gcc 1_leftist_heap_operations.c -o program
./program
```

