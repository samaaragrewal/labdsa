#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int n;
    cin >> n;
    char arr[50][50], t[50];
    for (int i = 0; i < n; i++) cin >> arr[i];
    for (int i = 0; i < n-1; i++)
        for (int j = i+1; j < n; j++)
            if (strcmp(arr[i], arr[j]) > 0) {
                strcpy(t, arr[i]);
                strcpy(arr[i], arr[j]);
                strcpy(arr[j], t);
            }
    for (int i = 0; i < n; i++) cout << arr[i] << endl;
}
