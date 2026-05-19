#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

void circularLLTraversal(struct Node *head) {
    struct Node *ptr = head;
    if (head != NULL) {
        do {
            printf("Element: %d\n", ptr->data);
            ptr = ptr->next;
        } while (ptr != head);
    }
}

struct Node* insertAtBeginning(struct Node* head, int data) {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node* p = head->next;

    while (p->next != head) {
        p = p->next;
    }  // Now p is the last node in the circular linked list

    ptr->data = data;
    p->next = ptr;
    ptr->next = head;
    head = ptr;
    return head;
}

int main() {
    printf("Circular Linked List\n");
    
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    struct Node *fifth;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));
    fifth = (struct Node *)malloc(sizeof(struct Node));

    head->data = 11;
    head->next = second;

    second->data = 22;
    second->next = third;

    third->data = 33;
    third->next = fourth;

    fourth->data = 44;
    fourth->next = fifth;

    fifth->data = 55;
    fifth->next = head; // Making it circular

    // Print the circular linked list
    printf("Circular Linked List before Insertion:\n");
    circularLLTraversal(head);
    
    head = insertAtBeginning(head, 1);
    printf("Circular Linked List after Insertion at Beginning:\n");
    circularLLTraversal(head);

    return 0;
}