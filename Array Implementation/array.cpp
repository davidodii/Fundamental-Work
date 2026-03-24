#include <iostream>
using namespace std;

#define MAX 100

int arr[MAX];
int n = 0;  

//Empty()
int isEmpty() {
    return (n == 0);
}

// size()
int size() {
    return n;
}

// insert
void insert(int pos, int value) {
    if (pos < 0 || pos > n) {
        cout << "Invalid position\n";
        return;
    }

    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];

    arr[pos] = value;
    n++;
}

// delete
void deleteElement(int pos) {
    if (pos < 0 || pos >= n) {
        cout << "Invalid position\n";
        return;
    }

    for (int i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];

    n--;
}

// get
int get(int pos) {
    if (pos < 0 || pos >= n)
        return -1;

    return arr[pos];
}

// set
void setValue(int pos, int value) {
    if (pos < 0 || pos >= n)
        return;

    arr[pos] = value;
}

// display
void display() {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {

    insert(0, 10);
    insert(1, 20);
    insert(2, 30);
    insert(1, 15);

    cout << "Array: ";
    display();

    deleteElement(2);

    cout << "After deletion: ";
    display();

    cout << "Element at index 1: "
         << get(1) << endl;

    return 0;
}