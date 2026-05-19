#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Stack {
    int top;
    int size;
    char* arr;
};

int isEmpty(struct Stack * ptr){
    if(ptr->top == -1){
        return 1;
    }
    else {
        return 0;
    }
} //TC = O(1)

int isFull(struct Stack * ptr){
    if(ptr->top == ptr->size-1){
        return 1;
    }
    else {
        return 0;
    }
} //TC = O(1)

void push(struct Stack * ptr, int val){
    if(isFull(ptr)){
        printf("stack overflow\n");
    }
    else{
        ptr->top++;
        ptr->arr[ptr->top] = val;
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

int stackTop(struct Stack * ptr){
    return ptr->arr[ptr->top];
} //TC = O(1)

int stackBottom(struct Stack * ptr){
    return ptr->arr[0];
} //TC = O(1)

int isOperator(char ch){
    if(ch == '+' || ch == '-' || ch == '*' || ch == '/'){
        return 1;
    }
    else {
        return 0;
    }
} //TC = O(1)

int precedence(char ch){
    if(ch == '+' || ch == '-'){
        return 1;
    }
    else if(ch == '*' || ch == '/'){
        return 2;
    }
    else {
        return -1;
    }
} //TC = O(1)

char * infixToPostfix(char * infix){
    struct Stack * sp = (struct Stack *)malloc(sizeof(struct Stack));
    sp->size = strlen(infix)+1;
    sp->top = -1; 
    sp->arr = (char*)malloc(sp->size * sizeof(char));

    char * postfix = (char*)malloc((strlen(infix)+10) * sizeof(char));
    int i = 0; //track infix traversal
    int j = 0; //track postfix addition

    while(infix[i] != '\0')  {
        if(! isOperator(infix[i])){
            postfix[j] = infix[i];
            j++;
            i++;
        }
        else {
            if(precedence(infix[i]) > precedence(stackTop(sp))){
                push(sp, infix[i]);
                i++;
            }
            else {
                postfix[j] = pop(sp);
                j++;
            }
        }
    }
    while(!isEmpty(sp)){
         postfix[j] = pop(sp);
        j++;
    }
    postfix[j] = '\0';
    return postfix;
}

int main() {
    printf("Infix to postfix conversion\n");

    char * infix = "a-b+t/6";;
    printf("Postfix expression: %s\n", infixToPostfix(infix));


    return 0;
}