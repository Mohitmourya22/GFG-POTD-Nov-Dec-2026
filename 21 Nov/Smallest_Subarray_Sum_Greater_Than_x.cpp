// Date: 21 Nov 2026
// Problem: Smallest Subarray Sum Greater Than x
// Difficulty: Easy

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int smallestSubWithSum(vector<int>& arr, int x) {
        int n = arr.size();
        int minLen = n + 1;
        long long currentSum = 0; // Use long long to prevent potential integer overflow
        int start = 0;

        for (int end = 0; end < n; end++) {
            // Expand the window by adding the current element
            currentSum += arr[end];

            // Shrink the window from the left as small as possible
            // while the sum remains strictly greater than x
            while (currentSum > x && start <= end) {
                minLen = min(minLen, end - start + 1);
                currentSum -= arr[start];
                start++;
            }
        }

        // If minLen was never updated, no valid subarray exists
        return (minLen == n + 1) ? 0 : minLen;
    }
};
