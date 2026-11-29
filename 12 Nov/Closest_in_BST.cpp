// Date: 12 Nov 2026
// Problem: Closest in BST
// Difficulty: Medium

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    // Function to find the least absolute difference between any node
    // value of the BST and the given integer.
    int minDiff(Node *root, int k) {
        int min_diff = INT_MAX;
        Node* curr = root;
        
        while (curr != nullptr) {
            // Update the minimum difference seen so far
            min_diff = min(min_diff, abs(curr->data - k));
            
            // Early exit: exact match gives the theoretical minimum of 0
            if (min_diff == 0) {
                return 0;
            }
            
            // Move left if k is smaller, right if k is larger
            if (k < curr->data) {
                curr = curr->left;
            } else {
                curr = curr->right;
            }
        }
        
        return min_diff;
    }
};
