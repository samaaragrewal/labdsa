// Design the logic to remove the duplicate elements from an Array and after the 
// deletion the array should contain the unique elements.
#include<algorithm>
#include<iostream>
using namespace std;

void display(int arr[], int n){
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
        
    }
}

int deleteDuplicate(int arr[], int n){
    int j = 0;
    for(int i = 0; i < n ; i++){
        if(arr[i]!=arr[i+1]){
            j++;
            arr[j] = arr[i+1];
        }
    }
    n = j;
    return n;
}

int main(){
    int arr[] = {1,1,2,2,3,3,3,4};
    int n = sizeof(arr)/sizeof(arr[0]);
    sort(arr, arr + n); 

    n = deleteDuplicate(arr, n);
    display(arr,n);
    return 0;
}

