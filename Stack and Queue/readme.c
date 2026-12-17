STACK AND QUEUE IMPLEMENTATION IN C
1. STACK IMPLEMENTATION USING ARRAY
Problem Statement
Write a C program to implement a stack using an array and perform PUSH, POP, PEEK and
DISPLAY operations following the LIFO (Last In, First Out) principle.

Algorithm
Start.
Initialize top = -1.
Display the stack operations menu.
PUSH: Insert an element at the top of the stack.
POP: Delete the top element.
PEEK: Display the top element.
DISPLAY: Print all stack elements.
Check stack overflow and underflow conditions.
Repeat until the user selects Exit.
Stop.
  
Sample Input
text
Push: 10
Push: 20
Push: 30
Display

Sample Output
text
Stack elements:
30 20 10

Pop: 30
Peek: 20

Test Cases
Test Case	Expected Output
Push 10	10 inserted
Push 20	20 inserted
Pop	20 deleted
Peek	10
Pop empty stack	Stack Underflow
Push into full stack	Stack Overflow

Time Complexity
Operation	Complexity
PUSH	O(1)
POP	O(1)
PEEK	O(1)
DISPLAY	O(n)

Space Complexity
O(n), where n is the maximum size of the stack.
  
2. QUEUE IMPLEMENTATION USING ARRAY
  
Problem Statement
Write a C program to implement a queue using an array and perform ENQUEUE, DEQUEUE, PEEK and 
DISPLAY operations following the FIFO (First In, First Out) principle.

Algorithm
Start.
Initialize front = -1 and rear = -1.
Display the queue operations menu.
ENQUEUE: Insert an element at the rear.
DEQUEUE: Delete an element from the front.
PEEK: Display the front element.
DISPLAY: Print all queue elements.
Check queue overflow and underflow conditions.
Repeat until the user selects Exit.
Stop.
  
Sample Input
text
Enqueue: 10
Enqueue: 20
Enqueue: 30
Display

Sample Output
text
Queue elements:
10 20 30
Dequeue: 10
Peek: 20

Test Cases
Test Case	Expected Output
Enqueue 10	10 inserted
Enqueue 20	20 inserted
Dequeue	10 deleted
Peek	20
Dequeue empty queue	Queue Underflow
Enqueue into full queue	Queue Overflow

Time Complexity
Operation	Complexity
ENQUEUE	O(1)
DEQUEUE	O(1)
PEEK	O(1)
DISPLAY	O(n)

Space Complexity
O(n), where n is the maximum size of the queue.
