// Date: 4 Dec 2026
// Problem: Directed Graph Cycle
// Difficulty: Medium

#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    bool isCyclic(vector<vector<int>>& adj) {
        int vertices = adj.size();
        vector<int> inDegree(vertices, 0);

        for (int u = 0; u < vertices; ++u) {
            for (int v : adj[u]) {
                ++inDegree[v];
            }
        }

        queue<int> q;
        for (int i = 0; i < vertices; ++i) {
            if (inDegree[i] == 0) {
                q.push(i);
            }
        }

        int visitedCount = 0;
        while (!q.empty()) {
            int current = q.front();
            q.pop();
            ++visitedCount;

            for (int neighbor : adj[current]) {
                --inDegree[neighbor];
                if (inDegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        return visitedCount != vertices;
    }
};
