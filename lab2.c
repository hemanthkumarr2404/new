#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* head = NULL;

void insert_after_key(int key, int data) {
    struct Node* curr = head;

    
    while (curr != NULL && curr->data != key) {
        curr = curr->next;
    }

   
    if (curr == NULL) {
        printf("Key %d not found in the list.\n", key);
        return;
    }

   
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;

   
    new_node->next = curr->next;
    curr->next = new_node;
}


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
        printf("%d", curr->data);
        if (curr->next != NULL)
            printf(" -> ");
        curr = curr->next;
    }
    printf("\n");
}


int main() {

    insert_at_end(10);
    insert_at_end(20);
    insert_at_end(30);

    printf("Original list:\n");
    traverse();

    insert_after_key(20, 25);
    printf("\nAfter inserting 25 after key 20:\n");
    traverse();

    insert_after_key(50, 60);  /* Key not present */

    return 0;
}

