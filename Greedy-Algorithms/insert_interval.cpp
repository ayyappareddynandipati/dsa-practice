// Problem: Insert Interval
// Leetcode - https://leetcode.com/problems/insert-interval/
// GFG - https://www.geeksforgeeks.org/problems/insert-interval-1666733333/1
// You are given a set of non-overlapping intervals, insert a new interval
// and merge if necessary so that the resulting intervals remain non-overlapping.

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> insertInterval(vector<vector<int>>& intervals, vector<int>& newInterval) {
    vector<vector<int>> res;
    int n = intervals.size(), i = 0;

    // Add all intervals that end before the new interval starts
    while (i < n && intervals[i][1] < newInterval[0]) {
        res.push_back(intervals[i]);
        i++;
    }

    // Merge overlapping intervals with newInterval
    while (i < n && intervals[i][0] <= newInterval[1]) {
        newInterval = {min(intervals[i][0], newInterval[0]),
                       max(intervals[i][1], newInterval[1])};
        i++;
    }
    res.push_back(newInterval);

    // Add remaining intervals
    while (i < n) {
        res.push_back(intervals[i]);
        i++;
    }

    return res;
}

int main() {
    vector<vector<int>> intervals = {{1, 3}, {6, 9}};
    vector<int> newInterval = {2, 5};

    vector<vector<int>> result = insertInterval(intervals, newInterval);

    cout << "Merged Intervals: ";
    for (auto &interval : result) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << endl;
    // Output: [1,5] [6,9]
}
