 HASHING.
PROGRAM 1: HASHING USING LINEAR PROBING
Problem Statement
Write a C program to implement a hash table using linear probing to resolve collisions and display the hash table.

 Algorithm
1. Start.
2. Initialize the hash table with -1.
3. Read the number of elements.
4. Read the elements to be inserted.
5. Calculate the hash index using the hash function (key % size).
6. If the position is occupied, check the next position.
7. Repeat until an empty position is found.
8. Insert the element into the empty position.
9. Display the hash table.
10. Stop.
  
  Sample Input
Enter number of elements: 5
Enter elements:
23 43 13 27 37

  Sample Output
Hash Table:
0 : -1
1 : -1
2 : -1
3 : 23
4 : 43
5 : 13
6 : -1
7 : 27
8 : 37
9 : -1
  
 Time Complexity
 Insertion: O(1) average case.
 Insertion: O(n) worst case.

 Space Complexity
 O(SIZE) for the hash table.

 PROGRAM 2: HASHING USING SEPARATE CHAINING
 Problem Statement
Write a C program to implement a hash table using separate chaining to resolve collisions and display the hash table.
  
 Algorithm
1. Start.
2. Create a hash table with linked list pointers.
3. Initialize all positions to NULL.
4. Read the number of elements.
5. Read the elements to be inserted.
6. Calculate the hash index using the hash function (key % size).
7. Create a new node for each element.
8. Insert the new node at the beginning of the linked list at the calculated index.
9. Display the hash table with linked list elements.
10. Stop.

 Sample Input
Enter number of elements: 5
Enter elements:
23 43 13 27 37

  Sample Output
Hash Table:
0 : NULL
1 : NULL
2 : NULL
3 : 37 -> 27 -> 13 -> 43 -> 23 -> NULL
4 : NULL
5 : NULL
6 : NULL
7 : NULL
8 : NULL
9 : NULL

Time Complexity
Insertion: O(1) average case.
 Insertion: O(n) worst case.

  Space Complexity
 O(SIZE + n) for the hash table and linked list nodes.
