// Date: 14 Dec 2026
// Problem: Reachable Rooms
// Difficulty: -

#include <stack>
#include <vector>

using namespace std;

class Solution {
private:
    void dfs1(int u, const vector<vector<int>>& adj, vector<bool>& visited, stack<int>& st) {
        visited[u] = true;
        for (int v : adj[u]) {
            if (!visited[v]) {
                dfs1(v, adj, visited, st);
            }
        }
        st.push(u);
    }

    void dfs2(int u, const vector<vector<int>>& revAdj, vector<int>& compId, int currentComp) {
        compId[u] = currentComp;
        for (int v : revAdj[u]) {
            if (compId[v] == -1) {
                dfs2(v, revAdj, compId, currentComp);
            }
        }
    }

public:
    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n + 1);
        vector<vector<int>> revAdj(n + 1);

        for (const auto& gate : gates) {
            int u = gate[0];
            int v = gate[1];
            adj[u].push_back(v);
            revAdj[v].push_back(u);
        }

        vector<bool> visited(n + 1, false);
        stack<int> st;
        for (int i = 1; i <= n; ++i) {
            if (!visited[i]) {
                dfs1(i, adj, visited, st);
            }
        }

        vector<int> compId(n + 1, -1);
        vector<int> compSize;
        int compCount = 0;

        while (!st.empty()) {
            int u = st.top();
            st.pop();
            if (compId[u] == -1) {
                dfs2(u, revAdj, compId, compCount);
                compCount++;
            }
        }

        compSize.assign(compCount, 0);
        for (int i = 1; i <= n; ++i) {
            compSize[compId[i]]++;
        }

        vector<int> outDegree(compCount, 0);
        for (int u = 1; u <= n; ++u) {
            for (int v : adj[u]) {
                if (compId[u] != compId[v]) {
                    outDegree[compId[u]]++;
                }
            }
        }

        int sinkCount = 0;
        int ans = 0;
        for (int i = 0; i < compCount; ++i) {
            if (outDegree[i] == 0) {
                sinkCount++;
                ans = compSize[i];
            }
        }

        return (sinkCount == 1) ? ans : 0;
    }
};
