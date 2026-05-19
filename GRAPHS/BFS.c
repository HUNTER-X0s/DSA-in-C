#include <stdio.h>
#include <stdlib.h>

struct Queue
{
    int front;
    int rear;
    int size;
    int *arr;
};

int isEmpty(struct Queue *q)
{
    return (q->front == q->rear);
}

int isFull(struct Queue *q)
{
    return (q->rear == q->size - 1);
}

void enqueue(struct Queue *q, int val)
{
    if (isFull(q))
    {
        printf("Queue overflow\n");
    }
    else
    {
        q->rear++;
        q->arr[q->rear] = val;
    }
}

int dequeue(struct Queue *q)
{
    if (isEmpty(q))
    {
        printf("Queue underflow\n");
        return -1;
    }
    else
    {
        q->front++;
        return q->arr[q->front];
    }
}

int main()
{
    printf("Queue using array\n");

    struct Queue *q = (struct Queue *)malloc(sizeof(struct Queue));
    q->size = 100;
    q->front = q->rear = -1;
    q->arr = (int *)malloc(q->size * sizeof(int));

    // BFS implementation
    int node;
    int start = 0;
    int visited[7] = {0};

    int adj[7][7] = {
        {0, 1, 1, 0, 0, 0, 0},
        {1, 0, 1, 1, 0, 0, 0},
        {1, 1, 0, 1, 1, 0, 0},
        {0, 1, 1, 0, 1, 1, 0},
        {0, 0, 1, 1, 0, 1, 1},
        {0, 0, 0, 1, 1, 0, 1},
        {0, 0, 0, 0, 1, 1, 0}
    };

    printf("BFS traversal: %d ", start);
    visited[start] = 1;
    enqueue(q, start);

    while (!isEmpty(q))
    {
        node = dequeue(q);

        if (node == -1)
            continue;

        for (int j = 0; j < 7; j++)
        {
            if (adj[node][j] == 1 && visited[j] == 0)
            {
                printf("%d ", j);
                visited[j] = 1;
                enqueue(q, j);
            }
        }
    }

    // Free memory
    free(q->arr);
    free(q);

    return 0;
}