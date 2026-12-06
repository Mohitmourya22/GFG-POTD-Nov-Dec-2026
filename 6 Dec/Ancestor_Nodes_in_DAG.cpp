// Date: 6 Dec 2026
// Problem: Ancestor Nodes in DAG
// Difficulty: Medium

#include <bitset>
#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int vertices = adj.size();
        vector<int> indegree(vertices, 0);

        for (int u = 0; u < vertices; ++u) {
            for (int v : adj[u]) {
                ++indegree[v];
            }
        }

        queue<int> q;
        for (int i = 0; i < vertices; ++i) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        vector<bitset<1000>> ancestors(vertices);

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {
                ancestors[v] |= ancestors[u];
                ancestors[v].set(u);

                if (--indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        vector<vector<int>> result(vertices);
        for (int i = 0; i < vertices; ++i) {
            for (int j = 0; j < vertices; ++j) {
                if (ancestors[i].test(j)) {
                    result[i].push_back(j);
                }
            }
        }

        return result;
    }
};
