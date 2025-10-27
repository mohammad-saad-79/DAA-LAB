#include<bits/stdc++.h>
using namespace std;

int binarySearch(int arr[], int n, int ele) {
    int low = 0, high = n - 1;
    while(low <= high) {
        int mid = (low + high) / 2;
        if(arr[mid] == ele) return mid;
        else if(arr[mid] > ele)
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1;
}
int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the sorted array element: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    int ele;
    cout << "Enter the target element: ";
    cin >> ele;
    int result = binarySearch(arr, n, ele);
    if(result != -1) {
        cout << "Element found" << endl;
    }
    else {
        cout << "Element not found" << endl;
    }
    return 0;
}