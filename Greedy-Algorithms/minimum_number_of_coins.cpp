// Problem: Minimum Number of Coins
// GFG - https://www.geeksforgeeks.org/problems/-minimum-number-of-coins4426/1
// Find the minimum number of Indian currency coins/notes to make the given amount

#include <bits/stdc++.h>
using namespace std;

vector<int> minPartition(int N) {
    // Denominations of Indian currency in ascending order
    vector<int> denominations = {1, 2, 5, 10, 20, 50, 100, 200, 500, 2000};
    vector<int> result;

    // Traverse from largest to smallest denomination
    for (int i = denominations.size() - 1; i >= 0; i--) {
        while (N >= denominations[i]) {
            N -= denominations[i];           // Subtract the denomination from N
            result.push_back(denominations[i]); // Add it to the result
        }
    }

    return result;
}

int main() {
    int amount = 93; // Example input
    vector<int> coins = minPartition(amount);

    cout << "Minimum coins/notes for " << amount << ": ";
    for (int coin : coins) {
        cout << coin << " ";
    }
    cout << endl;
    // Expected Output: 50 20 20 2 1
}
