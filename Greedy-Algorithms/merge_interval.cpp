// Problem: Merge Intervals
// Leetcode - https://leetcode.com/problems/merge-intervals/
// GFG - https://www.geeksforgeeks.org/problems/overlapping-intervals--170633/1
// Given a collection of intervals, merge all overlapping intervals
// and return the resulting non-overlapping intervals.

#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    // Sort intervals by start time
    sort(intervals.begin(), intervals.end());

    int index = 0;
    for (int i = 1; i < intervals.size(); i++) {
        // If intervals overlap, merge them
        if (intervals[index][1] >= intervals[i][0]) {
            intervals[index][1] = max(intervals[index][1], intervals[i][1]);
        } else {
            // Otherwise, move to the next position
            index++;
            intervals[index] = intervals[i];
        }
    }

    // Resize to include only merged intervals
    intervals.resize(index + 1);
    return intervals;
}

int main() {
    vector<vector<int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};

    vector<vector<int>> result = mergeIntervals(intervals);

    cout << "Merged Intervals: ";
    for (auto &interval : result) {
        cout << "[" << interval[0] << "," << interval[1] << "] ";
    }
    cout << endl;
    // Output: [1,6] [8,10] [15,18]
}
