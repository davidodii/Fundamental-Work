#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// 1. Display List
void display() {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// 2. Insert at beginning
void insertStart(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    head = newNode;
}
// 3. Insert at end
void insertEnd(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}
// 4. Insert at position
void insertPosition(int value, int pos) {
    if (pos == 1) {
        insertStart(value);
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) {
        cout << "Invalid position\n";
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// 5. Delete first node
void deleteFirst() {
    if (head == NULL) return;

    Node* temp = head;
    head = head->next;
    delete temp;
}

// 6. Delete last node
void deleteLast() {
    if (head == NULL) return;

    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next->next != NULL)
        temp = temp->next;

    delete temp->next;
    temp->next = NULL;
}

// 7. Delete at position
void deletePosition(int pos) {
    if (head == NULL) return;

    if (pos == 1) {
        deleteFirst();
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos - 1 && temp->next != NULL; i++)
        temp = temp->next;

    Node* del = temp->next;
    if (del == NULL) return;

    temp->next = del->next;
    delete del;
}

// 8. Find maximum
void findMax() {
    if (head == NULL) return;

    int maxVal = head->data;
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data > maxVal)
            maxVal = temp->data;
        temp = temp->next;
    }

    cout << "Maximum = " << maxVal << endl;
}

// 9. Find mean
void findMean() {
    if (head == NULL) return;

    int sum = 0, count = 0;
    Node* temp = head;

    while (temp != NULL) {
        sum += temp->data;
        count++;
        temp = temp->next;
    }

    cout << "Mean = " << (float)sum / count << endl;
}

// 10. Sort list (Bubble Sort)
void sortList() {
    if (head == NULL) return;

    Node* i;
    Node* j;

    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data)
                swap(i->data, j->data);
        }
    }
}

// 11. Reverse list
void reverseList() {
    Node* prev = NULL;
    Node* curr = head;
    Node* next = NULL;

    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }

    head = prev;
}

// MAIN MENU
int main() {

    int choice, value, pos;

    do {
        cout << "\n--- Singly Linked List Menu ---\n";
        cout << "1. Display list\n";
        cout << "2. Insert at start\n";
        cout << "3. Insert at end\n";
        cout << "4. Insert at position\n";
        cout << "5. Delete first\n";
        cout << "6. Delete last\n";
        cout << "7. Delete at position\n";
        cout << "8. Find maximum\n";
        cout << "9. Find mean\n";
        cout << "10. Sort list\n";
        cout << "11. Reverse list\n";
        cout << "12. Exit\n";

        cin >> choice;

        switch (choice) {

        case 1: display(); break;

        case 2:
            cin >> value;
            insertStart(value);
            break;

        case 3:
            cin >> value;
            insertEnd(value);
            break;

        case 4:
            cin >> value >> pos;
            insertPosition(value, pos);
            break;

        case 5: deleteFirst(); break;

        case 6: deleteLast(); break;

        case 7:
            cin >> pos;
            deletePosition(pos);
            break;

        case 8: findMax(); break;

        case 9: findMean(); break;

        case 10: sortList(); break;

        case 11: reverseList(); break;

        case 12: cout << "Exiting...\n"; break;

        default: cout << "Invalid choice\n";
        }

    } while (choice != 12);

    return 0;
}
