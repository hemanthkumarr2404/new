//Queue Using LinkedList

#include <stdio.h>
#include <stdlib.h>

// Node structure for linked list
struct Node {
    int data;              // Stores the value
    struct Node* next;     // Pointer to next node
};

// Global pointers for queue
struct Node *front = NULL;
struct Node *rear  = NULL;


// ENQUEUE: Insert element at the rear of queue
void enqueue(int data) {

    // Create new node
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;

    // If queue is empty, both front and rear point to new node
    if (front == NULL && rear == NULL) {
        front = rear = newNode;
    }
    else {
        // Attach node at the end and move rear pointer
        rear->next = newNode;
        rear = newNode;
    }

    printf("Enqueued item is %d\n", data);
}


// DEQUEUE: Remove element from the front
int dequeue() {

    // Check if queue is empty directly
    if (front == NULL) {
        printf("Queue is empty, cannot dequeue.\n");
        return -1;
    }

    // Store front node temporarily
    struct Node* temp = front;
    int deletedItem = temp->data;

    // Move front to next node
    front = front->next;

    // Free memory of removed node
    free(temp);

    // If queue becomes empty after deletion, rear must also become NULL
    if (front == NULL) {
        rear = NULL;
    }

    printf("Dequeued item from the Queue is %d\n", deletedItem);
    return deletedItem;
}


// DISPLAY: Print queue elements
void display() {

    // Direct empty check
    if (front == NULL) {
        printf("Queue is empty\n");
        return;
    }

    struct Node* current = front;
    printf("Queue elements: ");

    // Traverse till end of queue
    while (current != NULL) {
        printf("%d -> ", current->data);
        current = current->next;
    }

    printf("NULL\n");
}


// MAIN FUNCTION
int main() 
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();

    dequeue();

    display();

    return 0;
}

