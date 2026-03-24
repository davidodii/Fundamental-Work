#include <iostream>
#include <string>
using namespace std;

const int TABLE_SIZE = 10;

struct Item {
    int key;
    string value;
    bool occupied;
};

Item table[TABLE_SIZE];

void createTable() {
    for (int i = 0; i < TABLE_SIZE; i++) {
        table[i].key = -1;
        table[i].value = "";
        table[i].occupied = false;
    }
}

bool isEmpty() {
    for (int i = 0; i < TABLE_SIZE; i++)
        if (table[i].occupied) return false;
    return true;
}

int tableLength() {
    int count = 0;
    for (int i = 0; i < TABLE_SIZE; i++)
        if (table[i].occupied) count++;
    return count;
}

int hashFunction(int key) {
    return key % TABLE_SIZE;
}

void insert(int key, string value) {
    int index = hashFunction(key);
    int start = index;

    while (table[index].occupied) {
        if (table[index].key == key) {
            table[index].value = value;
            return;
        }
        index = (index + 1) % TABLE_SIZE;
        if (index == start) {
            cout << "Table is full" << endl;
            return;
        }
    }
    table[index].key = key;
    table[index].value = value;
    table[index].occupied = true;
}

void deleteItem(int key) {
    int index = hashFunction(key);
    int start = index;

    while (table[index].occupied) {
        if (table[index].key == key) {
            table[index].key = -1;
            table[index].value = "";
            table[index].occupied = false;
            cout << "Deleted key " << key << endl;
            return;
        }
        index = (index + 1) % TABLE_SIZE;
        if (index == start) break;
    }
    cout << "Key not found" << endl;
}

void retrieve(int key) {
    int index = hashFunction(key);
    int start = index;

    while (table[index].occupied) {
        if (table[index].key == key) {
            cout << "Key " << key << " -> " << table[index].value << endl;
            return;
        }
        index = (index + 1) % TABLE_SIZE;
        if (index == start) break;
    }
    cout << "Key not found" << endl;
}

void display() {
    cout << "Hash Table:" << endl;
    for (int i = 0; i < TABLE_SIZE; i++) {
        cout << "Slot " << i << ": ";
        if (table[i].occupied)
            cout << "key=" << table[i].key << ", value=" << table[i].value;
        else
            cout << "empty";
        cout << endl;
    }
}

int main() {
    createTable();

    cout << "Is empty: " << isEmpty() << endl;

    insert(1, "Elijah");
    insert(2, "David");
    insert(11, "Kojo");
    insert(21, "Daniel");
    insert(3, "Eve");

    display();

    cout << "Table length: " << tableLength() << endl;

    retrieve(2);
    retrieve(11);
    retrieve(99);

    deleteItem(2);
    retrieve(2);

    cout << "Table length after delete: " << tableLength() << endl;

    return 0;
}