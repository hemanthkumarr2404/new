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

/* Insert at Beginning */
void insert_at_beginning(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));

    if (new_node == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    new_node->data = data;
    new_node->prev = NULL;
    new_node->next = head;

    /* If list is not empty, update previous pointer of head */
    if (head != NULL) {
        head->prev = new_node;
    }

    /* Update head */
    head = new_node;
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
    while (curr->next != NULL) {
        curr = curr->next;
    }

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
    /* Insert elements at the beginning */
    insert_at_beginning(30);
    insert_at_beginning(20);
    insert_at_beginning(10);
    insert_at_beginning(5);

    /* Display the list */
    printf("After inserting elements at the beginning:\n");
    traverse_forward();
    traverse_backward();

    return 0;
}