#include <stdio.h>
#define MAX 10

int queue[MAX], front=0, rear=-1;

void enqueue(int val) {
    queue[++rear] = val;
    printf("Enqueue %d -> ", val);
    for(int i=front;i<=rear;i++) printf("%d ", queue[i]);
    printf("\n");
}

void dequeue() {
    if(front > rear) printf("Queue Empty\n");
    else {
        printf("Dequeue %d -> ", queue[front++]);
        for(int i=front;i<=rear;i++) printf("%d ", queue[i]);
        printf("\n");
    }
}

int main() {
    enqueue(5);
    enqueue(10);
    enqueue(15);
    dequeue();
    return 0;
}
