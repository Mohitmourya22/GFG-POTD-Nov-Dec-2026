// Date: 3 Dec 2026
// Problem: M-Coloring Problem
// Difficulty: Medium

#include <vector>

using namespace std;

class Solution {
private:
    bool isSafe(int node, int color, vector<vector<int>>& adj, vector<int>& colors) {
        for (int neighbor : adj[node]) {
            if (colors[neighbor] == color) {
                return false;
            }
        }
        return true;
    }

    bool solve(int node, int vertices, int m, vector<vector<int>>& adj, vector<int>& colors) {
        if (node == vertices) {
            return true;
        }

        for (int color = 1; color <= m; ++color) {
            if (isSafe(node, color, adj, colors)) {
                colors[node] = color;
                if (solve(node + 1, vertices, m, adj, colors)) {
                    return true;
                }
                colors[node] = 0;
            }
        }

        return false;
    }

public:
    bool graphColoring(vector<vector<int>>& adj, int m) {
        int vertices = adj.size();
        vector<int> colors(vertices, 0);
        return solve(0, vertices, m, adj, colors);
    }
};