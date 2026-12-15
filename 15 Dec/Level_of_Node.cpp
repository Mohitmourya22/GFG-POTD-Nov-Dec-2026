// Date: 15 Dec 2026
// Problem: Level of Node
// Difficulty: -

#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    int nodeLevel(vector<vector<int>>& adj, int x) {
        int V = adj.size();
        if (x < 0 || x >= V) return -1;
        if (x == 0) return 0;

        vector<bool> visited(V, false);
        queue<pair<int, int>> q;

        visited[0] = true;
        q.push({0, 0});

        while (!q.empty()) {
            int curr = q.front().first;
            int level = q.front().second;
            q.pop();

            for (int neighbor : adj[curr]) {
                if (!visited[neighbor]) {
                    if (neighbor == x) {
                        return level + 1;
                    }
                    visited[neighbor] = true;
                    q.push({neighbor, level + 1});
                }
            }
        }

        return -1;
    }
};
