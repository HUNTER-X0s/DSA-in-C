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

void Inorder(struct TreeNode *root)
{
    if(root != NULL){
        Inorder(root->left);
        printf("%d ", root->data);
        Inorder(root->right);
    }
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

struct TreeNode *inOrderPredecessor(struct TreeNode *root)
{
    root = root->left;
    while (root->right != NULL)
    {
        root = root->right;
    }
    return root;
}

struct TreeNode *deleteNode(struct TreeNode *root, int key)
{
    struct TreeNode *ipre;
    if(root == NULL)
    {
        return NULL;
    }
    if(root->left == NULL && root->right == NULL)
    {
        free(root);
        return NULL;
    }
    if(key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }
    else if(key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }
    else
    {
        ipre = inOrderPredecessor(root);
        root->data = ipre->data;
        root->left = deleteNode(root->left, ipre->data);
    }
    return root;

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

    Inorder(p);
    deleteNode(p, 3);
    printf("\nAfter deletion:\n");     
    Inorder(p);
    return 0;
} 