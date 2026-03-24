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

void display() {
    cout << "Array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int linearSearch(int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target)
            return i;
    }
    return -1;
}

int main() {
    addElement(5);
    addElement(2);
    addElement(8);
    addElement(1);
    addElement(9);
    addElement(3);

    display();

    int result = linearSearch(8);
    if (result != -1)
        cout << "8 found at index " << result << endl;
    else
        cout << "8 not found" << endl;

    result = linearSearch(7);
    if (result != -1)
        cout << "7 found at index " << result << endl;
    else
        cout << "7 not found" << endl;

    return 0;
}