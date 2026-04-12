#include <stdio.h>
#include <stdlib.h>


struct Node 
{
    int data;
    struct Node* next;
};


struct Node* head = NULL;


void insert_at_beginning(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = head;
    head = new_node;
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
int main()
{
    insert_at_beginning(10);
    insert_at_beginning(20);
    insert_at_beginning(30);
    printf("After inserting at beginning:\n");
    traverse();
    return 0;
}
