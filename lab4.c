#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;


void insert_at_end(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    struct Node* curr = head;

    new_node->data = data;
    new_node->next = NULL;

    if (head == NULL) {
        head = new_node;
        return;
    }

    while (curr->next != NULL)
        curr = curr->next;

    curr->next = new_node;
}


void traverse() {
    struct Node* curr = head;
    while (curr != NULL) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}


void delete_from_beginning() {
    struct Node* curr;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    curr = head;
    head = head->next;
    free(curr);
}

int main() {
    insert_at_end(10);
    insert_at_end(20);
    insert_at_end(30);

    printf("Before deletion:\n");
    traverse();

    delete_from_beginning();

    printf("After deleting from beginning:\n");
    traverse();

    return 0;
}


