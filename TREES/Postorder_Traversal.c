#include<stdio.h>
#include<stdlib.h>

struct TreeNode
{
    int data;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode* createNode(int data)
{
    struct TreeNode *newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void Postorder(struct TreeNode *root)
{
    if(root != NULL){
        Postorder(root->left);
        Postorder(root->right);
        printf("%d ", root->data);
    }
}

int main(){
    struct TreeNode *p = createNode(1);
    struct TreeNode *p1 = createNode(2);
    struct TreeNode *p2 = createNode(3);    
    struct TreeNode *p3 = createNode(4);
    struct TreeNode *p4 = createNode(5);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;
    
    Postorder(p);

    return 0;
}