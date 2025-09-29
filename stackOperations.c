#include <stdio.h>
#define MAX 5   // maximum size of stack

int stack[MAX];
int top = -1;   // stack is empty initially

// Function to check if stack is full
int isFull() {
    return top == MAX - 1;
}

// Function to check if stack is empty
int isEmpty() {
    return top == -1;
}

// Push operation
void push(int value) {
    if (isFull()) {
        printf("Stack Overflow! Cannot push %d\n", value);
    } else {
        stack[++top] = value;
        printf("%d pushed to stack. Top element now: %d\n", value, peek());
    }
}

// Pop operation
int pop() {
    if (isEmpty()) {
        printf("Stack Underflow! Nothing to pop\n");
        return -1; // error value
    } else {
        int value = stack[top--];
        printf("%d popped from stack. ", value);
        if (!isEmpty())
            printf("Top element now: %d\n", peek());
        else
            printf("Stack is now empty\n");
        return value;
    }
}

// Peek (top element)
int peek() {
    if (isEmpty()) {
        printf("Stack is empty! No top element\n");
        return -1;
    } else {
        return stack[top];
    }
}

// Display stack
void display() {
    if (isEmpty()) {
        printf("Stack is empty!\n");
    } else {
        printf("Stack elements (top to bottom): ");
        for (int i = top; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
        printf("\n");
    }
}

// Main program
int main() {
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60); // should show overflow

    display();
    printf("Peek at top: %d\n", peek());

    pop();
    pop();

    display();
    printf("Peek at top: %d\n", peek());

    return 0;
}
