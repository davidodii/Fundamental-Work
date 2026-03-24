#include <stdio.h>

#define MAX 10

int queue[MAX];
int front = -1;
int rear = -1;

//Check if it's empty
int empty() {
    return (front == -1);
}

//Check if queue is full
int full() {
    return ((rear + 1) % MAX == front);
}

//Add element at the rear
void enqueue(int x) {
    if(full()) {
        printf("Queue is full!\n");
        return;
    }

    if(empty()) { 
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }

    queue[rear] = x;
}

// Remove element from the front 
void dequeue() {
    if(empty()) {
        printf("Queue is empty!\n");
        return;
    }

    if(front == rear) { 
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

//front() 
int frontElement() {
    if(empty()) {
        printf("Queue is empty!\n");
        return -1;
    }
    return queue[front];
}

//back() 
int backElement() {
    if(empty()) {
        printf("Queue is empty!\n");
        return -1;
    }
    return queue[rear];
}

//size() 
int size() {
    if(empty()) return 0;
    if(rear >= front)
        return rear - front + 1;
    else
        return MAX - front + rear + 1;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    printf("Front element: %d\n", frontElement());
    printf("Back element: %d\n", backElement());
    printf("Size: %d\n", size());

    dequeue();

    printf("Front after dequeue: %d\n", frontElement());

    enqueue(40);
    enqueue(50);

    printf("Back element after enqueue: %d\n", backElement());
    printf("Size now: %d\n", size());

    return 0;
}