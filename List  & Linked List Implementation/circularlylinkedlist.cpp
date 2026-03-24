#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

int empty() {
    return (head == NULL);
}

// insert at front
void insertFront(int x) {
    Node* newNode = new Node();
    newNode->data = x;

    if (head == NULL) {
        newNode->next = newNode;
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    newNode->next = head;
    temp->next = newNode;
    head = newNode;
}

// insert at back
void insertBack(int x) {
    Node* newNode = new Node();
    newNode->data = x;

    if (head == NULL) {
        newNode->next = newNode;
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newNode;
    newNode->next = head;
}

// delete front
void deleteFront() {
    if (head == NULL) return;

    if (head->next == head) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    Node* last = head;

    while (last->next != head)
        last = last->next;

    head = head->next;
    last->next = head;

    delete temp;
}

// display list
void display() {
    if (head == NULL) return;

    Node* temp = head;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

int main() {
    insertFront(10);
    insertFront(5);
    insertBack(20);
    insertBack(30);

    cout << "Circular List: ";
    display();

    deleteFront();

    cout << "After deletion: ";
    display();

    return 0;
}