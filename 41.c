#include <stdio.h>
 #include <stdlib.h>
 // Link list node
 struct Node {
 int data;
 struct Node* next;
 };
 // Function to create a new node
 struct Node* createNode(int new_data) {
 struct Node* new_node =
(struct Node*)malloc(sizeof(struct
Node));
 new_node->data = new_data;
 new_node->next = NULL;
 return new_node;
 }
 // Counts number of nodes in linked list
 int countNodes(struct Node* head) {
 // Initialize count with 0
 int count = 0;
 // Initialize curr with head of Linked List
 struct Node* curr = head;
 // Traverse till we reach NULL
 while (curr != NULL) {
 // Increment count by 1
 count++;
 // Move pointer to next node
 curr = curr->next;
 }
 // Return the count of nodes
 return count;
 }
 // Driver code
 int main() {
 // Create a hard-coded linked list:
 // 1 -> 3 -> 1 -> 2 -> 1
 struct Node* head = createNode(1);
 head->next = createNode(3);
 head->next->next = createNode(1);
 head->next->next->next = createNode(2);
 head->next->next->next->next = createNode(1);
 // Function call
 printf("Count of nodes is %d", countNodes(head));
 return 0;
 }
