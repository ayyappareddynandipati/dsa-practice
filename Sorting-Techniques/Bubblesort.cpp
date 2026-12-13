
#include<bits/stdc++.h>
using namespace std;

void bubbleSort(vector<int>& arr) {
    int n = arr.size();
    
    // Outer loop to iterate over the entire array
    for (int i = 0; i < n - 1; i++) {
        
        // Inner loop to compare adjacent elements and swap them if needed
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap the elements
                swap(arr[j], arr[j + 1]);
            }
        }

    }
}

int main() {
    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    
    bubbleSort(arr);  // Call bubble sort to sort the array

    for (int num : arr) {
        cout << num << " ";
    }

    return 0;
}