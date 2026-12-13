// Problem: Non-Overlapping Intervals
// Leetcode - https://leetcode.com/problems/non-overlapping-intervals/
// GFG - https://www.geeksforgeeks.org/problems/non-overlapping-intervals/1
// Given a set of intervals, find the minimum number of intervals 
// you need to remove to make the rest of the intervals non-overlapping.

#include <bits/stdc++.h>
using namespace std;

int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    // Sort intervals by end time (greedy choice)
    sort(intervals.begin(), intervals.end(), [](auto &a, auto &b) {
        return a[1] < b[1];
    });

    int n = intervals.size();
    int count = 1;  // count of non-overlapping intervals
    int lastEnd = intervals[0][1];

    for (int i = 1; i < n; i++) {
        if (intervals[i][0] >= lastEnd) {
            count++;
            lastEnd = intervals[i][1];
        }
    }

    // Total intervals - max non-overlapping intervals = removals needed
    return n - count;
}

int main() {
    vector<vector<int>> intervals = {{1, 2}, {2, 3}, {3, 4}, {1, 3}};

    cout << "Minimum intervals to remove: "
         << eraseOverlapIntervals(intervals) << endl;
    // Output: 1
}
