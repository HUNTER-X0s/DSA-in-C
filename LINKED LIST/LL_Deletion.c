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

struct Node* deleteAtBeginning(struct Node* head) {
    struct Node* ptr = head;
    head = head->Next;
    free(ptr);
    return head;  

}

struct Node* deleteAtIndex(struct Node* head, int index) {
    struct Node* p = head;
    struct Node* q = head->Next;
    int i = 0;

    while (i != index - 1) {
        p = p->Next;
        q = q->Next;
        i++;
    }
    p->Next = q->Next;
    free(q);
    return head;
}

struct Node* deleteAtEnding(struct Node* head) {
    struct Node* p = head;
    struct Node* q = head->Next;

    while (q->Next != NULL) {
        p = p->Next;
        q = q->Next;
    }
    p->Next = NULL;
    free(q);
    return head;
}

struct Node* deleteAfterNode(struct Node* head, struct Node* prevNode) {
    struct Node* p = prevNode;
    struct Node* q = prevNode->Next;

    p->Next = q->Next;
    free(q);
    return head;
}

struct Node* deleteValue(struct Node* head, int value) {
    struct Node* p = head;
    struct Node* q = head->Next;

    while (q->Next != NULL && q->data != value) {
        p = p->Next;
        q = q->Next;
    }

    if (q->data == value) {
        p->Next = q->Next;
        free(q);
    }
    return head;
}

int main() {

    struct Node* head;
    struct Node* second;        
    struct Node* third;
    struct Node* fourth;
    struct Node* fifth;

    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));     
    third = (struct Node*)malloc(sizeof(struct Node));
    fourth = (struct Node*)malloc(sizeof(struct Node));
    fifth = (struct Node*)malloc(sizeof(struct Node));

    head->data = 11;
    head->Next = second;        

    second->data = 22;
    second->Next = third;

    third->data = 33;
    third->Next = fourth;

    fourth->data = 44;
    fourth->Next = fifth;

    fifth->data = 55;
    fifth->Next = NULL;

    printf("Linked List Deletion\n");

    printf("Linked List before Deletion:\n");
    linkedListTraversal(head);

    head = deleteAtBeginning(head);
    printf("Linked List after Deletion at Beginning:\n");
    linkedListTraversal(head);

    head = deleteAtIndex(head, 2);
    printf("Linked List after Deletion at Index 2:\n"); 
    linkedListTraversal(head);

    head = deleteAtEnding(head);
    printf("Linked List after Deletion at End:\n");     
    linkedListTraversal(head);

    head = deleteAfterNode(head, second);
    printf("Linked List after Deletion after second node:\n");
    linkedListTraversal(head);

    head = deleteValue(head, 33);
    printf("Linked List after Deletion of value 33:\n");
    linkedListTraversal(head);

    return 0;
}