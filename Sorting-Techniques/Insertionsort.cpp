#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = 1; i < n; i++) {
        int key = arr[i];  // The element to be inserted
        int j = i - 1;

        // Shift elements of arr[0..i-1], that are greater than the key, one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];  // Move the element to the right
            j--;  // Move to the next element on the left
        }

        // Insert the key element at its correct position
        arr[j + 1] = key;
    }
}

int main() {
    vector<int> arr = {1, 7, 9, 4, 3};

    insertionSort(arr);  // Call insertion sort to sort the array
    for (int num : arr) {
        cout << num << " ";
    }
    return 0;
}
   
