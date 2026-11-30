// Date: 19 Nov 2026
// Problem: Sort in Specific Order
// Difficulty: Medium

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    void sortIt(vector<int>& arr) {
        sort(arr.begin(), arr.end(), [](int a, int b) {
            bool isOddA = (a % 2 != 0);
            bool isOddB = (b % 2 != 0);
            
            // If one is odd and the other is even, the odd number comes first
            if (isOddA != isOddB) {
                return isOddA;
            }
            
            // If both are odd, sort in descending order
            if (isOddA) {
                return a > b;
            }
            
            // If both are even, sort in ascending order
            return a < b;
        });
    }
};
