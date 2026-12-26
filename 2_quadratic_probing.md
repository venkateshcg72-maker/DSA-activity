# Hashing Using Quadratic Probing

## Problem Statement
Implement a hash table using quadratic probing to resolve collisions. Use the probe sequence (h(k) + i*i) % TABLE_SIZE.

## Algorithm
1. Initialize each slot as empty (-1).
2. Calculate h = key % TABLE_SIZE.
3. For i from 0 to TABLE_SIZE-1, calculate index = (h + i*i) % TABLE_SIZE.
4. If the slot is empty, insert the key.
5. If no empty slot is found in the probe sequence, report insertion failure.
6. Display the table.

## Sample Input
```text
Enter n followed by n non-negative integer keys. Table size is 11.
```

## Sample Output
```text
Input:
4
22 33 44 55

Output (key placements):
22 at index 0
33 at index 1
44 at index 4
55 at index 9
```

## Test Cases
1. Insert 22 -> index 0.
2. Insert 22, 33 -> 33 resolves collision at index 1.
3. Insert keys with the same home slot; check the quadratic probe positions.
4. If the probe sequence cannot find a free slot, report failure without overwriting data.

## Compile and Run
```bash
gcc 2_quadratic_probing.c -o program
./program
```

