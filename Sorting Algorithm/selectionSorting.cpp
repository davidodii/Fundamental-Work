#include <iostream>
using namespace std;

const int MAX = 100;

int arr[MAX];
int n = 0;

void addElement(int val) {
    if (n < MAX) {
        arr[n] = val;
        n++;
    }
}

void removeElement(int index) {
    if (index < 0 || index >= n) return;
    for (int i = index; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;
}

int getElement(int index) {
    return arr[index];
}

void setElement(int index, int val) {
    if (index >= 0 && index < n)
        arr[index] = val;
}

int getN() {
    return n;
}

void display() {
    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void selectionSort() {
    for (int i = n - 1; i >= 1; i--) {
        int max = i;
        for (int j = 0; j < i; j++)
            if (arr[j] >= arr[max])
                max = j;
        swap(arr[i], arr[max]);
    }
}

int main() {
    addElement(5);
    addElement(2);
    addElement(8);
    addElement(1);
    addElement(9);
    addElement(3);

    display();

    selectionSort();
    display();

    cout << "Element at index 2: " << getElement(2) << endl;

    setElement(2, 99);
    cout << "After setElement(2, 99): ";
    display();

    removeElement(2);
    cout << "After removeElement(2): ";
    display();

    cout << "Size: " << getN() << endl;

    return 0;
}