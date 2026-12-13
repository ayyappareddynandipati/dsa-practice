#include<bits/stdc++.h>
using namespace std;
void selectionSort(vector<int> &arr){
    int n = arr.size();
    int i = 0;
    while(i < n - 1) {
        int val = arr[i]; // Store the current element
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[i]) {
                // Swap logic using arithmetic instead of a temporary variable
                arr[i] = arr[i] + arr[j] - (arr[j] = arr[i]);
            }
        }
        i++;
    }
}

int main(){
    vector<int> arr={1,7,9,4,3};
    selectionSort(arr);
    for(int n : arr){
        cout<<n<<" ";
    }
}

