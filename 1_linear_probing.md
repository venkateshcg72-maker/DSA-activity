# Hashing Using Linear Probing

## Problem Statement
Implement a hash table using the division method and linear probing to resolve collisions. Support insertion and display.

## Algorithm
1. Initialize all table positions as empty (-1).
2. Compute the home index as key % TABLE_SIZE.
3. If the position is occupied, try the next position using (index+1) % TABLE_SIZE.
4. Continue until an empty slot or the original position is reached.
5. Insert the key in an empty slot; otherwise report that the table is full.
6. Display all table positions.

## Sample Input
```text
Enter n followed by n integer keys. Table size is 10; keys must be non-negative.
```

## Sample Output
```text
Input:
5
23 43 13 27 37

Output (table indices 0 to 9):
0: -
1: -
2: -
3: 23
4: 43
5: 13
6: -
7: 27
8: 37
9: -
```

## Test Cases
1. Insert 12 -> index 2.
2. Insert 12 and 22 -> second key moves to index 3.
3. Insert more than 10 distinct keys -> table-full message.
4. Negative key -> invalid key message.

## Compile and Run
```bash
gcc 1_linear_probing.c -o program
./program
```

