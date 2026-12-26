# Merge Two Leftist Heaps

## Problem Statement
Create two min leftist heaps from two lists of values, merge them efficiently, and display the merged heap's keys in ascending order by repeated delete-min.

## Algorithm
1. Start with two empty heaps.
2. Insert the first list into heap A using leftist-heap merge.
3. Insert the second list into heap B.
4. Merge heap A and heap B using the leftist merge operation.
5. Repeatedly remove and print the minimum root until the merged heap is empty.

## Sample Input
```text
Enter n1 and n1 keys for heap A, then n2 and n2 keys for heap B.
```

## Sample Output
```text
Input:
3
7 2 9
3
8 1 5

Output:
Merged heap in ascending order: 1 2 5 7 8 9
```

## Test Cases
1. Both heaps empty -> merged output is empty.
2. First heap empty -> output contains the second heap's sorted keys.
3. Second heap empty -> output contains the first heap's sorted keys.
4. Mix negative, zero, and positive keys -> output remains ascending.

## Compile and Run
```bash
gcc 2_merge_leftist_heaps.c -o program
./program
```

