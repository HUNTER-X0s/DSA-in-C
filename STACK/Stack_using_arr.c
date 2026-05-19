#include <stdio.h>
#include <stdlib.h>

struct Stack {
    int top; // index of the top element // -1 when stack is empty
    int size; // maximum size of the stack 
    int* arr; // pointer to the array which will hold the stack elements
};

int isEmpty(struct Stack * ptr) { // function to check if stack is empty
    if(ptr->top == -1){
        return 1;
    }
    else {
        return 0;
    }
} //TC = O(1)

int isFull(struct Stack * ptr){ // function to check if stack is full
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
} //TC = O(1)

void push(struct Stack * ptr, int value){   // function to push an element onto the stack
    if(isFull(ptr)){
        printf("stack overflow\n");
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = value;
    }
} //TC = O(1)

int pop(struct Stack * ptr){
    if(isEmpty(ptr)){
        printf("stack underflow\n");
        return -1;
    }
    else{
        int val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
} //TC = O(1)

int peek(struct Stack * ptr,int i){
    if(ptr->top-i+1 < 0){
        printf("Not a valid position for the stack");
        return -1;
    }
    else{
        return ptr->arr[ptr->top-i+1];
    }
} //TC = O(1)

int stackTop(struct Stack * ptr){
    return ptr->arr[ptr->top];
} //TC = O(1)

int stackBottom(struct Stack * ptr){
    return ptr->arr[0];
} //TC = O(1)

int main() {
    printf("Stack using array\n");

    // struct Stack s;
    // s.size = 100;
    // s.top = -1; 
    // s.arr = (int*)malloc(s.size * sizeof(int));

    struct Stack *sp = (struct Stack *)malloc(sizeof(struct Stack)); //dynamic memory allocation for stack structure
    sp->size = 10; //maximum size of the stack
    sp->top = -1; //initially stack is empty
    sp->arr = (int*)malloc(sp->size * sizeof(int)); //dynamic memory allocation for stack array
    
    //check if stack is empty
    // if(isEmpty(sp)){
    //     printf("Th e stack is empty");
    // }
    // else{
    //     printf("The stack is not empty");
    // }
    // return 0;
    printf("%d\n",isFull(sp));
    printf("%d\n",isEmpty(sp));
    push(sp,56);
    push(sp,36);
    push(sp,16);
    push(sp,26);
    push(sp,66);
    push(sp,76);
    push(sp,86);
    push(sp,596);
    push(sp,560);
    push(sp,568); //pushed 10 elements
    push(sp,561); //stack overflow
    printf("%d\n",isFull(sp));
    printf("%d\n",isEmpty(sp));
    pop(sp);
    printf("%d\n",isFull(sp));
    printf("%d\n",isEmpty(sp));
    printf("popped %d from the stack\n",pop(sp));

    for(int j=1; j<=sp->top+1; j++){
        printf("The value at position %d is %d\n",j,peek(sp,j));
    } 

    printf("%d",stackTop(sp));
    printf("\n");
    printf("%d",stackBottom(sp));

    return 0;
}