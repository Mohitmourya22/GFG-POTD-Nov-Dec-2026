// Date: 28 Dec 2026
// Problem: Minimum Subsets with Distinct
// Difficulty: -

#include <algorithm>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
  public:
    int minSubsets(vector<int>& arr) {
        unordered_map<int, int> freq;
        int maxFreq = 0;

        for (int num : arr) {
            freq[num]++;
            maxFreq = max(maxFreq, freq[num]);
        }

        return maxFreq;
    }
};
