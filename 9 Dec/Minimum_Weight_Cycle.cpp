// Date: 9 Dec 2026
// Problem: Minimum Weight Cycle
// Difficulty: -

#include <algorithm>
#include <climits>
#include <functional>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    long long dijkstra(int src, int dest, int V,
                       vector<vector<vector<int>>>& adj,
                       int skip_u, int skip_v, int skip_w) {
        vector<long long> dist(V, LLONG_MAX);
        priority_queue<pair<long long, int>, vector<pair<long long, int>>,
                       greater<pair<long long, int>>> pq;

        dist[src] = 0;
        pq.push({0, src});
        bool skipped = false;

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dist[u]) continue;
            if (u == dest) return d;

            for (const auto& edge : adj[u]) {
                int v = edge[0];
                int w = edge[1];

                // Remove one matching edge instance from the source side.
                if (!skipped && u == skip_u && v == skip_v && w == skip_w) {
                    skipped = true;
                    continue;
                }

                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist[dest];
    }

    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int V = adj.size();
        long long min_cycle = LLONG_MAX;

        for (int u = 0; u < V; ++u) {
            for (const auto& edge : adj[u]) {
                int v = edge[0];
                int w = edge[1];

                if (u < v) {
                    long long shortest_path = dijkstra(u, v, V, adj, u, v, w);
                    if (shortest_path != LLONG_MAX) {
                        min_cycle = min(min_cycle, shortest_path + w);
                    }
                }
            }
        }

        return min_cycle > INT_MAX ? INT_MAX : static_cast<int>(min_cycle);
    }
};
