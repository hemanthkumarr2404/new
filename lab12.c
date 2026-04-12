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

/* Insert a node at the end (for testing) */
void insert_at_end(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    struct Node* curr = head;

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

    /* Traverse to the last node */
    while (curr->next != NULL)
        curr = curr->next;

    curr->next = new_node;
    new_node->prev = curr;
}

/* Delete the last node of the list */
void delete_last_node() {
    /* Case 1: List is empty */
    if (head == NULL) {
        printf("List is empty. Deletion not possible.\n");
        return;
    }

    /* Case 2: Only one node in the list */
    if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Last node deleted. The list is now empty.\n");
        return;
    }

    /* Case 3: More than one node */
    struct Node* curr = head;

    /* Traverse to the last node */
    while (curr->next != NULL)
        curr = curr->next;

    /* Disconnect the last node */
    curr->prev->next = NULL;

    /* Free memory */
    free(curr);

    printf("Last node deleted successfully.\n");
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
    /* Creating the list */
    insert_at_end(10);
    insert_at_end(20);
    insert_at_end(30);
    insert_at_end(40);

    printf("Original List:\n");
    traverse_forward();
    traverse_backward();

    /* Delete the last node */
    delete_last_node();

    printf("\nAfter deleting the last node:\n");
    traverse_forward();
    traverse_backward();

    return 0;
}