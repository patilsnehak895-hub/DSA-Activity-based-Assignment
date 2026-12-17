TREES AND TREE TRAVERSALS
PROGRAM 1: BINARY TREE TRAVERSAL
Problem Statement
Write a C program to create a binary tree and perform Inorder, Preorder and Postorder traversal operations.

Algorithm
Start.
Create a binary tree with nodes.
For Inorder, visit Left → Root → Right.
For Preorder, visit Root → Left → Right.
For Postorder, visit Left → Right → Root.
Display all traversal results.
Stop.
  
Sample Input
text
        1
       / \
      2   3
     / \
    4   5

Sample Output
text
Inorder Traversal: 4 2 5 1 3
Preorder Traversal: 1 2 4 5 3
Postorder Traversal: 4 5 2 3 1

Test Cases
Test Case	Expected Output
Tree with 5 nodes	4 2 5 1 3 (Inorder)
Single node	1
Empty tree	No output

Time Complexity
O(n), where n is the number of nodes.

Space Complexity
O(h), where h is the height of the tree.

PROGRAM 2: BINARY TREE LEVEL ORDER TRAVERSAL
Problem Statement
Write a C program to create a binary tree and perform Level Order Traversal using a queue.

Algorithm
Start.
Create a binary tree.
Insert the root node into the queue.
Remove the front node and display its data.
Insert its left child into the queue if it exists.
Insert its right child into the queue if it exists.
Repeat until the queue becomes empty.
Stop.
  
Sample Input
text
        1
       / \
      2   3
     / \ / \
    4  5 6  7

Sample Output
text
Level Order Traversal:
1 2 3 4 5 6 7

Test Cases
Test Case	Expected Output
Tree with 7 nodes	1 2 3 4 5 6 7
Single node	1
Empty tree	No output

Time Complexity
O(n), where n is the number of nodes.

Space Complexity
O(n), for storing nodes in the queue.

