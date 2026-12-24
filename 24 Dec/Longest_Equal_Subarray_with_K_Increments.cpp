// Date: 24 Dec 2026
// Problem: Longest Equal Subarray with K Increments
// Difficulty: -

#include <algorithm>
#include <deque>
#include <vector>

using namespace std;

class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        deque<int> dq; // Stores indices with decreasing values
        long long windowSum = 0;
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < n; right++) {
            windowSum += arr[right];

            // Maintain decreasing order in the deque
            while (!dq.empty() && arr[dq.back()] <= arr[right]) {
                dq.pop_back();
            }
            dq.push_back(right);

            // Shrink the window while the required increments exceed k
            while (left <= right) {
                long long windowLen = right - left + 1;
                long long currentMax = arr[dq.front()];
                long long cost = currentMax * windowLen - windowSum;

                if (cost <= k) {
                    break;
                }

                windowSum -= arr[left];
                if (dq.front() == left) {
                    dq.pop_front();
                }
                left++;
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};
