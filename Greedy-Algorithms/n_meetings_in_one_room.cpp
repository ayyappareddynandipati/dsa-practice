// Problem: N Meetings in One Room
// GFG - https://www.geeksforgeeks.org/problems/n-meetings-in-one-room-1587115620/1
// Find the maximum number of non-overlapping meetings that can be held in one room

#include <bits/stdc++.h>
using namespace std;

int maxMeetings(vector<int>& start, vector<int>& end) {
    int n = start.size();
    vector<pair<int, int>> meetings;

    // Combine start and end times as pairs
    for (int i = 0; i < n; i++) {
        meetings.push_back({end[i], start[i]}); // sort by end time
    }

    // Sort meetings by end time (greedy choice)
    sort(meetings.begin(), meetings.end(), [](auto &a, auto &b){
        return a[1] < b[1]; // sort by end time
    });


    int count = 1; // First meeting is always selected
    int lastEnd = meetings[0].second; // End time of the last selected meeting

    // Iterate through the remaining meetings
    for (int i = 1; i < n; i++) {
        if (meetings[i].first > lastEnd) {
            count++;
            lastEnd = meetings[i].second; // Update end time of last meeting
        }
    }

    return count;
}

int main() {
    vector<int> start = {1, 3, 0, 5, 8, 5};
    vector<int> end =   {2, 4, 6, 7, 9, 9};

    cout << "Maximum number of meetings: " << maxMeetings(start, end) << endl;
    // Expected output: 4
}
