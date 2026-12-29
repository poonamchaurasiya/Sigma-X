#include <iostream>
using namespace std;


struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x) : val(x), next(NULL) {}
};

class Solution {
public:
    bool hasCycle(ListNode* head) {
        
        if (head == NULL || head->next == NULL) {
            return false;
        }

        ListNode* slow = head;
        ListNode* fast = head;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;          // 1 step aage
            fast = fast->next->next;    // 2 steps aage

            if (slow == fast) {         // Dono pointers mil gaye -> Cycle hai
                return true;
            }
        }

        return false;                   // Fast pointer NULL par pahunch gaya -> Cycle nahi hai
    }
};


int main() {
    
    ListNode* head = new ListNode(3);
    ListNode* second = new ListNode(2);
    ListNode* third = new ListNode(0);
    ListNode* fourth = new ListNode(-4);

    head->next = second;
    second->next = third;
    third->next = fourth;

    
    fourth->next = second;

    Solution sol;
    if (sol.hasCycle(head)) {
        cout << "Cycle detected! (true)" << endl;
    } else {
        cout << "No cycle found. (false)" << endl;
    }

    return 0;
}
