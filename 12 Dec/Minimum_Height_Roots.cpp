// Date: 12 Dec 2026
// Problem: Minimum Height Roots
// Difficulty: -

#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> minHeightRoot(vector<vector<int>>& adj) {
        int V = adj.size();

        if (V == 1) return {0};

        vector<int> degree(V, 0);
        queue<int> leaves;

        for (int i = 0; i < V; i++) {
            degree[i] = adj[i].size();
            if (degree[i] == 1) {
                leaves.push(i);
            }
        }

        int remainingNodes = V;
        while (remainingNodes > 2) {
            int leafCount = leaves.size();
            remainingNodes -= leafCount;

            for (int i = 0; i < leafCount; i++) {
                int leaf = leaves.front();
                leaves.pop();

                for (int neighbor : adj[leaf]) {
                    degree[neighbor]--;
                    if (degree[neighbor] == 1) {
                        leaves.push(neighbor);
                    }
                }
            }
        }

        vector<int> result;
        while (!leaves.empty()) {
            result.push_back(leaves.front());
            leaves.pop();
        }

        return result;
    }
};
