#include <iostream>
#include <vector>

using namespace std;

template<class T>
class Stack {
    vector<T> v;
public:
    bool empty() { // Added helper method
        return v.empty();
    }

    void push(T data) { // O(1)
        v.push_back(data);
    }

    void pop() { // O(1)
        if (empty()) {
            cout << "Stack is empty!" << endl;
            return; // Stop execution so pop_back() doesn't crash on an empty vector
        }
        v.pop_back(); // Changed 'vec' to 'v'
    }

    T top() { // O(1)
        if (empty()) {
            cout << "Stack is empty!" << endl;
            return T(); // Returns default value (0 for int) safely for any template type T
        }
        return v.back(); // Added missing return statement for the top element
    }
}; 

int main() {
    Stack<int> s; // Specified template type <int>
    s.push(1);
    s.push(2);
    s.push(3);

    cout << "Top element: " << s.top() << endl; // Output: 3
    s.pop();
    cout << "Top after pop: " << s.top() << endl; // Output: 2

    return 0;
}
