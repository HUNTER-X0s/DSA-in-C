#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *Prev;
    struct Node *Next;
};  

void DoublyLLTraversal(struct Node *ptr) {
    while (ptr != NULL) {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->Next;
    }
}

struct Node * insertAtBeginning(struct Node *head, int data){
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->Next = head;
    ptr->Prev = NULL;
    head = ptr;
    return head;
}

struct Node * insertAtEnd(struct Node *head, int data){
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
    ptr->data = data;
    while(p->Next != NULL){
        p = p->Next;
    }
    p->Next = ptr;
    ptr->Next = NULL;
    ptr->Prev = p;

    return head;
    
}

struct Node* insertAtIndex(struct Node *head, int data, int index) {
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    struct Node *p = head;
     ptr->data = data;

     int i = 0;
    while(i != index-1){
        p = p->Next;
        i++;
    }
    ptr->Next = p->Next;
    ptr->Prev = p;
    p->Next = ptr;
    return head;  
}

struct Node* insertAfterNode(struct Node *head, struct Node *prevNode, int data){
    struct Node *ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->Next = prevNode->Next;
    ptr->Prev = prevNode;
    prevNode->Next = ptr;
    return head;
}

int main() {
    printf("Doubly Linked List\n");
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    
    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));    
    third = (struct Node *)malloc(sizeof(struct Node));
    fourth = (struct Node *)malloc(sizeof(struct Node));

    head->data = 11;
    head->Prev = NULL;
    head->Next = second;

    second->data = 22;
    second->Prev = head;
    second->Next = third;

    third->data = 33;
    third->Prev = second;
    third->Next = fourth;

    fourth->data = 44;
    fourth->Prev = third;
    fourth->Next = NULL;

    printf("Doubly Linked List before Insertion:\n");
    DoublyLLTraversal(head);

    printf("Doubly Linked List after Insertion at Beginning:\n");
    head = insertAtBeginning(head, 5);
    DoublyLLTraversal(head);

    printf("Linked List after Insertion at End:\n");
    head = insertAtEnd(head, 55);
    DoublyLLTraversal(head);

    printf("Linked List after Insertion at Index 2:\n");
    head = insertAtIndex(head, 15, 2);
    DoublyLLTraversal(head);

    printf("Linked List after Insertion after second node:\n");
    head = insertAfterNode(head, second, 7);
    DoublyLLTraversal(head);


    return 0;
}