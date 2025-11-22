//Given a  string, reverse it using  STACK. For example “DataStructure” should be  output  as “erutcurtSataD.”

#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string str;
    cin >> str;

    stack<char> s;
    for(char c : str) s.push(c);

    while(!s.empty()) {
        cout << s.top();
        s.pop();
    }
    return 0;
}