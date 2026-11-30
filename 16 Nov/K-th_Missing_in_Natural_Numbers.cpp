// Date: 16 Nov 2026
// Problem: K-th Missing in Natural Numbers
// Difficulty: Medium

#include <bits/stdc++.h>
using namespace std;

#include <algorithm>
#include <vector>
using namespace std;

class Solution {
  public:
    int findKthSmall(vector<int>& arr, int k) {
        // Sort the array in-place to achieve O(1) auxiliary space
        sort(arr.begin(), arr.end());

        // Every element <= k shifts the k-th missing number up by 1
        for (int num : arr) {
            if (num <= k) {
                k++;
            } else {
                break;
            }
        }

        return k;
    }
};
