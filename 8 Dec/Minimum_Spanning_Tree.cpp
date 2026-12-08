// Date: 8 Dec 2026
// Problem: Minimum Spanning Tree
// Difficulty: -

#include <functional>
#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
public:
    int primMST(vector<vector<vector<int>>>& adj) {
        int vertices = adj.size();
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<bool> inMST(vertices, false);
        int mstWeight = 0;

        pq.push({0, 0});

        while (!pq.empty()) {
            int weight = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            if (inMST[u]) {
                continue;
            }

            inMST[u] = true;
            mstWeight += weight;

            for (const auto& edge : adj[u]) {
                int v = edge[0];
                int edgeWeight = edge[1];

                if (!inMST[v]) {
                    pq.push({edgeWeight, v});
                }
            }
        }

        return mstWeight;
    }
};
