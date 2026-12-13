// Problem: Fractional Knapsack
// GFG - https://www.geeksforgeeks.org/problems/fractional-knapsack-1587115620/1
// Given weights and values of items, put fractions of items in a knapsack to maximize total value

#include <bits/stdc++.h>
using namespace std;

double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
    int n = val.size();

    // Combine value and weight into one vector for sorting
    vector<vector<int>> items(n, vector<int>(2));
    for (int i = 0; i < n; i++) {
        items[i][0] = val[i]; // item value
        items[i][1] = wt[i];  // item weight
    }

    // Sort items by value-to-weight ratio in descending order
    sort(items.begin(), items.end(), [](const vector<int>& a, const vector<int>& b) {
        double aRatio = (1.0 * a[0]) / a[1];
        double bRatio = (1.0 * b[0]) / b[1];
        return aRatio > bRatio;
    });

    double res = 0;

    // Pick items greedily
    for (int i = 0; i < n; i++) {
        if (items[i][1] <= capacity) {
            // Take the full item
            res += items[i][0];
            capacity -= items[i][1];
        } else {
            // Take the fractional part of the item
            res += (1.0 * items[i][0] * capacity) / items[i][1];
            break; // Knapsack is full
        }
    }

    return res;
}

int main() {
    vector<int> val = {60, 100, 120};     // Values of items
    vector<int> wt = {10, 20, 30};        // Weights of items
    int capacity = 50;                    // Maximum capacity of knapsack

    cout << fractionalKnapsack(val, wt, capacity) << endl; // Expected output: 240.0
}
