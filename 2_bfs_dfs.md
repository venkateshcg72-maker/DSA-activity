# Breadth-First Search and Depth-First Search

## Problem Statement
Represent an undirected graph using an adjacency matrix and perform BFS and DFS from a specified starting vertex.

## Algorithm
1. Read n, m and the undirected edges; build the adjacency matrix.
2. For BFS, mark the start vertex visited and insert it into a queue.
3. Remove a vertex from the queue, print it, and enqueue each unvisited adjacent vertex.
4. For DFS, mark and print the current vertex.
5. Recursively visit each unvisited adjacent vertex.
6. Vertices not connected to the start are not visited.

## Sample Input
```text
Enter n, m, then m edges using 0-based vertices, followed by the start vertex.
```

## Sample Output
```text
Input:
5 4
0 1
0 2
1 3
2 4
0

Output:
BFS: 0 1 2 3 4
DFS: 0 1 3 2 4
```

## Test Cases
1. A single vertex, start 0 -> BFS and DFS both print 0.
2. A path 0-1-2 -> from 0 both print 0 1 2.
3. A disconnected vertex is not printed when starting in another component.
4. Invalid start vertex -> report invalid input.

## Compile and Run
```bash
gcc 2_bfs_dfs.c -o program
./program
```

