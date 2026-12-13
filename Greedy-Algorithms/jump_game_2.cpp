// Problem: Jump Game II
// Leetcode - https://leetcode.com/problems/jump-game-ii/
// GFG - https://www.geeksforgeeks.org/problems/minimum-number-of-jumps-1587115620/1
// Find the minimum number of jumps to reach the end of the array

#include <bits/stdc++.h>
using namespace std;

int minJumps(vector<int>& nums) {
    int n = nums.size();
    if (n <= 1) return 0;         // No jumps needed if already at the end
    if (nums[0] == 0) return -1;  // Cannot move anywhere from index 0

    int jumps = 0, left = 0, right = 0;

    // Perform level-wise BFS-style traversal
    while (right < n - 1) {
        int farthest = 0;

        // Explore the current range and calculate farthest reachable index
        for (int i = left; i <= right; i++) {
            farthest = max(farthest, i + nums[i]);
        }

        // Update range for next jump
        left = right + 1;
        right = farthest;
        jumps++;

    }

    return jumps;
}

int main() {
    vector<int> nums1 = {2, 3, 1, 1, 4}; // Expected output: 2
    cout << "Minimum jumps: " << minJumps(nums1) << endl;

    vector<int> nums2 = {1, 1, 1, 1}; // Expected output: 3
    cout << "Minimum jumps: " << minJumps(nums2) << endl;

    vector<int> nums3 = {0}; // Expected output: 0
    cout << "Minimum jumps: " << minJumps(nums3) << endl;
}
