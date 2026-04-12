#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;


void insert_at_end(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    struct Node* temp = head;

    new_node->data = data;
    new_node->next = NULL;

    if (head == NULL) {
        head = new_node;
        return;
    }

    while (temp->next != NULL)
        temp = temp->next;

    temp->next = new_node;
}


void traverse() {
    struct Node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


void delete_given_data(int data) {
    struct Node* current = head;
    struct Node* prev = NULL;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    if (current->data == data) {
        head = current->next;
        free(current);
        return;
    }

    while (current != NULL && current->data != data) {
        prev = current;
        current = current->next;
    }

    if (current == NULL) {
        printf("Data not found.\n");
        return;
    }

    prev->next = current->next;
    free(current);
}

int main() {
    insert_at_end(10);
    insert_at_end(20);
    insert_at_end(30);
    insert_at_end(40);

    printf("Before deletion:\n");
    traverse();

    delete_given_data(30);

    printf("After deleting 30:\n");
    traverse();

    return 0;
}


