// Date: 10 Nov 2026
// Problem: At Least K Occurrences
// Difficulty: Easy

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int firstElementKTime(vector<int>& arr, int k) {
        // Since 0 <= arr[i] <= 10^6, a direct frequency array is faster 
        // and uses less memory overhead than an unordered_map.
        vector<int> freq(1000001, 0);
        
        for (int num : arr) {
            freq[num]++;
            
            // Return immediately the moment any element hits frequency k
            if (freq[num] == k) {
                return num;
            }
        }
        
        return -1;
    }
};
