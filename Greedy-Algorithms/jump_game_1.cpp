// Problem: Jump Game
// Leetcode - https://leetcode.com/problems/jump-game/
// GFG - https://www.geeksforgeeks.org/problems/jump-game/1
// Given an array, check if we can jump to the last index starting from index 0

#include <bits/stdc++.h>
using namespace std;

bool canJump(vector<int>& nums) {
    int n = nums.size();
    int maxi = 0; // Tracks the farthest index reachable so far

    for (int i = 0; i < n; i++) {
        if (i > maxi) {
            // If we are stuck before reaching index i
            return false;
        }
        // Update the farthest reachable index
        maxi = max(maxi, i + nums[i]);
    }

    return true; // Successfully reached or passed the last index
}

int main() {
    vector<int> nums = {2, 3, 1, 1, 4}; // Example input
    cout << (canJump(nums) ? "true" : "false") << endl; // Expected output: true

    vector<int> nums2 = {3, 2, 1, 0, 4};
    cout << (canJump(nums2) ? "true" : "false") << endl; // Expected output: false
}
