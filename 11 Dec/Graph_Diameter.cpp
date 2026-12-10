// Date: 11 Dec 2026
// Problem: Graph Diameter
// Difficulty: -

#include <queue>
#include <utility>
#include <vector>

using namespace std;

class Solution {
private:
    pair<int, int> bfs(int start, int V, const vector<vector<int>>& adj) {
        vector<int> dist(V, -1);
        queue<int> q;

        dist[start] = 0;
        q.push(start);

        int farthestNode = start;
        int maxDist = 0;

        while (!q.empty()) {
            int curr = q.front();
            q.pop();

            for (int neighbor : adj[curr]) {
                if (dist[neighbor] == -1) {
                    dist[neighbor] = dist[curr] + 1;
                    q.push(neighbor);

                    if (dist[neighbor] > maxDist) {
                        maxDist = dist[neighbor];
                        farthestNode = neighbor;
                    }
                }
            }
        }

        return {farthestNode, maxDist};
    }

public:
    int diameter(vector<vector<int>>& adj) {
        int V = adj.size();
        if (V <= 1) return 0;

        pair<int, int> firstPass = bfs(0, V, adj);
        pair<int, int> secondPass = bfs(firstPass.first, V, adj);

        return secondPass.second;
    }
};
