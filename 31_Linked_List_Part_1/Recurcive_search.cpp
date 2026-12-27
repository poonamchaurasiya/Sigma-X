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

    // Private helper function for recursion
    int helper(Node* temp, int key) {
        // Base case: reached end of list without finding key
        if (temp == NULL) {
            return -1;
        }
        // Key found at current node
        if (temp->data == key) {
            return 0;
        }

        // Recursive call for the rest of the list
        int idx = helper(temp->next, key);
        
        // If key wasn't found in the remaining list, keep returning -1
        if (idx == -1) {
            return -1;
        }
        
        // Add 1 to the index for the current node as the stack unwinds
        return idx + 1;
    }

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

    // Recursive Search (Public wrapper)
    int searchRec(int key) {
        return helper(head, key);
    }
};

int main() {
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    cout << "Linked List: ";
    ll.printList();

    cout << "Search 2: " << ll.searchRec(2) << endl;
    cout << "Search 5: " << ll.searchRec(5) << endl;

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
