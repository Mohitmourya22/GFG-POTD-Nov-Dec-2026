// Date: 20 Dec 2026
// Problem: Longest Common Substring
// Difficulty: -

#include <algorithm>
#include <string>
#include <vector>

using namespace std;

class Solution {
  public:
    int longCommSubstr(string& s1, string& s2) {
        int n = s1.size();
        int m = s2.size();

        if (n == 0 || m == 0) return 0;

        if (m > n) {
            return longCommSubstr(s2, s1);
        }

        vector<int> prev(m + 1, 0), curr(m + 1, 0);
        int maxLen = 0;

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= m; j++) {
                if (s1[i - 1] == s2[j - 1]) {
                    curr[j] = prev[j - 1] + 1;
                    maxLen = max(maxLen, curr[j]);
                } else {
                    curr[j] = 0;
                }
            }
            swap(prev, curr);
        }

        return maxLen;
    }
};