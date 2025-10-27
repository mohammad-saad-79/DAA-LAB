#include<bits/stdc++.h>
using namespace std;

void merge(int arr[], int low, int mid, int high) {
    int i = low, j = mid + 1, k = 0;
    int n = high - low + 1;
    int newArr[n];
    while(i <= mid && j <= high) {
        if(arr[i] < arr[j])
            newArr[k++] = arr[i++];
        else
            newArr[k++] = arr[j++];
    }
    while(i <= mid)
        newArr[k++] = arr[i++];
    while(j <= high)
        newArr[k++] = arr[j++];
    for(int c = 0; c < n; c++)
        arr[low + c] = newArr[c];
}

void mergeSort(int arr[], int low, int high) {
    if(low == high) return;
    int mid = (low + high) / 2;
    mergeSort(arr, low, mid);
    mergeSort(arr, mid + 1, high);
    merge(arr, low, mid, high);
}

int main() {
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter the array element: ";
    for(int i = 0; i < n; i++)
        cin >> arr[i];
    int low = 0, high = n - 1;
    mergeSort(arr, low, high);
    for(int i = 0; i < n; i++)
        cout << arr[i] << " " ;
    return 0;
}