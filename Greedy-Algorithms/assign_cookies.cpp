// Problem: Assign Cookies 
// Leetcode - https://leetcode.com/problems/assign-cookies/
// GFG - https://www.geeksforgeeks.org/problems/assign-cookies/1
// Given children's greed factor and cookie sizes, find the maximum number of content children

#include<bits/stdc++.h>
using namespace std;

int maxChildren(vector<int> &greed, vector<int> &cookie) {
    // Sort the greed and cookie arrays to apply greedy approach
    sort(greed.begin(), greed.end());
    sort(cookie.begin(), cookie.end());

    int n = greed.size(), m = cookie.size();
    int l = 0, r = 0;

    // Try to satisfy each child with the smallest available cookie
    while (l < n && r < m) {
        if (cookie[r] >= greed[l]) {
            // If the current cookie satisfies the child's greed, assign it
            r++;
        }
        // Move to the next child regardless of whether satisfied or not
        l++;
    }

    // r counts the number of satisfied children
    return r;
}

int main() {
    vector<int> greed = {1, 2, 3};     // Greed factor of each child
    vector<int> cookie = {1, 1};       // Sizes of available cookies
    cout << maxChildren(greed, cookie) << endl; // Output: 1
}
