// Implement the Binary search algorithm regarded as a fast search algorithm with run-time
// complexity of Ο(log n) in comparison to the Linear Search.

#include<iostream>
using namespace std;


int binarySearch(int arr[], int n){
    int start = 0;
    int end = n;
    int target=9;
    while(start<=end){
        int mid = (start+end)/2;
        if(target<arr[mid]){
            end = mid-1;
        }else if(target>arr[mid]){
            start = mid+1;
        }else{
            return mid;
        }
    }
    return -1;
}

int main(){
    int arr[] = {1,3,5,7,9,12,23,56,78};
    int n = sizeof(arr)/sizeof(arr[0]);
    cout << binarySearch(arr, n);
    
    return 0;
}