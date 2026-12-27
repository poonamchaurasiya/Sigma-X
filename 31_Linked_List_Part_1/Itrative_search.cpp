
#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }

    ~Node() {
        if (next != NULL) {
            delete next;
            next = NULL;
        }
    }
};

class List {
    Node* head;
    Node* tail;

public:
    List() {
        head = NULL;
        tail = NULL;
    }

    ~List() {
        if (head != NULL) {
            delete head;
            head = NULL;
            tail = NULL;
        }
    }

    // Insert at beginning
    void push_front(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            newNode->next = head;
            head = newNode;
        }
    }

    // Insert at end
    void push_back(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Print Linked List
    void printList() {
        Node* temp = head;

        while (temp != NULL) {
            cout << temp->data << "->";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    // Delete first node
    void pop_front() {
        if (head == NULL) {
            cout << "LL is empty\n";
            return;
        }

        Node* temp = head;
        head = head->next;

        temp->next = NULL;
        delete temp;

        if (head == NULL) {
            tail = NULL;
        }
    }

    // Delete last node
    void pop_back() {
        if (head == NULL) {
            cout << "LL is empty\n";
            return;
        }

        // Only one node
        if (head == tail) {
            delete head;
            head = tail = NULL;
            return;
        }

        Node* temp = head;

        while (temp->next != tail) {
            temp = temp->next;
        }

        delete tail;

        tail = temp;
        tail->next = NULL;
    }

    // Iterative Search
    int searchItr(int key) {
        Node* temp = head;
        int idx = 0;

        while (temp != NULL) {
            if (temp->data == key) {
                return idx;
            }

            temp = temp->next;
            idx++;
        }

        return -1;
    }
};

int main() {
    List ll;

    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    cout << "Linked List: ";
    ll.printList();

    cout << "Search 2: " << ll.searchItr(2) << endl;
    cout << "Search 5: " << ll.searchItr(5) << endl;

    ll.push_back(4);

    cout << "After push_back: ";
    ll.printList();

    ll.pop_front();

    cout << "After pop_front: ";
    ll.printList();

    ll.pop_back();

    cout << "After pop_back: ";
    ll.printList();

    return 0;
}
