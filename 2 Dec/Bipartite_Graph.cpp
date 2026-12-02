// Date: 2 Dec 2026
// Problem: Bipartite Graph
// Difficulty: Medium

#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    bool isBipartite(int V, vector<int> adj[]) {
        vector<int> color(V, -1);
        queue<int> q;

        for (int start = 0; start < V; ++start) {
            if (color[start] != -1) {
                continue;
            }

            color[start] = 0;
            q.push(start);
            while (!q.empty()) {
                int vertex = q.front();
                q.pop();

                for (int neighbor : adj[vertex]) {
                    if (color[neighbor] == -1) {
                        color[neighbor] = 1 - color[vertex];
                        q.push(neighbor);
                    } else if (color[neighbor] == color[vertex]) {
                        return false;
                    }
                }
            }
        }

        return true;
    }
};
