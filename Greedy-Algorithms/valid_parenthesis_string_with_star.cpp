// Problem: Valid Parenthesis String
// Leetcode - https://leetcode.com/problems/valid-parenthesis-string/
// Check if a string with '(', ')' and '*' can be a valid parenthesis expression

#include <bits/stdc++.h>
using namespace std;

bool checkValidString(string s) {
    int mini = 0, maxi = 0;

    for (char c : s) {
        if (c == '(') {
            // '(' increases both lower and upper bounds of open count
            mini++;
            maxi++;
        } else if (c == ')') {
            // ')' decreases both lower and upper bounds
            mini--;
            maxi--;
        } else if (c == '*') {
            // '*' can act as '(', ')' or empty → it affects bounds accordingly
            mini--; // Assume '*' is ')'
            maxi++; // Assume '*' is '('
        }

        // mini should not be negative (we can't have negative open brackets)
        if (mini < 0) mini = 0;

        // If upper bound goes negative, too many ')' → invalid
        if (maxi < 0) return false;
    }

    // If lower bound is 0, we managed to balance all brackets
    return mini == 0;
}

int main() {
    string s1 = "(*))";     // Expected: true
    string s2 = "(*()";     // Expected: true
    string s3 = "(((*)";    // Expected: false

    cout << (checkValidString(s1) ? "true" : "false") << endl;
    cout << (checkValidString(s2) ? "true" : "false") << endl;
    cout << (checkValidString(s3) ? "true" : "false") << endl;
}
