// Date: 27 Nov 2026
// Problem: Count Edges in Graph
// Difficulty: Easy

#include <vector>

using namespace std;

class Solution {
public:
    int countEdges(vector<vector<int>> &adj) {
        long long degreeSum = 0;
        for (const auto &neighbors : adj) {
            degreeSum += neighbors.size();
        }
        return static_cast<int>(degreeSum / 2);
    }
};
