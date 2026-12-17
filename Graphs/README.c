 GRAPH – DEPTH FIRST SEARCH (DFS)
 PROGRAM 1: GRAPH REPRESENTATION USING ADJACENCY MATRIX
 Problem Statement
Write a C program to represent an undirected graph using an adjacency matrix and display the adjacency matrix.

  Algorithm6
1. Start.
2. Read the number of vertices and edges.
3. Initialize the adjacency matrix with zeros.
4. Read the edges of the graph.
5. Set the corresponding matrix elements to 1.
6. Display the adjacency matrix.
7. Stop.

Sample Input
Enter number of vertices: 4
Enter number of edges: 4
Enter edges (u v):
0 1
0 2
1 2
2 3

Sample Output
Adjacency Matrix:
0 1 1 0
1 0 1 0
1 1 0 1
0 0 1 0

Time Complexity:** O(V²)

Space Complexity:** O(V²)


 PROGRAM 2: DEPTH FIRST SEARCH (DFS) TRAVERSAL
 Problem Statement
Write a C program to represent an undirected graph using an adjacency matrix and perform Depth First Search (DFS) traversal starting from a given vertex.

Algorithm
1. Start.
2. Read the number of vertices and edges.
3. Initialize the adjacency matrix with zeros.
4. Read the edges and construct the graph.
5. Read the starting vertex.
6. Mark the starting vertex as visited.
7. Display the visited vertex.
8. Visit an unvisited adjacent vertex recursively.
9. Repeat until all reachable vertices are visited.
10. Stop.

Sample Input
Enter number of vertices: 4
Enter number of edges: 4
Enter edges (u v):
0 1
0 2
1 2
2 3
Enter starting vertex: 0

Sample Output
DFS Traversal: 0 1 2 3

Time Complexity:** O(V²)

Space Complexity:** O(V²)
