#include<stdio.h>
#include<stdlib.h>

int size = 5;
int deque[5];   








                                    

int main()
{
    printf("Double Ended Queue using array implementation.\n");

    insertFront();


    return 0;
}

// struct Node
// {
//     int data;
//     struct Node* next;
// };

// struct Deque
// {
//     struct Node* front;
//     struct Node* rear;
// };

// struct Deque* createDeque()
// {
//     struct Deque* deque = (struct Deque*)malloc(sizeof(struct Deque));
//     deque->front = NULL;
//     deque->rear = NULL;
//     return deque;
// }

// void insertFront(struct Deque* deque, int data)
// {
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->data = data;
//     newNode->next = deque->front;
//     deque->front = newNode;
//     if (deque->rear == NULL)
//         deque->rear = newNode;
// }

// void insertRear(struct Deque* deque, int data)
// {
//     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
//     newNode->data = data;
//     newNode->next = NULL;
//     if (deque->rear == NULL)
//     {
//         deque->front = newNode;
//         deque->rear = newNode;
//     }
//     else
//     {
//         deque->rear->next = newNode;
//         deque->rear = newNode;
//     }
// }

// void deleteFront(struct Deque* deque)
// {
//     if (deque->front == NULL)
//         return;
//     struct Node* temp = deque->front;
//     deque->front = deque->front->next;
//     free(temp);
//     if (deque->front == NULL)
//         deque->rear = NULL;
// }

// void deleteRear(struct Deque* deque)
// {
//     if (deque->rear == NULL)
//         return;
//     if (deque->front == deque->rear)
//     {
//         free(deque->rear);
//         deque->front = NULL;
//         deque->rear = NULL;
//         return;
//     }
//     struct Node* temp = deque->front;
//     while (temp->next != deque->rear)
//         temp = temp->next;
//     free(deque->rear);
//     temp->next = NULL;
//     deque->rear = temp;
// }

// void display(struct Deque* deque)
// {
//     struct Node* temp = deque->front;
//     while (temp != NULL)
//     {
//         printf("%d ", temp->data);
//         temp = temp->next;
//     }
//     printf("\n");
// }

// int main()
// {
//     struct Deque* deque = createDeque();
//     insertRear(deque, 10);
//     insertRear(deque, 20);
//     insertFront(deque, 5);
//     insertFront(deque, 1);
//     printf("Deque after insertions: ");
//     display(deque);
    
//     deleteFront(deque);
//     printf("Deque after deleting front: ");
//     display(deque);
    
//     deleteRear(deque);
//     printf("Deque after deleting rear: ");
//     display(deque);
    
//     return 0;
// }

