// Date: 16 Dec 2026
// Problem: Euler Circuit and Path
// Difficulty: -

#include <vector>

using namespace std;

class Solution {
private:
    void dfs(int node, const vector<vector<int>>& adj, vector<bool>& visited) {
        visited[node] = true;
        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(neighbor, adj, visited);
            }
        }
    }

public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<bool> visited(V, false);

        int startNode = -1;
        for (int i = 0; i < V; ++i) {
            if (!adj[i].empty()) {
                startNode = i;
                break;
            }
        }

        if (startNode == -1) return 2;

        dfs(startNode, adj, visited);

        for (int i = 0; i < V; ++i) {
            if (!adj[i].empty() && !visited[i]) {
                return 0;
            }
        }

        int oddDegreeCount = 0;
        for (int i = 0; i < V; ++i) {
            if (adj[i].size() % 2 != 0) {
                ++oddDegreeCount;
            }
        }

        if (oddDegreeCount == 0) return 2;
        if (oddDegreeCount == 2) return 1;
        return 0;
    }
};
