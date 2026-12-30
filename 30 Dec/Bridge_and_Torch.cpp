// Date: 30 Dec 2026
// Problem: Bridge and Torch
// Difficulty: -

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
  public:
    int minTime(vector<int>& times) {
        int n = times.size();
        sort(times.begin(), times.end());

        int totalTime = 0;

        while (n > 3) {
            int option1 = times[n - 1] + times[0] + times[n - 2] + times[0];
            int option2 = times[1] + times[0] + times[n - 1] + times[1];

            totalTime += min(option1, option2);
            n -= 2;
        }

        if (n == 3) {
            totalTime += times[0] + times[1] + times[2];
        } else if (n == 2) {
            totalTime += times[1];
        } else if (n == 1) {
            totalTime += times[0];
        }

        return totalTime;
    }
};
