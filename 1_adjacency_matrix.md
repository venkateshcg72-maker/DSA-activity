# Graph Representation Using an Adjacency Matrix

## Problem Statement
Read an undirected graph and represent it using an adjacency matrix. Display the matrix.

## Algorithm
1. Read the number of vertices and edges.
2. Initialize an n by n matrix with zeros.
3. For each edge (u, v), validate both vertices.
4. Set matrix[u][v] and matrix[v][u] to 1 because the graph is undirected.
5. Print the matrix.

## Sample Input
```text
Enter number of vertices n, number of edges m, then m pairs of 0-based vertex numbers.
```

## Sample Output
```text
Input:
4 3
0 1
0 2
1 3

Output:
Adjacency matrix:
0 1 1 0
1 0 0 1
1 0 0 0
0 1 0 0
```

## Test Cases
1. One vertex and zero edges -> matrix contains 0.
2. Two vertices with edge 0 1 -> symmetric off-diagonal 1s.
3. Invalid endpoint (outside 0 to n-1) -> report invalid edge.

## Compile and Run
```bash
gcc 1_adjacency_matrix.c -o program
./program
```

