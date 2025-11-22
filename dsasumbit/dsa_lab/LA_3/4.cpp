#include <iostream>
#include <stack>
#include <string>
using namespace std;

int precedence(char c) {
    if(c=='^') return 3;
    if(c=='*'||c=='/') return 2;
    if(c=='+'||c=='-') return 1;
    return -1;
}

string infixToPostfix(string exp) {
    stack<char> s;
    string res;
    for(char c : exp) {
        if(isalnum(c)) res += c;
        else if(c=='(') s.push(c);
        else if(c==')') {
            while(!s.empty() && s.top()!='(') {
                res += s.top(); s.pop();
            }
            if(!s.empty()) s.pop();
        }
        else {
            while(!s.empty() && precedence(s.top()) >= precedence(c)) {
                res += s.top(); s.pop();
            }
            s.push(c);
        }
    }
    while(!s.empty()) { res += s.top(); s.pop(); }
    return res;
}

int main() {
    string exp;
    cin >> exp;
    cout << infixToPostfix(exp) << "\n";
}
