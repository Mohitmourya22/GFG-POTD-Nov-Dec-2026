// Date: 23 Nov 2026
// Problem: Character at Position in Infinite String
// Difficulty: Medium

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    char posInfinite(string &s, int pos) {
        long long n = s.size();
        long long p = pos; // Use long long to prevent overflow during length calculations

        // Step 1: Track the lengths at each step until the string covers position 'p'
        vector<long long> lengths;
        lengths.push_back(n);

        long long step = 1;
        while (lengths.back() < p) {
            long long next_len = 2 * lengths.back() + step;
            lengths.push_back(next_len);
            step++;
        }

        // Step 2: Work backwards from the last generated step down to the base string
        for (int i = lengths.size() - 1; i >= 1; i--) {
            long long prev_len = lengths[i - 1];
            long long dollars = i; // At step 'i', 'i' dollar signs were inserted

            if (p <= prev_len) {
                // 'p' lies in the first half (the string from step i-1); no change needed
                continue;
            } else if (p <= prev_len + dollars) {
                // 'p' falls directly on one of the '$' characters
                return '$';
            } else {
                // 'p' lies in the reversed second half
                // Map 'p' back to its corresponding 1-based position in the unreversed string
                long long offset = p - (prev_len + dollars);
                p = prev_len - offset + 1;
            }
        }

        // Step 3: 'p' is now within the bounds of the original string 's' (1-based)
        return s[p - 1];
    }
};
