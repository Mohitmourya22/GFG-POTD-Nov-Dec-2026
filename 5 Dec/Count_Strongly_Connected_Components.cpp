// Date: 5 Dec 2026
// Problem: Count Strongly Connected Components
// Difficulty: Medium

#include <algorithm>
#include <stack>
#include <vector>

using namespace std;

class Solution {
private:
    void dfs1(int u, vector<vector<int>>& adj, vector<bool>& visited, stack<int>& st) {
        visited[u] = true;
        for (int v : adj[u]) {
            if (!visited[v]) {
                dfs1(v, adj, visited, st);
            }
        }
        st.push(u);
    }

    void dfs2(int u, vector<vector<int>>& revAdj, vector<bool>& visited) {
        visited[u] = true;
        for (int v : revAdj[u]) {
            if (!visited[v]) {
                dfs2(v, revAdj, visited);
            }
        }
    }

public:
    int countSCC(vector<vector<int>>& adj) {
        int vertices = adj.size();
        stack<int> st;
        vector<bool> visited(vertices, false);

        for (int i = 0; i < vertices; ++i) {
            if (!visited[i]) {
                dfs1(i, adj, visited, st);
            }
        }

        vector<vector<int>> revAdj(vertices);
        for (int u = 0; u < vertices; ++u) {
            for (int v : adj[u]) {
                revAdj[v].push_back(u);
            }
        }

        fill(visited.begin(), visited.end(), false);
        int sccCount = 0;

        while (!st.empty()) {
            int u = st.top();
            st.pop();

            if (!visited[u]) {
                ++sccCount;
                dfs2(u, revAdj, visited);
            }
        }

        return sccCount;
    }
};
