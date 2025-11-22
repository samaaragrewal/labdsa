// Develop a menu driven program demonstrating the following operations on a Stack using array:
/*(i) push()
(ii)  pop()
(iii)  isEmpty()
(iv)  isFull()
(v)  display()
(vi) peek()
*/

#include <iostream>
using namespace std;

int stackArr[10], top = -1;

void push(int x) {
    if(top == 9) cout << "Stack Full\n";
    else stackArr[++top] = x;
}

void pop() {
    if(top == -1) cout << "Stack Empty\n";
    else cout << "Popped: " << stackArr[top--] << "\n";
}

void isEmpty() {
    cout << (top == -1 ? "Yes\n" : "No\n");
}

void isFull() {
    cout << (top == 9 ? "Yes\n" : "No\n");
}

void peek() {
    if(top == -1) cout << "Stack Empty\n";
    else cout << "Top: " << stackArr[top] << "\n";
}

void display() {
    if(top == -1) cout << "Stack Empty\n";
    else {
        for(int i = top; i >= 0; i--) cout << stackArr[i] << " ";
        cout << "\n";
    }
}

int main() {
    int choice, val;
    do {
        cout << "\n1.Push 2.Pop 3.isEmpty 4.isFull 5.Display 6.Peek 7.Exit\n";
        cin >> choice;
        switch(choice) {
            case 1: cin >> val; push(val); break;
            case 2: pop(); break;
            case 3: isEmpty(); break;
            case 4: isFull(); break;
            case 5: display(); break;
            case 6: peek(); break;
        }
    } while(choice != 7);
}