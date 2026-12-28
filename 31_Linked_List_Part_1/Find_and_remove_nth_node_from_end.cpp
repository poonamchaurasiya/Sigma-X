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
};

void printList(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int getSize(Node* head) {
    int sz = 0;
    Node* temp = head;
    while (temp != NULL) {
        temp = temp->next;
        sz++;
    }
    return sz;
}

Node* removeNthFromEnd(Node* head, int n) {
    int size = getSize(head);
    
    // Safety check for empty list or invalid n
    if (head == NULL || n <= 0 || n > size) {
        return head;
    }

    // Case 1: Deleting the head node
    if (n == size) {
        Node* toDel = head;
        cout << "going to delete : " << toDel->data << endl;
        head = head->next;
        delete toDel;
        return head;
    }

    // Case 2: Deleting any other node
    Node* prev = head;
    for (int i = 1; i < (size - n); i++) {
        prev = prev->next;
    }
    Node* toDel = prev->next;
    cout << "going to delete : " << toDel->data << endl;
    prev->next = prev->next->next;
    delete toDel;
    
    return head;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    printList(head);
    int n = 2;
    head = removeNthFromEnd(head, n);

    cout << "Updated List: ";
    printList(head);
    return 0;
}
