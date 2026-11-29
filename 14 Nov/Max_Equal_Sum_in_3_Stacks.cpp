// Date: 14 Nov 2026
// Problem: Max Equal Sum in 3 Stacks
// Difficulty: Medium

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxEqualSum(vector<int> &s1, vector<int> &s2, vector<int> &s3) {
        int sum1 = 0, sum2 = 0, sum3 = 0;

        // Calculate the initial sum of all three stacks
        for (int x : s1) sum1 += x;
        for (int x : s2) sum2 += x;
        for (int x : s3) sum3 += x;

        int i = 0, j = 0, k = 0;
        int n1 = s1.size(), n2 = s2.size(), n3 = s3.size();

        // Loop until we find a common equal sum or exhaust one of the stacks
        while (i < n1 && j < n2 && k < n3) {
            // If all sums are equal, return the result
            if (sum1 == sum2 && sum2 == sum3) {
                return sum1;
            }

            // Reduce the stack with the maximum sum
            if (sum1 >= sum2 && sum1 >= sum3) {
                sum1 -= s1[i++];
            } else if (sum2 >= sum1 && sum2 >= sum3) {
                sum2 -= s2[j++];
            } else {
                sum3 -= s3[k++];
            }
        }

        // If it's not possible to make the sums equal
        return 0;
    }
};
