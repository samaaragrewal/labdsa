#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isBalanced(string exp) {
    stack<char> s;
    for(char c : exp) {
        if(c=='(' || c=='{' || c=='[') s.push(c);
        else if(c==')' || c=='}' || c==']') {
            if(s.empty()) return false;
            char top = s.top(); s.pop();
            if((c==')' && top!='(') ||
               (c=='}' && top!='{') ||
               (c==']' && top!='[')) return false;
        }
    }
    return s.empty();
}

int main() {
    string exp;
    cin >> exp;
    cout << (isBalanced(exp) ? "Balanced\n" : "Not Balanced\n");
}
