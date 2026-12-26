#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

void pop_front(Node* &head) {

    if (head == NULL) {
        cout << "Linked List is Empty!";
        return;
    }

    Node* temp = head;

    head = head->next;

    delete temp;

    cout << "First Node Deleted Successfully!";
}

void display(Node* head) {

    while (head != NULL) {
        cout << head->data << " -> ";
        head = head->next;
    }

    cout << "NULL" << endl;
}

int main() {

    Node* head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    head->next->next->next = new Node(40);

    cout << "Original Linked List: ";
    display(head);

    pop_front(head);

    cout << "\n\nAfter Deletion: ";
    display(head);

    return 0;
}