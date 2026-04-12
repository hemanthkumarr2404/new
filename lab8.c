#include <stdio.h>
#include <stdlib.h>

/* Node definition for Doubly Linked List */
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

/* Global head pointer */
struct Node* head = NULL;

/* Utility Function: Insert at End (to create initial list) */
void insert_at_end(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    
    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    new_node->data = data;
    new_node->next = NULL;
    new_node->prev = NULL;

    /* If list is empty */
    if (head == NULL) {
        head = new_node;
        return;
    }

    struct Node* curr = head;
    while (curr->next != NULL)
        curr = curr->next;

    curr->next = new_node;
    new_node->prev = curr;
}

/* Insert After a Given Key */
void insert_after_key(int key, int data) {
    struct Node* curr = head;

    /* Traverse until key is found */
    while (curr != NULL && curr->data != key)
        curr = curr->next;

    /* If key is not found */
    if (curr == NULL) {
        printf("Key %d not found in the list.\n", key);
        return;
    }

    /* Create new node */
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    new_node->data = data;

    /* Adjust pointers */
    new_node->next = curr->next;
    new_node->prev = curr;

    if (curr->next != NULL)
        curr->next->prev = new_node;

    curr->next = new_node;

    printf("Inserted %d after key %d.\n", data, key);
}

/* Forward Traversal */
void traverse_forward() {
    struct Node* curr = head;

    if (curr == NULL) {
        printf("List is empty\n");
        return;
    }

    printf("Forward Traversal: ");
    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->next != NULL)
            printf(" <-> ");
        curr = curr->next;
    }
    printf("\n");
}

/* Backward Traversal */
void traverse_backward() {
    struct Node* curr = head;

    if (curr == NULL) {
        printf("List is empty\n");
        return;
    }

    /* Move to the last node */
    while (curr->next != NULL)
        curr = curr->next;

    printf("Backward Traversal: ");
    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->prev != NULL)
            printf(" <-> ");
        curr = curr->prev;
    }
    printf("\n");
}

/* Main Function */
int main() {
    /* Creating initial list */
    insert_at_end(10);
    insert_at_end(20);
    insert_at_end(30);

    printf("Original List:\n");
    traverse_forward();
    traverse_backward();

    /* Insert after a given key */
    insert_after_key(20, 25);

    printf("\nAfter inserting 25 after key 20:\n");
    traverse_forward();
    traverse_backward();

    /* Attempt insertion with a missing key */
    insert_after_key(50, 60);

    return 0;
}