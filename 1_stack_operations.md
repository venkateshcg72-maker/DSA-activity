# Stack Operations Using an Array

## Problem Statement
Implement a stack using an array and perform push, pop, peek, and display operations. Detect stack overflow and underflow.

## Algorithm
1. Start with top = -1.
2. For PUSH, check whether top == MAX-1; otherwise increment top and store the value.
3. For POP, check whether top == -1; otherwise print the top value and decrement top.
4. For PEEK, print the top value if the stack is not empty.
5. For DISPLAY, print elements from top to bottom.
6. Repeat until the user selects Exit.

## Sample Input
```text
Menu choice followed by a value for PUSH.
1 = Push, 2 = Pop, 3 = Peek, 4 = Display, 5 = Exit.
```

## Sample Output
```text
Example input:
1
10
1
20
3
4
2
4
5

Expected output (key lines):
Pushed: 10
Pushed: 20
Top element: 20
Stack (top to bottom): 20 10
Popped: 20
Stack (top to bottom): 10
```

## Test Cases
1. Push 10, then 20; peek must show 20.
2. Pop from a non-empty stack; it must remove the most recently pushed value.
3. Pop from an empty stack; it must report underflow.
4. Push more than 100 values; extra pushes must report overflow.

## Compile and Run
```bash
gcc 1_stack_operations.c -o program
./program
```

