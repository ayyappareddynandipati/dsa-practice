// Problem: Shortest Job First (Non-Preemptive Scheduling)
// GFG - https://www.geeksforgeeks.org/problems/shortest-job-first/1
// Find the average waiting time using the SJF scheduling strategy

#include <bits/stdc++.h>
using namespace std;

long long averageWaitingTime(vector<int>& burstTime) {
    // Sort burst times in ascending order (Shortest Job First)
    sort(burstTime.begin(), burstTime.end());

    long long totalWait = 0; // Accumulated waiting time
    long long currentTime = 0;

    for (int i = 0; i < burstTime.size(); i++) {
        totalWait += currentTime;        // Add waiting time for current job
        currentTime += burstTime[i];     // Update current time after job execution
    }

    // Average waiting time = total waiting time / number of jobs
    return totalWait / burstTime.size();
}

int main() {
    vector<int> bt = {6, 8, 7, 3}; // Burst times of jobs
    cout << "Average waiting time: " << averageWaitingTime(bt) << endl;
    // Expected output: 7 (for sorted bt = [3, 6, 7, 8] → waiting times = 0,3,9,16 → avg = 28/4 = 7)
}
