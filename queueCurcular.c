#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Display circular queue
void display() {
    if (front == -1) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\nFront: %d, Rear: %d\n", front, rear);
}

// Check if queue is full
int isFull() {
    return (front == (rear + 1) % MAX);
}

// Check if queue is empty
int isEmpty() {
    return (front == -1);
}

// Insert element into circular queue
void enqueue(int element) {
    if (isFull()) {
        printf("Queue Overflow! Cannot enqueue %d\n", element);
        return;
    }
    if (isEmpty()) front = 0;
    rear = (rear + 1) % MAX;
    queue[rear] = element;
    printf("Enqueued: %d\n", element);
    display();
}

// Delete element from circular queue
void dequeue() {
    if (isEmpty()) {
        printf("Queue Underflow! Cannot dequeue.\n");
        return;
    }
    printf("Dequeued: %d\n", queue[front]);
    if (front == rear) {
        // Queue is now empty
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
    display();
}

// Peek / Front element
void peek() {
    if (isEmpty()) {
        printf("Queue is empty! No front element.\n");
    } else {
        printf("Front element: %d\n", queue[front]);
    }
}

// Main program to demonstrate all operations
int main() {
    printf("Enqueue operations:\n");
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50); // Queue should now be full
    enqueue(60); // Overflow test

    printf("\nPeek operation:\n");
    peek();

    printf("\nDequeue operations:\n");
    dequeue();
    dequeue();

    printf("\nPeek after dequeue:\n");
    peek();

    printf("\nEnqueue after dequeue:\n");
    enqueue(60);
    enqueue(70); // Overflow test again

    printf("\nFinal Queue:\n");
    display();

    return 0;
}
