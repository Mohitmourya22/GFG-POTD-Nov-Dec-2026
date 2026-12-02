// Date: 30 Nov 2026
// Problem: Count Paths Between Two Vertices
// Difficulty: Medium

#include <vector>

using namespace std;

class Solution {
public:
    long long countPaths(int V, vector<vector<int>> &edges, int source, int destination) {
        if (source < 0 || source >= V || destination < 0 || destination >= V) {
            return 0;
        }

        vector<vector<int>> adj(V);
        for (const auto &edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        vector<bool> onPath(V, false);
        return countSimplePaths(source, destination, adj, onPath);
    }

private:
    long long countSimplePaths(
        int vertex,
        int destination,
        const vector<vector<int>> &adj,
        vector<bool> &onPath
    ) {
        if (vertex == destination) {
            return 1;
        }

        onPath[vertex] = true;
        long long paths = 0;
        for (int neighbor : adj[vertex]) {
            if (!onPath[neighbor]) {
                paths += countSimplePaths(neighbor, destination, adj, onPath);
            }
        }
        onPath[vertex] = false;
        return paths;
    }
};
