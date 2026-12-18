// Date: 19 Dec 2026
// Problem: Minimize the Heights
// Difficulty: -

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
  public:
    int getMinDiff(vector<int> &arr, int k) {
        int n = arr.size();
        if (n == 1) return 0;

        sort(arr.begin(), arr.end());

        // Initial difference if all elements are increased or decreased by k
        int ans = arr[n - 1] - arr[0];

        int smallest = arr[0] + k;
        int largest = arr[n - 1] - k;

        for (int i = 1; i < n; i++) {
            // Tower height cannot be negative after subtracting k
            if (arr[i] - k < 0) continue;

            int minH = min(smallest, arr[i] - k);
            int maxH = max(arr[i - 1] + k, largest);

            ans = min(ans, maxH - minH);
        }

        return ans;
    }
};
