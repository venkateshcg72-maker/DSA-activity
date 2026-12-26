# Circular Queue Operations Using an Array

## Problem Statement
Implement a circular queue using an array. Support enqueue, dequeue, and display while correctly handling wrap-around, overflow, and underflow.

## Algorithm
1. Initialize front = rear = -1.
2. For ENQUEUE, report overflow if (rear + 1) % MAX == front.
3. If the queue is empty, set front = rear = 0; otherwise set rear = (rear + 1) % MAX.
4. Store the new value at queue[rear].
5. For DEQUEUE, report underflow if front == -1.
6. Remove queue[front]. If front == rear, reset both to -1; otherwise advance front circularly.
7. DISPLAY from front to rear, moving circularly.

## Sample Input
```text
Menu choice followed by a value for ENQUEUE.
1 = Enqueue, 2 = Dequeue, 3 = Display, 4 = Exit.
```

## Sample Output
```text
Example input:
1
11
1
22
1
33
3
2
3
4

Expected output (key lines):
Inserted: 11
Inserted: 22
Inserted: 33
Queue: 11 22 33
Deleted: 11
Queue: 22 33
```

## Test Cases
1. Enqueue 11, 22, 33; display must show them in that order.
2. Dequeue once; the next display must start with 22.
3. Dequeue until empty; another dequeue must report underflow.
4. Fill all 100 positions; one more enqueue must report overflow.

## Compile and Run
```bash
gcc 2_circular_queue.c -o program
./program
```

