 BINARY SEARCH TREE (BST)
 PROGRAM 1: INSERTION AND INORDER TRAVERSAL
 Problem Statement
Write a C program to create a Binary Search Tree by inserting elements and display the elements using inorder traversal.

  Algorithm
1. Start.
2. Create a structure for the tree node.
3. Read the number of elements.
4. Insert the first element as the root node.
5. Compare each new element with the root node.
6. Insert smaller elements into the left subtree.
7. Insert greater elements into the right subtree.
8. Perform inorder traversal (Left, Root, Right).
9. Display the elements in sorted order.
10. Stop.

 Sample Input
Enter number of elements: 7
Enter elements:
50 30 70 20 40 60 80

 Sample Output
Inorder Traversal: 20 30 40 50 60 70 80

 Time Complexity
 Insertion: O(h) per element.
 Inorder traversal: O(n).
 Worst-case insertion: O(n) per element.

Space Complexity

 Tree storage: O(n).
 Recursive insertion and traversal: O(h) auxiliary space.


PROGRAM 2: SEARCHING AN ELEMENT IN BST

Problem Statement
Write a C program to create a Binary Search Tree and search for a given element using the Binary Search Tree property.

 Algorithm
1. Start.
2. Create a structure for the tree node.
3. Insert elements into the Binary Search Tree.
4. Read the element to be searched.
5. Compare the search element with the root node.
6. If both are equal, display the element found.
7. If the search element is smaller, search the left subtree.
8. If the search element is greater, search the right subtree.
9. If the element is not found, display an appropriate message.
10. Stop.

  Sample Input
Enter number of elements: 7
Enter elements:
50 30 70 20 40 60 80
Enter element to search: 40

  Sample Output
Element 40 found in BST.
  
 Time Complexity
 Searching: O(h).
 Average case (balanced BST): O(log n).
 Worst case (skewed BST): O(n).
 Creating the BST: O(n log n) average, O(n²) worst case.

Space Complexity
Tree storage: O(n).
 Recursive searching: O(h) auxiliary space.
