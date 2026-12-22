// Date: 22 Dec 2026
// Problem: Total Point Counts from Intervals
// Difficulty: -

#include <vector>

using namespace std;

class Solution {
  public:
    vector<int> pointCounts(int n, vector<vector<int>> &intervals) {
        vector<int> diff(n + 1, 0);

        // Apply range updates in O(1) per interval
        for (const auto& interval : intervals) {
            int l = interval[0];
            int r = interval[1];
            int count = interval[2];

            diff[l] += count;
            if (r + 1 < n) {
                diff[r + 1] -= count;
            }
        }

        // Compute prefix sums to get final point counts
        vector<int> res(n, 0);
        int current = 0;
        for (int i = 0; i < n; i++) {
            current += diff[i];
            res[i] = current;
        }

        return res;
    }
};
