#include <iostream>
using namespace std;

int main() {
    int r, c;
    cin >> r >> c;
    int A[50][50];
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) cin >> A[i][j];
    for (int j = 0; j < c; j++) {
        for (int i = 0; i < r; i++) cout << A[i][j] << " ";
        cout << endl;
    }
}
