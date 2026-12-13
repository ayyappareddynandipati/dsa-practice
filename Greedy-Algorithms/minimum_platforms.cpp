// Problem: Minimum Platforms
// GFG - https://www.geeksforgeeks.org/problems/minimum-platforms-1587115620/1
// Find the minimum number of platforms needed so that no train has to wait

#include <bits/stdc++.h>
using namespace std;

int findPlatform(vector<int>& arr, vector<int>& dep) {
    int n = arr.size();
    int platforms = 0, maxPlatforms = 0;

    // Sort arrival and departure times separately
    sort(arr.begin(), arr.end());
    sort(dep.begin(), dep.end());

    int i = 0, j = 0;

    // Traverse both arrays like merge process
    while (i < n && j < n) {
        if (arr[i] <= dep[j]) {
            // New train arrived before last one departed → need extra platform
            platforms++;
            i++;
        } else {
            // A train departed → platform freed
            platforms--;
            j++;
        }
        // Track the maximum platforms needed at any time
        maxPlatforms = max(maxPlatforms, platforms);
    }

    return maxPlatforms;
}

int main() {
    vector<int> arrival = {900, 940, 950, 1100, 1500, 1800};
    vector<int> departure = {910, 1200, 1120, 1130, 1900, 2000};

    cout << "Minimum number of platforms required: " << findPlatform(arrival, departure) << endl;
    // Expected output: 3
}
