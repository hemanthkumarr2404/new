//Insert a new node with the given data into the Binary Tree

#include <stdio.h>
#include <stdlib.h>

/* ---------- Structure for Tree Node ---------- */
struct TreeNode {
    int data;                  // Store value of the node
    struct TreeNode* left;     // Pointer to left child
    struct TreeNode* right;    // Pointer to right child
};

/* Root pointer for the binary tree */
struct TreeNode* root = NULL;

/* ---------- Function to create a new node ---------- */
struct TreeNode* createNode(int data) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

/* ---------- Recursive helper for insertion ----------
   Insert nodes in level-order style (left to right)
*/
void insertRecursively(struct TreeNode* node, int data) {
    if (node->left == NULL) {
        node->left = createNode(data);      // Insert as left child
    }
    else if (node->right == NULL) {
        node->right = createNode(data);     // Insert as right child
    }
    else {
        // If both children exist, move deeper into left subtree
        insertRecursively(node->left, data);
    }
}

/* ---------- Public Insert Function ---------- */
void insert(int data) {
    if (root == NULL) {
        root = createNode(data);    // Create root if tree empty
    } else {
        insertRecursively(root, data);
    }
}

/* ---------- Preorder Traversal (Root -> Left -> Right) ---------- */
void preOrderTraversal(struct TreeNode* node) {
    if (node != NULL) {
        printf("%d ", node->data);         // Visit root
        preOrderTraversal(node->left);     // Traverse left subtree
        preOrderTraversal(node->right);    // Traverse right subtree
    }
}

/* ---------- Main Function ---------- */
int main() {

    /* Insert nodes (same as Python example) */
    insert(10);
    insert(5);
    insert(15);
    insert(3);
    insert(7);
    insert(12);
    insert(18);

    /* Print preorder traversal */
    printf("Pre-order Traversal:\n");
    preOrderTraversal(root);

    return 0;
}

