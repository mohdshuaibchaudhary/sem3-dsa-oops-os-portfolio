#include <cassert>
#include <iostream>
#include <stack>
using namespace std;

class MyQueue {
    stack<int> inStack, outStack;
    void shift() {
        if (outStack.empty()) {
            while (!inStack.empty()) {
                outStack.push(inStack.top());
                inStack.pop();
            }
        }
    }
public:
    void push(int x) { inStack.push(x); }
    int pop() { shift(); int v = outStack.top(); outStack.pop(); return v; }
    int peek() { shift(); return outStack.top(); }
    bool empty() const { return inStack.empty() && outStack.empty(); }
};

int main() {
    MyQueue q;
    q.push(1); q.push(2); q.push(3);
    assert(q.peek() == 1);
    assert(q.pop() == 1);
    assert(q.pop() == 2);
    cout << "Queue Using Stacks passed.\n";
    return 0;
}
