// Date: 27 Dec 2026
// Problem: Lexicographically Largest Bitonic Sequence
// Difficulty: -

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        long long maxLen = 2LL * (r - l) + 1;
        if (n < 3 || n > maxLen) {
            return {-1};
        }

        int inc = max(1, (n - 1) - (r - l));
        int dec = (n - 1) - inc;

        vector<int> res;
        res.reserve(n);

        // Strictly increasing part including peak r
        for (int val = r - inc; val <= r; ++val) {
            res.push_back(val);
        }

        // Strictly decreasing part after peak r
        for (int val = r - 1; val >= r - dec; --val) {
            res.push_back(val);
        }

        return res;
    }
};
