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

/* Delete a node containing a specific key value */
void delete_key(int key) {
    struct Node* curr = head;

    /* Case 1: List is empty */
    if (head == NULL) {
        printf("List is empty. Deletion not possible.\n");
        return;
    }

    /* Search for the node containing the key */
    while (curr != NULL && curr->data != key) {
        curr = curr->next;
    }

    /* Case 2: Key not found */
    if (curr == NULL) {
        printf("Key %d not found in the list.\n", key);
        return;
    }

    /* Case 3: Node to be deleted is the first node */
    if (curr == head) {
        head = curr->next;
        if (head != NULL)
            head->prev = NULL;
        free(curr);
        printf("Node with key %d deleted.\n", key);
        return;
    }

    /* Case 4: Node is in the middle or at the end */
    if (curr->next != NULL)
        curr->next->prev = curr->prev;

    curr->prev->next = curr->next;

    free(curr);
    printf("Node with key %d deleted.\n", key);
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

    /* Delete node with key 20 */
    delete_key(20);
    printf("\nAfter deleting key 20:\n");
    traverse_forward();
    traverse_backward();

    /* Delete first node */
    delete_key(10);
    printf("\nAfter deleting key 10:\n");
    traverse_forward();
    traverse_backward();

    /* Delete last node */
    delete_key(40);
    printf("\nAfter deleting key 40:\n");
    traverse_forward();
    traverse_backward();

    /* Attempt to delete a non-existent key */
    delete_key(100);

    return 0;
}