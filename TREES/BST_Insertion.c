#include <stdio.h>
#include <stdlib.h>

struct TreeNode
{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode *createNode(int data)
{
    struct TreeNode *newNode = (struct TreeNode *)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void insert(struct TreeNode *root, int key)
{
    struct TreeNode *prev = NULL;
    while (root != NULL)
    {
        prev = root;
        if (key == root->data)
        {
            printf("Duplicate key %d not allowed in BST.\n", key);
            return; // No duplicates allowed
        }
        else if (key < root->data)
        {
            root = root->left;
        }
        else
        {
            root = root->right;
        }
    }
    struct TreeNode *newNode = createNode(key);
    if (key < prev->data)
    {
        prev->left = newNode;
    }
    else
    {
        prev->right = newNode;
    }   
}

int main()
{
    struct TreeNode *p = createNode(5);
    struct TreeNode *p1 = createNode(3);
    struct TreeNode *p2 = createNode(6);
    struct TreeNode *p3 = createNode(1);
    struct TreeNode *p4 = createNode(4);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    insert(p, 7);
    printf("%d\n", p->right->right->data); // Should print 7        
    return 0;
} 