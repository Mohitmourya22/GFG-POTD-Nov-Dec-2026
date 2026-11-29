// Date: 11 Nov 2026
// Problem: Any Duplicate Within K Distance
// Difficulty: Easy

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkWithinK(vector<int>& arr, int k) {
        unordered_set<int> window;

        for (int i = 0; i < arr.size(); ++i) {
            // If the element is already present in the current window, duplicate found!
            if (window.count(arr[i])) {
                return true;
            }

            // Add the current element to the window
            window.insert(arr[i]);

            // If the window size exceeds k, remove the oldest element outside the window
            if (i >= k) {
                window.erase(arr[i - k]);
            }
        }

        // No duplicate found within distance k
        return false;
    }
};
