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

void sortArray() {
    for (int i = 1; i < n; i++) {
        int next = arr[i];
        int j;
        for (j = i - 1; j >= 0 && arr[j] > next; j--)
            arr[j+1] = arr[j];
        arr[j+1] = next;
    }
}

int binarySearch(int target) {
    int low = 0;
    int high = n - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == target)
            return mid;
        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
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

    sortArray();
    cout << "Sorted ";
    display();

    int result = binarySearch(8);
    if (result != -1)
        cout << "8 found at index " << result << endl;
    else
        cout << "8 not found" << endl;

    result = binarySearch(7);
    if (result != -1)
        cout << "7 found at index " << result << endl;
    else
        cout << "7 not found" << endl;

    return 0;
}