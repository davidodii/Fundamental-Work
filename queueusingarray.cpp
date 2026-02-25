//Queue using array
#include <iostream>
using namespace std;

class Queue {
private:
    int arr[5];   // fixed size queue
    int front;    // index of front element
    int rear;     // index of rear element
    int size;     // current number of elements
public:
    Queue() {
        front = 0;
        rear = -1;
        size = 0;
    }

    // Enqueue (insert element at rear)
    void enqueue(int value) {
        if (size == 5) {
            cout << "Queue Overflow!" << endl;
            return;
        }
        rear = (rear + 1) % 5;   // circular increment
        arr[rear] = value;
        size++;
    }

    // Dequeue (remove element from front)
    void dequeue() {
        if (size == 0) {
            cout << "Queue Underflow!" << endl;
            return;
        }
        cout << "Dequeued: " << arr[front] << endl;
        front = (front + 1) % 5; // circular increment
        size--;
    }

    // Peek at front element
    void peek() {
        if (size == 0) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Front element: " << arr[front] << endl;
    }

    // Display queue
    void display() {
        if (size == 0) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Queue elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[(front + i) % 5] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.display();
    q.peek();

    q.dequeue();
    q.display();

    return 0;
}
