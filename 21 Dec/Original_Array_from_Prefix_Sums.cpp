// Date: 21 Dec 2026
// Problem: Original Array from Prefix Sums
// Difficulty: -

#include <vector>

using namespace std;

class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
        int n = presum.size();
        vector<int> arr(n);

        if (n == 0) return arr;

        // The first element of the original array is the same as presum[0]
        arr[0] = presum[0];

        // Each subsequent element is the difference between consecutive prefix sums
        for (int i = 1; i < n; i++) {
            arr[i] = presum[i] - presum[i - 1];
        }

        return arr;
    }
};
