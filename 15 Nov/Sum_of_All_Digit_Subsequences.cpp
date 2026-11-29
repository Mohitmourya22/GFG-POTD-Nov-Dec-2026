// Date: 15 Nov 2026
// Problem: Sum of All Digit Subsequences
// Difficulty: Easy

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
    int subsequenceSum(string &s) {
        const long long MOD = 1e9 + 7;
        long long n = s.length();

        // Step 1: Calculate the sum of all individual digits
        long long digitSum = 0;
        for (char c : s) {
            digitSum = (digitSum + (c - '0')) % MOD;
        }

        // Step 2: Compute 2^(n - 1) % MOD using binary exponentiation
        long long powerOfTwo = 1;
        long long base = 2;
        long long exp = n - 1;

        while (exp > 0) {
            if (exp % 2 == 1) {
                powerOfTwo = (powerOfTwo * base) % MOD;
            }
            base = (base * base) % MOD;
            exp /= 2;
        }

        // Step 3: Multiply digitSum by 2^(n - 1) under modulo
        return (digitSum * powerOfTwo) % MOD;
    }
};
