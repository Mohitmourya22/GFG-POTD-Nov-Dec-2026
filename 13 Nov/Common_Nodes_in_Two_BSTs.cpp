// Date: 13 Nov 2026
// Problem: Common Nodes in Two BSTs
// Difficulty: Medium

#include <bits/stdc++.h>
using namespace std;

#include <vector>
#include <stack>

class Solution {
public:
    vector<int> findCommon(Node *r1, Node *r2) {
        vector<int> result;
        std::stack<Node*> s1, s2;

        Node* curr1 = r1;
        Node* curr2 = r2;

        while (true) {
            // Push all left nodes of tree 1
            while (curr1 != nullptr) {
                s1.push(curr1);
                curr1 = curr1->left;
            }

            // Push all left nodes of tree 2
            while (curr2 != nullptr) {
                s2.push(curr2);
                curr2 = curr2->left;
            }

            // If either stack is empty, we are done
            if (s1.empty() || s2.empty()) {
                break;
            }

            curr1 = s1.top();
            curr2 = s2.top();

            // Compare the values at the top of both stacks
            if (curr1->data == curr2->data) {
                result.push_back(curr1->data);
                s1.pop();
                s2.pop();

                // Move to the right subtree for both
                curr1 = curr1->right;
                curr2 = curr2->right;
            } 
            else if (curr1->data < curr2->data) {
                // Tree 1 value is smaller, pop and move to its right subtree
                s1.pop();
                curr1 = curr1->right;
                curr2 = nullptr; // keep curr2 fixed for next iteration comparison
            } 
            else {
                // Tree 2 value is smaller, pop and move to its right subtree
                s2.pop();
                curr2 = curr2->right;
                curr1 = nullptr; // keep curr1 fixed for next iteration comparison
            }
        }

        return result;
    }
};
