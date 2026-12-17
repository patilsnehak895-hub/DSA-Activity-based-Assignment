
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node* createNode(int data)
{
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->lthread = 1;
    newNode->rthread = 1;

    return newNode;
}

struct Node* leftMost(struct Node* node)
{
    while (node != NULL && node->lthread == 0)
        node = node->left;

    return node;
}

void inorder(struct Node* root)
{
    struct Node* current = leftMost(root);

    while (current != NULL)
    {
        printf("%d ", current->data);

        if (current->rthread == 1)
            current = current->right;
        else
            current = leftMost(current->right);
    }
}

int main()
{
    struct Node* root = createNode(20);

    root->left = createNode(10);
    root->right = createNode(30);

    root->lthread = 0;
    root->rthread = 0;

    root->left->right = root;
    root->right->left = root;

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
