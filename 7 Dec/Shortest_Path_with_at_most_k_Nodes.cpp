// Date: 7 Dec 2026
// Problem: Shortest Path with at most k Nodes
// Difficulty: -

#include <vector>

using namespace std;

class Solution {
public:
    int findCheapestCost(int vertices, vector<vector<int>>& edges, int src, int dst, int k) {
        vector<int> dist(vertices, 1e9);
        dist[src] = 0;

        for (int i = 0; i <= k; ++i) {
            vector<int> nextDist = dist;

            for (const auto& edge : edges) {
                int u = edge[0];
                int v = edge[1];
                int weight = edge[2];

                if (dist[u] != 1e9 && dist[u] + weight < nextDist[v]) {
                    nextDist[v] = dist[u] + weight;
                }
            }

            dist = nextDist;
        }

        return dist[dst] == 1e9 ? -1 : dist[dst];
    }
};
