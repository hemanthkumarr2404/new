#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node* next;
};


struct Node* head = NULL;


void insert_at_end(int data) 
{

    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));

    new_node->data = data;
    new_node->next = NULL;   

  
    if (head == NULL) {
        head = new_node;
        return;
    }

    
    struct Node* curr = head;


    while (curr->next != NULL) {
        curr = curr->next;
    }

    
    curr->next = new_node;
}


void traverse() 
{
    struct Node* curr = head;

    if (curr == NULL) {
        printf("List is empty.\n");
        return;
    }

    while (curr != NULL) {
        printf("%d", curr->data);
        if (curr->next != NULL)
            printf(" -> ");
        curr = curr->next;
    }
    printf(" -> NULL\n");
}

int main() {

    insert_at_end(10);
    insert_at_end(20);
    insert_at_end(30);
    insert_at_end(40);

    printf("Linked List after inserting at end:\n");
    traverse();

    return 0;
}


