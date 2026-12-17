PROGRAM 1: INORDER TRAVERSAL
File Name: "inorder_traversal.c"
Problem Statement
Write a C program to implement a threaded binary tree and perform inorder traversal without using recursion or stack.

Algorithm
Start.
Create a binary tree with predefined values.
Initialize left and right thread flags.
Replace NULL pointers with inorder threads.
Find the leftmost node of the tree.
Visit each node and move to its inorder successor.
Continue until all nodes are visited.
Display the inorder traversal.
Stop.

Sample Input
The program uses predefined values: 10, 20, 30, 40, 50.

Sample Output
Inorder Traversal: 40 20 50 10 30

Time Complexity: O(n)

Space Complexity: O(1) auxiliary space for traversal.

PROGRAM 2: INORDER PREDECESSOR
File Name: "inorder_predecessor.c"
Problem Statement
Write a C program to implement a threaded binary tree and find the inorder predecessor of a given node.

Algorithm
Start.
Create a binary tree with predefined values.
Initialize left and right thread flags.
Replace NULL pointers with inorder threads.
Read the node value from the user.
Traverse the tree using inorder threads.
Find the given node.
Identify its inorder predecessor using the left thread.
Display the inorder predecessor.
Stop.

Sample Input
Enter node value: 20

Sample Output
Inorder Predecessor: 40

Time Complexity: O(n)

Space Complexity: O(1) auxiliary space for traversal.
