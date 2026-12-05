// Date: 1 Dec 2026
// Problem: Undirected Graph Cycle
// Difficulty: Medium

#include <vector>

using namespace std;

class Solution {
private:
    bool dfs(int node, int parent, const vector<vector<int>>& adj, vector<bool>& visited) {
        visited[node] = true;

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                if (dfs(neighbor, node, adj, visited)) {
                    return true;
                }
            } else if (neighbor != parent) {
                return true;
            }
        }

        return false;
    }

public:
    bool isCycle(vector<vector<int>>& adj) {
        int vertices = adj.size();
        vector<bool> visited(vertices, false);

        for (int node = 0; node < vertices; ++node) {
            if (!visited[node] && dfs(node, -1, adj, visited)) {
                return true;
            }
        }

        return false;
    }
};