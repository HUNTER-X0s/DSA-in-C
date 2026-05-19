#include <stdio.h>
#include <stdlib.h>

struct Node {  // Definition of a node in the linked list
    int data; // Data part of the node 
    struct Node* next; // Pointer to the next node // self referential structure
};

void LinkedListTraversal(struct Node* ptr) { // Function to traverse the linked list
    while (ptr != NULL) { // Loop until the end of the linked list
        printf("Element : %d\n", ptr->data); // Print the data of the current node
        ptr = ptr->next; // Move to the next node
    }
}

int main() {
    printf("Linked List Traversal\n");
     
     // Creating nodes
    struct Node* head;
    struct Node* second;
    struct Node* third;  

    // Allocating memory for nodes in the linked list in heap
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));

    // Assigning data and linking nodes
    head->data = 1; // Assign data to first node    
    head->next = second; // Link first node with second node
    second->data = 2; // Assign data to second node
    second->next = third; // Link second node with third node
    third->data = 3; // Assign data to third node
    third->next = NULL; // End of the linked list  // next of third node is NULL

    LinkedListTraversal(head); // Traversing the linked list starting from head
                                              
    return 0;
}