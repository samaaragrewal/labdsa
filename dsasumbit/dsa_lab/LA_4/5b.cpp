#include <iostream>
#include <queue>
using namespace std;

class Stack {
    queue<int> q;
public:
    void push(int x) {
        q.push(x);
        int sz = q.size();
        for (int i = 0; i < sz - 1; i++) {
            q.push(q.front());
            q.pop();
        }
    }
    void pop() {
        if (q.empty()) { cout << "Stack Empty\n"; return; }
        cout << q.front() << " popped\n";
        q.pop();
    }
    void top() {
        if (q.empty()) cout << "Stack Empty\n";
        else cout << "Top: " << q.front() << "\n";
    }
};

int main() {
    Stack s;
    s.push(5); s.push(15); s.top();
    s.pop(); s.top();
    return 0;
}
