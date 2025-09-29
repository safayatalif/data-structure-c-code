#include <stdio.h>
#define MAX 10

char queue[MAX], front=0, rear=-1;

void enqueue(char val) {
    queue[++rear] = val;
    int time = (rear - front) * 10;
    printf("%c arrives: waiting = %d;", val, time);
    printf("\n");
}

void dequeue() {
    if(front > rear) printf("Queue Empty\n");
    else {
        printf("Dequeue %c -> ", queue[front++]);
        for(int i=front;i<=rear;i++) printf("%c ", queue[i]);
        printf("\n");
    }
}

int main() {
    enqueue('A');
    enqueue('B');
    dequeue();
    enqueue('C');
    dequeue();
    enqueue('D');
    enqueue('E');
    enqueue('F');
    dequeue();
    enqueue('G');
    dequeue();
    dequeue();
    dequeue();


    return 0;
}
