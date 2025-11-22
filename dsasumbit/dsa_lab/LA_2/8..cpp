#include <iostream>
using namespace std;

int countDistinct(int arr[], int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        bool unique = true;
        for (int j = 0; j < i; j++)
            if (arr[i] == arr[j]) unique = false;
        if (unique) cnt++;
    }
    return cnt;
}

int main() {
    int n;
    cin >> n;
    int arr[100];
    for (int i = 0; i < n; i++) cin >> arr[i];
    cout << countDistinct(arr, n);
}
