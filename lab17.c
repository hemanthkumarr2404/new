//Insert a new node with the given data into the binary Search tree

#include <stdio.h>
#include <stdlib.h>

/* Structure for Tree Node */
struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};

/* Global root pointer */
struct TreeNode* root = NULL;

/* Create new node */
struct TreeNode* createNode(int data) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

/* Recursive insert helper */
struct TreeNode* insertRecursive(struct TreeNode* current, int data) {
    if (current == NULL)
        return createNode(data);

    if (data < current->data)
        current->left = insertRecursive(current->left, data);
    else
        current->right = insertRecursive(current->right, data);

    return current;
}

/* Insert function (updates root internally) */
void insert(int data) {
    root = insertRecursive(root, data);
}

/* Pre-order traversal */
void preOrderTraversal(struct TreeNode* node) {
    if (node != NULL) {
        printf("%d ", node->data);
        preOrderTraversal(node->left);
        preOrderTraversal(node->right);
    }
}

int main() {

    /* Insert elements manually */
    insert(50);
    insert(30);
    insert(20);
    insert(40);
    insert(70);
    insert(60);
    insert(80);

    printf("Pre-order traversal:\n");
    preOrderTraversal(root);

    return 0;
}

