// Date: 26 Dec 2026
// Problem: Minimum Deques to Sort Array
// Difficulty: -

#include <algorithm>
#include <utility>
#include <vector>

using namespace std;

class Solution {
  public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();
        if (n <= 1) return n;

        vector<pair<int, int>> vp(n);
        for (int i = 0; i < n; i++) {
            vp[i] = {arr[i], i};
        }
        sort(vp.begin(), vp.end());

        int deques = 1;
        bool decreasing = true;

        for (int i = 1; i < n; i++) {
            int prevIdx = vp[i - 1].second;
            int currIdx = vp[i].second;

            if (decreasing) {
                if (currIdx > prevIdx) {
                    decreasing = false;
                }
            } else {
                if (currIdx < prevIdx) {
                    deques++;
                    decreasing = true;
                }
            }
        }

        return deques;
    }
};
