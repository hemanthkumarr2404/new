Stack Using Array

#include <stdio.h>

#define MAX 100

int stack[MAX];
int top = -1;

/* Push operation */
void push(int data) {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = data;
}

/* Pop operation */
int pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return -1;
    }
    return stack[top--];
}

/* Peek operation */
int peek() {
    if (top == -1) {
        printf("Stack is empty\n");
        return -1;
    }
    return stack[top];
}

/* Display stack status */
void displayStatus() {
    if (top == -1)
        printf("Stack Empty\n");
    else
        printf("Stack Not Empty\n");
}

int main() {

    push(10);
    push(20);
    push(30);

    printf("%d\n", pop());   // 30
    printf("%d\n", peek());  // 20

    displayStatus();         // Stack Not Empty

    return 0;
}
