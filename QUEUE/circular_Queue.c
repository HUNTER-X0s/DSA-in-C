#include<stdio.h>
#include<stdlib.h>

struct circularQueue{
    int f;
    int r;
    int size;
    int * arr;
};

int isEmpty(struct circularQueue * q){
    if(q->r == q->f){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct circularQueue * q){
    if((q->r+1) % q->size == q->f){
        return 1;
    }
    else{
        return 0;
    }
}

void enqueue(struct circularQueue * q, int val){
    if(isFull(q)){
        printf("Queue overflow");
    }
    else{
        q->r = (q->r+1) % q->size;
        q->arr[q->r] = val;
        printf("Enqueued Element : %d\n",val);
    }   
}

int dequeue(struct circularQueue * q){
    if(isEmpty(q)){
        printf("Queue underflow");
    }
    else{
        q->f = (q->f+1) % q->size;
        int x = q->arr[q->f];
        return x;
    }
}

int main(){
    printf("circular Queue using array\n");

    struct circularQueue * q = (struct circularQueue *) malloc(sizeof(struct circularQueue));
    q->arr = (int *) malloc(sizeof(int));
    q->f = q->r = 0;
    q->size = 4;

    enqueue(q,7);
    enqueue(q,9);
    enqueue(q,4);
    printf("Dequeuing Element %d\n",dequeue(q));
    printf("Dequeuing Element %d\n",dequeue(q));
     printf("Dequeuing Element %d\n",dequeue(q));

    enqueue(q,34);
    enqueue(q,67);
    enqueue(q,45);

    if(isEmpty(q)){
        printf("Queue is empty\n");
    }
    if(isFull(q)){
        printf("Queue is full\n");
    }

    return 0;
}