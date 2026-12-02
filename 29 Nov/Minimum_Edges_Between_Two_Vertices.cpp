// Date: 29 Nov 2026
// Problem: Minimum Edges Between Two Vertices
// Difficulty: Easy

#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    int minimumEdges(int V, vector<vector<int>> &edges, int source, int destination) {
        if (source < 0 || source >= V || destination < 0 || destination >= V) {
            return -1;
        }

        vector<vector<int>> adj(V);
        for (const auto &edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        vector<int> distance(V, -1);
        queue<int> q;
        q.push(source);
        distance[source] = 0;

        while (!q.empty()) {
            int vertex = q.front();
            q.pop();
            if (vertex == destination) {
                return distance[vertex];
            }

            for (int neighbor : adj[vertex]) {
                if (distance[neighbor] == -1) {
                    distance[neighbor] = distance[vertex] + 1;
                    q.push(neighbor);
                }
            }
        }

        return -1;
    }
};
