// Date: 18 Dec 2026
// Problem: Shortest Path from Source to Destination
// Difficulty: -

#include <vector>
#include <queue>
#include <limits>
#include <functional>

using namespace std;

class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        int V = adj.size();
        const long long INF = numeric_limits<long long>::max() / 4;
        vector<long long> dist(V + 1, INF);

        // Min-heap: {distance to dest, vertex}
        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>,
                       greater<pair<long long, int>>> pq;

        // Step 1: Run Dijkstra backwards from dest
        dist[dest] = 0;
        pq.push({0, dest});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dist[u]) continue;

            // adj is 0-indexed for 1-based vertices (vertex u -> adj[u - 1])
            for (const auto &edge : adj[u - 1]) {
                int v = edge[0];
                long long w = edge[1];
                if (dist[u] + w < dist[v]) {
                    dist[v] = dist[u] + w;
                    pq.push({dist[v], v});
                }
            }
        }

        // Step 2: Check if dest is reachable from src
        if (dist[src] == INF) {
            return {-1};
        }

        // Step 3: Greedily reconstruct the lexicographically smallest shortest path
        vector<int> path;
        int curr = src;
        path.push_back(curr);

        while (curr != dest) {
            int nextNode = -1;
            for (const auto &edge : adj[curr - 1]) {
                int v = edge[0];
                long long w = edge[1];
                if (dist[v] + w == dist[curr]) {
                    if (nextNode == -1 || v < nextNode) {
                        nextNode = v;
                    }
                }
            }
            curr = nextNode;
            path.push_back(curr);
        }

        return path;
    }
};
