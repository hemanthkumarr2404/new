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


void delete_from_end() {
    struct Node* temp = head;
   

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }
   
    while (temp->next->next != NULL) {
   /
        temp = temp->next;
    }

    
    free(temp->next);
    temp->next = NULL;
}

int main() {
    insert_at_end(10);
    insert_at_end(20);
    insert_at_end(30);

    printf("Before deletion:\n");
    traverse();

    delete_from_end();

    printf("After deleting from end:\n");
    traverse();

    return 0;
}


