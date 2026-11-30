// Date: 17 Nov 2026
// Problem: Repeated Pattern Check
// Difficulty: Easy

#include <bits/stdc++.h>
using namespace std;

class Solution {
  private:
    // Helper function to compute XOR from 1 to n in O(1) time
    int xorUptoN(int n) {
        if (n % 4 == 0) return n;
        if (n % 4 == 1) return 1;
        if (n % 4 == 2) return n + 1;
        return 0; // when n % 4 == 3
    }

  public:
    int findXOR(int l, int r) {
        return xorUptoN(r) ^ xorUptoN(l - 1);
    }
};
