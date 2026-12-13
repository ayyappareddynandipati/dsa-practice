// Problem: Lemonade Change
// Leetcode - https://leetcode.com/problems/lemonade-change/
// GFG - https://www.geeksforgeeks.org/problems/lemonade-change/1
// Determine if change can be given to every customer in order using only $5, $10, $20 bills

#include <bits/stdc++.h>
using namespace std;

bool lemonadeChange(vector<int>& bills) {
    int five = 0, ten = 0; // Counters for $5 and $10 bills

    for (int bill : bills) {
        if (bill == 5) {
            // No change needed
            five++;
        } else if (bill == 10) {
            // Give one $5 as change
            if (five > 0) {
                five--;
                ten++;
            } else {
                return false; // Cannot give change
            }
        } else { // bill == 20
            // Prefer giving one $10 and one $5 if possible
            if (ten > 0 && five > 0) {
                ten--;
                five--;
            } else if (five >= 3) {
                // Otherwise give three $5 bills
                five -= 3;
            } else {
                return false; // Cannot give change
            }
        }
    }

    return true; // All customers got correct change
}

int main() {
    vector<int> bills1 = {5, 5, 5, 10, 20}; // Expected: true
    cout << (lemonadeChange(bills1) ? "true" : "false") << endl;

    vector<int> bills2 = {5, 5, 10, 10, 20}; // Expected: false
    cout << (lemonadeChange(bills2) ? "true" : "false") << endl;

    vector<int> bills3 = {5, 5, 5, 5, 10, 5, 10, 10, 10, 20}; // Expected: false
    cout << (lemonadeChange(bills3) ? "true" : "false") << endl;
}
