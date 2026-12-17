
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node *root = NULL;
struct Node *prev = NULL;

struct Node* createNode(int data) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->lthread = 1;
    newNode->rthread = 1;

    return newNode;
}

void makeThreaded(struct Node *ptr) {
    if (ptr == NULL)
        return;

    if (ptr->lthread == 0)
        makeThreaded(ptr->left);

    if (ptr->left == NULL) {
        ptr->left = prev;
        ptr->lthread = 1;
    }

    if (prev != NULL && prev->right == NULL) {
        prev->right = ptr;
        prev->rthread = 1;
    }

    prev = ptr;

    if (ptr->rthread == 0)
        makeThreaded(ptr->right);
}

struct Node* leftMost(struct Node *ptr) {
    while (ptr != NULL && ptr->lthread == 0)
        ptr = ptr->left;

    return ptr;
}

struct Node* inorderSuccessor(struct Node *ptr) {
    if (ptr->rthread == 1)
        return ptr->right;

    return leftMost(ptr->right);
}

void findPredecessorSuccessor(int key) {
    struct Node *ptr = leftMost(root);
    struct Node *predecessor = NULL;
    struct Node *successor = NULL;

    while (ptr != NULL) {
        if (ptr->data == key) {
            if (ptr->lthread == 1)
                predecessor = ptr->left;

            successor = inorderSuccessor(ptr);
            break;
        }

        ptr = inorderSuccessor(ptr);
    }

    if (ptr == NULL) {
        printf("Node not found\n");
        return;
    }

    if (predecessor != NULL)
        printf("Inorder Predecessor: %d\n",
               predecessor->data);
    else
        printf("No Inorder Predecessor\n");

    if (successor != NULL)
        printf("Inorder Successor: %d\n",
               successor->data);
    else
        printf("No Inorder Successor\n");
}

int main() {
    int key;

    root = createNode(10);

    root->left = createNode(20);
    root->lthread = 0;

    root->right = createNode(30);
    root->rthread = 0;

    root->left->left = createNode(40);
    root->left->lthread = 0;

    root->left->right = createNode(50);
    root->left->rthread = 0;

    makeThreaded(root);

    printf("Enter node value: ");
    scanf("%d", &key);

    findPredecessorSuccessor(key);

    return 0;
}
