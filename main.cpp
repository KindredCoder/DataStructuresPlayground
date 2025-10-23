#include <iostream>
#include <vector>
#include <list> // used for chaining
using namespace std;

class HashTable {
private:
	static const int SIZE = 10; // Size of the hash table
	vector<list<int>> table; // Array of lists for chaining

	int hashFunction(int key) {
		return key % SIZE; // Simple modulo hash function
	}

public:
	HashTable() {
		table.resize(SIZE);
	}

	void insert(int key) {
		int index = hashFunction(key);
		table[index].push_back(key); // Insert key into the appropriate list
	}

	bool search(int key) {
		int index = hashFunction(key);
		for (int value : table[index]) {
			if (value == key) {
				return true; // Key found
			}
		}
		return false; // Key not found
	}

	void remove(int key) {
		int index = hashFunction(key);
		table[index].remove(key); // Remove key from the appropriate list
	}

	void display() {
		for (int i = 0; i < SIZE; i++) {
			cout << i << ": ";
			for (int value : table[i]) {
				cout << value << " -> ";
			}
			cout << "nullptr" << endl;
		}
	}
};

int main() {
	HashTable ht;
	ht.insert(10);
	ht.insert(20);
	ht.insert(15);
	ht.insert(25);
	ht.insert(30);
	cout << "Hash Table:" << endl;
	ht.display();
	int keyToSearch = 15;
	if (ht.search(keyToSearch)) {
		cout << keyToSearch << " found in the hash table." << endl;
	} else {
		cout << keyToSearch << " not found in the hash table." << endl;
	}
	ht.remove(15);
	cout << "After removing 15:" << endl;
	ht.display();
	return 0;
}