// Date: 13 Dec 2026
// Problem: Longest Cycle in Special Graph
// Difficulty: -

#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        int maxCycleLen = -1;
        int timer = 1;

        vector<int> timeVisited(n, 0);

        for (int i = 0; i < n; ++i) {
            if (timeVisited[i] != 0) continue;

            int startTime = timer;
            int curr = i;

            while (curr != -1 && timeVisited[curr] == 0) {
                timeVisited[curr] = timer++;
                curr = adj[curr].empty() ? -1 : adj[curr][0];
            }

            if (curr != -1 && timeVisited[curr] >= startTime) {
                maxCycleLen = max(maxCycleLen, timer - timeVisited[curr]);
            }
        }

        return maxCycleLen;
    }
};
