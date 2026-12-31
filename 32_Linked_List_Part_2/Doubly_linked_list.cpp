#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* prev;
    Node* next;

    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
private:
    Node* head;
    Node* tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

    // Free memory on destruction
    ~DoublyLinkedList() {
        Node* curr = head;
        while (curr != nullptr) {
            Node* nextNode = curr->next;
            delete curr;
            curr = nextNode;
        }
    }

    // Insert at the beginning: O(1)
    void insertFront(int val) {
        Node* newNode = new Node(val);
        if (!head) {
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }

    // Insert at the end: O(1)
    void insertEnd(int val) {
        Node* newNode = new Node(val);
        if (!tail) {
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    // Delete first occurrence of a value: O(n)
    void deleteValue(int val) {
        Node* curr = head;
        while (curr != nullptr && curr->data != val) {
            curr = curr->next;
        }
        if (!curr) return; // Value not found

        if (curr == head) head = curr->next;
        if (curr == tail) tail = curr->prev;
        if (curr->prev) curr->prev->next = curr->next;
        if (curr->next) curr->next->prev = curr->prev;

        delete curr;
    }

    // Traverse forward: O(n)
    void printForward() const {
        Node* curr = head;
        while (curr != nullptr) {
            cout << curr->data << " <-> ";
            curr = curr->next;
        }
        cout << "NULL\n";
    }

    // Traverse backward: O(n)
    void printBackward() const {
        Node* curr = tail;
        while (curr != nullptr) {
            cout << curr->data << " <-> ";
            curr = curr->prev;
        }
        cout << "NULL\n";
    }
};

int main() {
    DoublyLinkedList dll;

    dll.insertEnd(10);
    dll.insertEnd(20);
    dll.insertFront(5);
    dll.insertEnd(30);

    cout << "Forward:  ";
    dll.printForward();   // 5 <-> 10 <-> 20 <-> 30 <-> NULL

    cout << "Backward: ";
    dll.printBackward();  // 30 <-> 20 <-> 10 <-> 5 <-> NULL

    dll.deleteValue(20);
    cout << "After deleting 20: ";
    dll.printForward();   // 5 <-> 10 <-> 30 <-> NULL

    return 0;
}
