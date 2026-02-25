//circular linked list
#include <iostream>
using namespace std;

// Node structure
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

int main() {
    // Create first node (head)
    Node* head = new Node(10);

    // Create second node
    Node* second = new Node(20);
    head->next = second;

    // Create third node
    Node* third = new Node(30);
    second->next = third;

    // Create fourth node
    Node* fourth = new Node(40);
    third->next = fourth;

    // Make it circular: last node points back to head
    fourth->next = head;

    // Traverse circular linked list
    Node* temp = head;
    cout << "Circular Linked List: ";
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);  // stop when we come back to head
    cout << "(back to head)" << endl;

    return 0;
}
