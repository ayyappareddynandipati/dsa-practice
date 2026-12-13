// Problem: Job Sequencing Problem
// GFG - https://www.geeksforgeeks.org/problems/job-sequencing-problem-1587115620/1
// Schedule jobs to maximize profit while respecting deadlines (1 job per time slot)

#include <bits/stdc++.h>
using namespace std;

vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
    int n = deadline.size();

    // Combine profit and deadline for each job
    vector<vector<int>> jobs(n);
    int maxDeadline = 0;

    for (int i = 0; i < n; i++) {
        jobs[i] = {profit[i], deadline[i]};
        maxDeadline = max(maxDeadline, deadline[i]); // Track the latest deadline
    }

    // Sort jobs in descending order of profit
    sort(jobs.rbegin(), jobs.rend());

    // Create a slot array to track available time slots
    vector<bool> slot(maxDeadline + 1, false);
    int count = 0, maxProfit = 0;

    // Try to schedule each job to the latest possible slot before its deadline
    for (int i = 0; i < n; i++) {
        for (int j = jobs[i][1]; j >= 1; j--) {
            if (!slot[j]) {
                slot[j] = true;                // Mark slot as occupied
                count++;                       // Job scheduled
                maxProfit += jobs[i][0];       // Add profit
                break;
            }
        }
    }

    return {count, maxProfit};
}

int main() {
    vector<int> deadline = {2, 1, 2, 1, 3}; // Deadlines for each job
    vector<int> profit = {100, 19, 27, 25, 15}; // Profits for each job

    vector<int> result = jobSequencing(deadline, profit);
    cout << "Jobs done: " << result[0] << ", Total Profit: " << result[1] << endl;
    // Expected Output: Jobs done: 2, Total Profit: 127
}
