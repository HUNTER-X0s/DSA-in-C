#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* Next;
};

void linkedListTraversal(struct Node* ptr) {
    while (ptr != NULL) {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->Next;
    }
}

struct Node* insertAtBeginning(struct Node* head, int data) {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->Next = head;
    return ptr; 
}

struct Node* insertAtIndex(struct Node* head, int data, int index) {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node* p = head;
    int i = 0;

    while (i != index - 1) {
        p = p->Next; 
        i++;
    }
    ptr->data = data;
    ptr->Next = p->Next;
    p->Next = ptr;   
    return head;
}

struct Node* insertAtEnd(struct Node* head,int data) {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    struct Node* p = head;

    while (p->Next != NULL) {
        p = p->Next;
    }
    ptr->data = data;
    p->Next = ptr;
    ptr->Next = NULL;
    return head;
}

struct Node* insertAfterNode(struct Node* head, struct Node* prevNode, int data) {
    struct Node* ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->Next = prevNode->Next;
    prevNode->Next = ptr;
    return head;
}  

int main() {
    printf("Linked List Insertion\n");
    
    struct Node* head;
    struct Node* second;
    struct Node* third;
    struct Node* fourth;


    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));
    fourth = (struct Node*)malloc(sizeof(struct Node));

    head->data = 5;
    head->Next = second;

    second->data = 12;
    second->Next = third;

    third->data = 33;
    third->Next = fourth;

    fourth->data = 44;
    fourth->Next = NULL;

    printf("Linked List before Insertion:\n");
    linkedListTraversal(head);

    head = insertAtBeginning(head, 1);
    printf("Linked List after Insertion at Beginning:\n"); // head
    linkedListTraversal(head);

    head = insertAtIndex(head, 25, 3 );
    printf("Linked List after Insertion at Index 2:\n");
    linkedListTraversal(head);

    head = insertAtEnd(head, 55);
    printf("Linked List after Insertion at End:\n");
    linkedListTraversal(head);

    head = insertAfterNode(head, second, 22);
    printf("Linked List after Insertion after second node:\n"); 
    linkedListTraversal(head); 

    return 0;
}