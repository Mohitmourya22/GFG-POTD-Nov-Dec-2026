// Date: 17 Dec 2026
// Problem: Graph is Tree or Not
// Difficulty: -

#include <vector>
#include <queue>

using namespace std;

class Solution {
public:
    bool isTree(int V, vector<vector<int>>& edges) {
        // A tree with V vertices must have exactly V - 1 edges.
        if (edges.size() != V - 1) {
            return false;
        }

        vector<vector<int>> adj(V);
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            if (u == v) return false;

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<bool> visited(V, false);
        queue<int> q;

        q.push(0);
        visited[0] = true;
        int visitedCount = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            visitedCount++;

            for (int neighbor : adj[curr]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        return visitedCount == V;
    }
};
