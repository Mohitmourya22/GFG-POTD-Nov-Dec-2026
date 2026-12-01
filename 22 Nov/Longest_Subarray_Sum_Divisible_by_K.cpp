// Date: 22 Nov 2026
// Problem: Longest Subarray Sum Divisible by K
// Difficulty: Medium

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int longestSubarrayDivK(vector<int>& arr, int k) {
        // Since 1 <= k <= 10^5, a vector is faster and uses less memory than unordered_map
        vector<int> firstIdx(k, -2);
        firstIdx[0] = -1; // Base case: remainder 0 seen before index 0
        
        long long prefixSum = 0;
        int maxLen = 0;
        
        for (int i = 0; i < arr.size(); i++) {
            prefixSum += arr[i];
            
            // Normalize remainder to handle negative prefix sums cleanly
            int rem = ((prefixSum % k) + k) % k;
            
            if (firstIdx[rem] != -2) {
                maxLen = max(maxLen, i - firstIdx[rem]);
            } else {
                firstIdx[rem] = i;
            }
        }
        
        return maxLen;
    }
};
