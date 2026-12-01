// Date: 20 Nov 2026
// Problem: Min Flips for Alternate
// Difficulty: Easy

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int minFlips(string &s) {
        int n = s.size();
        int flipsStartWith0 = 0;

        for (int i = 0; i < n; i++) {
            // Expected character if string starts with '0':
            // Even index -> '0', Odd index -> '1'
            char expected = (i % 2 == 0) ? '0' : '1';

            if (s[i] != expected) {
                flipsStartWith0++;
            }
        }

        // Flips needed if string starts with '1' is simply (n - flipsStartWith0)
        return min(flipsStartWith0, n - flipsStartWith0);
    }
};
