#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node * next;
};

void LL_Traversal(struct Node * ptr){
    while(ptr != NULL){
        printf("%d\n",ptr->data);
        ptr = ptr->next;
    }
}

int isEmpty(struct Node * top) {
    if(top == NULL){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct Node * top) {
    struct Node * n = (struct Node *)malloc(sizeof(struct Node));
    
    if(n == NULL){
        return 1;
    }
    else{
        return 0;
    }
}

struct Node * push(struct Node * top, int x) {
    if (isFull(top))
    {
        printf("Stack Overflow\n");
    }
    else{
        struct Node * n = (struct Node *)malloc(sizeof(struct Node));
        n->data = x;
        n->next = top;
        top = n;
        return top;
    }
    
}

int pop(struct Node ** top) {
    if(isEmpty(*top)){
        printf("Stack Underflow\n");
    }
    else{
        struct Node * p = *top;
        *top = (*top)->next;
        int x = p->data;
        free(p);
        return x;
    }
}

int peek(struct Node * top,int pos) {
    if(isEmpty(top)){
        printf("Stack is empty\n");
        return -1;
    }
    else{
        struct Node * ptr = top;
       for (int i = 0; (i < pos-1 && ptr != NULL); i++){ // Loop to traverse the stack until the desired position is reached or the end of the stack is reached // pos-1 because we want to stop at the desired position 
            ptr = ptr->next; 
       }
        if(ptr != NULL){
            return ptr->data;
        }
        else{
            printf("Not a valid position\n");
            return -1;
        }
    }
}

int stackTop(struct Node * top) {
    if(isEmpty(top)){
        printf("Stack is empty\n");
        return -1;
    }
    else{
        return top->data;
    }
}
int stackBottom(struct Node * top) {
    if(isEmpty(top)){
        printf("Stack is empty\n");
        return -1;
    }
    else{
        struct Node * ptr = top;
        while(ptr->next != NULL){
            ptr = ptr->next;
        }
        return ptr->data;
    }
}

int main() {
    printf("stack using Linked List\n");
    struct Node * top = NULL;

    printf("%d\n",isFull(top));
    printf("%d\n",isEmpty(top));

    top = push(top,5);
    top = push(top,10);
    top = push(top,15);

    int element = pop(&top);
    printf("Popped element is %d\n",element);   
    printf("Element at position 2 is %d\n",peek(top,2));

    LL_Traversal(top);

    return 0;
} 