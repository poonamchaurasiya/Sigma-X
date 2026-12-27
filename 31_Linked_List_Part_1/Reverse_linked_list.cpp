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

    // Private helper function for recursive search
    int helper(Node* temp, int key) {
        if (temp == NULL) {
            return -1;
        }
        if (temp->data == key) {
            return 0;
        }

        int idx = helper(temp->next, key);
        if (idx == -1) {
            return -1;
        }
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

    // Recursive Search
    int searchRec(int key) {
        return helper(head, key);
    }

    // Reverse Linked List (Iterative)
    void reverse() {
        Node* prev = NULL;
        Node* curr = head;
        tail = head; // Old head becomes the new tail

        while (curr != NULL) {
            Node* nextNode = curr->next; // Save next node
            curr->next = prev;           // Reverse the link
            prev = curr;                 // Move prev forward
            curr = nextNode;             // Move curr forward
        }

        head = prev; // Update head to the new first node
    }
};

int main() {
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);

    cout << "Original Linked List: ";
    ll.printList();

    ll.reverse();
    cout << "Reversed Linked List: ";
    ll.printList();

    // Verify tail is still accurate after reversing
    ll.push_back(0);
    cout << "After push_back(0): ";
    ll.printList();

    return 0;
}
