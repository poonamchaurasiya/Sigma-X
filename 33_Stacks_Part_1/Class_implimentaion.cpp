#include<iostream>
#include<vector>
using namespace std;

template<class T>
class Stack {
    vector<T> v;
public:
    void push(T data) { // O(1)
        v.push_back(data);
    }
    void pop() { // O(1)
        if (is_empty()) {
            cout << "Stack is empty!" << endl;
            return;
        }
        v.pop_back();
    }
    T top() { // O(1)
        if (is_empty()) {
            cout << "Stack is empty!" << endl;
            return -1; // Assuming T can be int, otherwise handle appropriately
        }
        return v.back();
    }
    bool is_empty() { // O(1)
        return v.size() == 0;
    }
};
int main() {
    Stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);

while (!s.is_empty()) {
        cout << s.top() << " ";
        s.pop();
    }
cout << endl;
    return 0;
}