#include <stdio.h>
#include <stdlib.h>

struct Queue {
    int front;
    int rear;
    int size;
    int* arr;
}; 

int isEmpty(struct Queue * q){
    if(q->front == q->rear){
        return 1;
    }
    else {
        return 0;
    }
}

int isFull(struct Queue * q){
    if(q->rear == q->size-1){
        return 1;
    }
    else {
        return 0;
    }
}

void enqueue(struct Queue * q, int val){
    if(isFull(q)){
        printf("Queue overflow\n");
    }
    else {
        q->rear++;
        q->arr[q->rear] = val;
    }
}

void dequeue(struct Queue * q){
    if(isEmpty(q)){
        printf("Queue underflow\n");
    }
    else {
        q->front++;
        int x = q->arr[q->front];
        printf("Dequeued element: %d\n", x);
    }
}

int main() {
    printf("Queue using array\n");
    
    struct Queue * q = (struct Queue *)malloc(sizeof(struct Queue));
    q->size = 5;
    q->front = q->rear = -1;
    q->arr = (int *)malloc(q->size * sizeof(int));

    enqueue(q, 12);
    enqueue(q, 15);
    enqueue(q, 1);

    printf("Queue elements are: ");

        for(int i = q->front + 1; i <= q->rear; i++){
            printf("%d ", q->arr[i]);
        }

        printf("\n");

        dequeue(q); 

    // printf("Dequeue element: %d\n", q->arr[q->front+1]);
    // dequeue(q);  

    printf("Queue elements after dequeueing are: ");
    for(int i = q->front + 1; i <= q->rear; i++){
            printf("%d\n", q->arr[i]);
        }

    return 0;
}