#include <iostream>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    void removeCycle(ListNode* head) {
        if (head == NULL || head->next == NULL) return;

        ListNode* slow = head;
        ListNode* fast = head;
        bool hasCycle = false;

    
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) {
                hasCycle = true;
                break;
            }
        }

        
        if (!hasCycle) return;

        
        slow = head;

    
        if (slow == fast) {
            while (fast->next != slow) {
                fast = fast->next;
            }
        } else {
            
            while (slow->next != fast->next) {
                slow = slow->next;
                fast = fast->next;
            }
        }

        
        fast->next = NULL;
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

    ListNode* head = new ListNode(1);
    head->next = new ListNode(2);
    head->next->next = new ListNode(3);
    head->next->next->next = new ListNode(4);
    head->next->next->next->next = new ListNode(5);

    head->next->next->next->next->next = head->next->next;

    Solution sol;
    sol.removeCycle(head);

    cout << "Cycle remove hone ke baad Linked List: ";
    printList(head);

    return 0;
}
