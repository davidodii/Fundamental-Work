#include <iostream>
using namespace std;

// Define a Node class
class Node {
public:
    int data;      // value stored in the node
    Node* next;    // pointer to the next node

    // Constructor to initialize a new node
    Node(int new_data) {
        data = new_data;
        next = nullptr;
    }
};

int main() {
    // Create the first node (head of the list)
    Node* head = new Node(10);

    // Link the second node
    head->next = new Node(20);

    // Link the third node
    head->next->next = new Node(30);

    // Link the fourth node
    head->next->next->next = new Node(40);

    // Print the linked list
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;

    return 0;
}
