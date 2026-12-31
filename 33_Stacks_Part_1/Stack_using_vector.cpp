#include <iostream>
#include <vector>

using namespace std;

class Stack {
    vector<int> v;
public:
    void push(int data) {
        v.push_back(data);
    }

    void pop() {
        if (!v.empty()) {
            v.pop_back();
        } else {
            cout << "Stack is empty!" << endl;
        }
    }

    int top() {
        if (!v.empty()) {
            return v.back();
        } else {
            cout << "Stack is empty!" << endl;
            return -1;
        }
    }
}; 

int main() {
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);

    cout << "Top element: " << s.top() << endl; // Output: 3
    s.pop();
    cout << "Top after pop: " << s.top() << endl; // Output: 2

    return 0;
}
