#include <iostream>
using namespace std;

void create(int arr[], int &n) {
    cout << "Enter size: ";
    cin >> n;
    for (int i = 0; i < n; i++) cin >> arr[i];
}

void display(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}

void insertElement(int arr[], int &n) {
    int pos, val;
    cout << "Enter position and value: ";
    cin >> pos >> val;
    for (int i = n; i > pos; i--) arr[i] = arr[i - 1];
    arr[pos] = val;
    n++;
}

void deleteElement(int arr[], int &n) {
    int pos;
    cout << "Enter position: ";
    cin >> pos;
    for (int i = pos; i < n - 1; i++) arr[i] = arr[i + 1];
    n--;
}

void linearSearch(int arr[], int n) {
    int key;
    cout << "Enter element to search: ";
    cin >> key;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            cout << "Found at " << i << endl;
            return;
        }
    }
    cout << "Not found\n";
}

int main() {
    int arr[100], n = 0, ch;
    do {
        cout << "1.CREATE 2.DISPLAY 3.INSERT 4.DELETE 5.SEARCH 6.EXIT\n";
        cin >> ch;
        if (ch == 1) create(arr, n);
        else if (ch == 2) display(arr, n);
        else if (ch == 3) insertElement(arr, n);
        else if (ch == 4) deleteElement(arr, n);
        else if (ch == 5) linearSearch(arr, n);
    } while (ch != 6);
}
