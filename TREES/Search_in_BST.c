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

struct TreeNode *search(struct TreeNode *root, int key)
{
    if (root == NULL){
        return NULL;
    }
    if (root->data == key)
    {
        return root;
    }
    else if (key < root->data)
    {
        return search(root->left, key);
    }
    else
    {
        return search(root->right, key);
    }
}

struct TreeNode *iterativeSearch(struct TreeNode *root, int key)
{
    while (root != NULL)
    {
        if (root->data == key)
        {
            return root;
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
    return NULL;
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

// RECURSIVE SEARCH IN BST

    struct TreeNode *result = search(p, 4);
    if (result != NULL)
    {
        printf("Node found with data: %d\n", result->data);
    }
    else
    {
        printf("Node not found\n");
    }


// ITERATIVE SEARCH IN BST

    struct TreeNode *result = iterativeSearch(p, 4);
    if (result != NULL)
    {
        printf("Node found with data: %d\n", result->data);
    }
    else
    {
        printf("Node not found\n");
    }

    return 0;
}


