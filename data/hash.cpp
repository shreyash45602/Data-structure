#include <iostream>
using namespace std;

#define SIZE 10  

class HashTable {
    int table[SIZE];

public:
    HashTable() {
        for (int i = 0; i < SIZE; i++)
            table[i] = -1;  
    }

    int hash(int key) {
        return key % SIZE;  
    }

    void insert(int key) {
        int index = hash(key);
        while (table[index] != -1) {   
            index = (index + 1) % SIZE;
        }
        table[index] = key;
        cout << key << " inserted at index " << index << endl;
    }

    int search(int key) {
        int index = hash(key);
        int start = index;
        while (table[index] != -1) {
            if (table[index] == key)
                return index;
            index = (index + 1) % SIZE;
            if (index == start) break; 
        }
        return -1;
    }

    void display() {
        cout << "\nHash Table:\n";
        for (int i = 0; i < SIZE; i++) {
            cout << i << " --> " << table[i] << endl;
        }
    }
};

int main() {
    HashTable ht;

    ht.insert(5);
    ht.insert(15);
    ht.insert(25);
    ht.insert(35);

    ht.display();

    int key = 25;
    int pos = ht.search(key);
    if (pos != -1)
        cout << "\nKey " << key << " found at index " << pos << endl;
    else
        cout << "\nKey " << key << " not found\n";

    return 0;
}