// Date: 28 Nov 2026
// Problem: Path Exists Between Two Vertices
// Difficulty: Easy

#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    bool pathExists(int V, vector<vector<int>> &edges, int source, int destination) {
        if (source < 0 || source >= V || destination < 0 || destination >= V) {
            return false;
        }

        vector<vector<int>> adj(V);
        for (const auto &edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        vector<bool> visited(V, false);
        queue<int> q;
        q.push(source);
        visited[source] = true;

        while (!q.empty()) {
            int vertex = q.front();
            q.pop();
            if (vertex == destination) {
                return true;
            }

            for (int neighbor : adj[vertex]) {
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push(neighbor);
                }
            }
        }

        return false;
    }
};
