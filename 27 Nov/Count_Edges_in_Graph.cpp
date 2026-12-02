// Date: 27 Nov 2026
// Problem: Count Edges in Graph
// Difficulty: Easy

#include <vector>

using namespace std;

class Solution {
  public:
    int countEdges(vector<vector<int>> &adj) {
        int degreeSum = 0;

        // Sum the degrees of all vertices
        for (int i = 0; i < adj.size(); i++) {
            degreeSum += adj[i].size();
        }

        // By the Handshaking Lemma, total edges = sum of degrees / 2
        return degreeSum / 2;
    }
};
