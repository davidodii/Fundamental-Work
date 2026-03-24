#include <iostream>
using namespace std;

struct List {
    int arr[100];  
    int size;
};

void create(List &L) {
    L.size = 0;
}

bool isEmpty(List L) {
    return L.size == 0;
}

void insert(List &L, int pos, int value) {
    if(pos < 0 || pos > L.size) return;
    for(int i = L.size; i > pos; i--) {
        L.arr[i] = L.arr[i-1];
    }
    L.arr[pos] = value;
    L.size++;
}

void display(List L) {
    for(int i = 0; i < L.size; i++)
        cout << L.arr[i] << " ";
    cout << endl;
}

int main() {
    List L;
    create(L);

    insert(L, 0, 10);
    insert(L, 1, 20); 
    insert(L, 1, 15); 

    display(L); 
}