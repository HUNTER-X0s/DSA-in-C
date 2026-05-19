#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* front = NULL;
struct Node* rear = NULL;

int isEmpty(struct Node* front) {
    if (front == NULL) {
        return 1;
    }
    else {
        return 0;
    }
}

int isFull() {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    if (n == NULL) {
        return 1;
    }
    else {
        free(n);
        return 0;
    }
}

void LL_Traversal(struct Node * ptr){
    while(ptr != NULL){
        printf("%d\n",ptr->data);
        ptr = ptr->next;
    }
}


void enqueue(int x) {
    if (isFull()) {
        printf("Queue overflow\n");
    }
    else {
        struct Node* n = (struct Node*)malloc(sizeof(struct Node));
        n->data = x;
        n->next = NULL;
        if (front == NULL) {
            front = rear = n;
        }
        else {
            (rear)->next = n;
            rear = n;
        }
    }
}

int dequeue() {
    int x = -1;
    if (isEmpty(front)) {
        printf("Queue underflow\n");
    }
    else {
        struct Node* p = front;
        front = front->next;
        x = p->data;
        free(p);
    }
    return x;
}

int main() {
    printf("Queue using linked list\n");

    LL_Traversal(front);
    printf("Dequeue element is %d\n",dequeue());
    enqueue(34);
    enqueue(45);
    enqueue(56);

    printf("Dequeue element is %d\n",dequeue());
    printf("Dequeue element is %d\n",dequeue());

    LL_Traversal(front);
    return 0;
}
