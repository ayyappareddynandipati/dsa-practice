// Problem: Candy Distribution
// Leetcode - https://leetcode.com/problems/candy/
// GFG - https://www.geeksforgeeks.org/problems/candy/1
// Given ratings of children, distribute candies such that:
// 1. Every child must have at least one candy.
// 2. Children with higher ratings get more candies than their neighbors.
// Find the minimum number of candies required.

#include <bits/stdc++.h>
using namespace std;

int minCandies(vector<int>& ratings) {
    int sum = 1, i = 1, n = ratings.size();
    while (i < n) {
        if (ratings[i] == ratings[i - 1]) {
            sum += 1;
            i++;
            continue;
        }
        int peak = 1;
        while (i < n && ratings[i - 1] < ratings[i]) {
            peak += 1;
            sum += peak;
            i++;
        }
        int down = 1;
        while (i < n && ratings[i - 1] > ratings[i]) {
            sum += down;
            down++;
            i++;
        }
        if (down > peak) {
            sum += (down - peak);
        }
    }
    return sum;
}

int main() {
    vector<int> ratings = {1, 0, 2}; // Example input
    cout << minCandies(ratings) << endl; // Output: 5
}
