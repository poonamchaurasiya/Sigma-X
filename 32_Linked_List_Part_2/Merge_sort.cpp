#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
private:
    ListNode* getMid(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head->next; 

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    
    ListNode* merge(ListNode* l1, ListNode* l2) {
        ListNode dummy(0); 
        ListNode* tail = &dummy;

        while (l1 != NULL && l2 != NULL) {
            if (l1->val < l2->val) {
                tail->next = l1;
                l1 = l1->next;
            } else {
                tail->next = l2;
                l2 = l2->next;
            }
            tail = tail->next;
        }

        
        if (l1 != NULL) tail->next = l1;
        if (l2 != NULL) tail->next = l2;

        return dummy.next;
    }

public:
    ListNode* sortList(ListNode* head) {
        
        if (head == NULL || head->next == NULL) {
            return head;
        }

    
        ListNode* mid = getMid(head);
        ListNode* rightHead = mid->next;
        mid->next = NULL; 

        ListNode* left = sortList(head);
        ListNode* right = sortList(rightHead);

        
        return merge(left, right);
    }
};


void printList(ListNode* head) {
    while (head != NULL) {
        cout << head->val << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    // Unsorted list: 4 -> 2 -> 1 -> 3
    ListNode* head = new ListNode(4);
    head->next = new ListNode(2);
    head->next->next = new ListNode(1);
    head->next->next->next = new ListNode(3);

    Solution sol;
    head = sol.sortList(head);

    cout << "Sorted Linked List: ";
    printList(head);

    return 0;
}
