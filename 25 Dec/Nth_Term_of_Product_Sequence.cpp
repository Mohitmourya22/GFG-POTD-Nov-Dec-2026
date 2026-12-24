// Date: 25 Dec 2026
// Problem: Nth Term of Product Sequence
// Difficulty: -

#include <vector>

using namespace std;

class Solution {
    static constexpr long long MOD = 1000000007LL;

    long long modPow(long long base, long long exp) {
        long long res = 1;
        base %= MOD;
        while (exp > 0) {
            if (exp & 1) res = (res * base) % MOD;
            base = (base * base) % MOD;
            exp >>= 1;
        }
        return res;
    }

  public:
    int findNthTerm(int n, vector<int>& arr) {
        int k = arr.size();
        vector<long long> dp(n + 1);

        long long prod = 1;
        for (int i = 0; i < k; ++i) {
            dp[i] = arr[i] % MOD;
            prod = (prod * dp[i]) % MOD;
        }

        dp[k] = prod;

        for (int i = k + 1; i <= n; ++i) {
            long long sq = (dp[i - 1] * dp[i - 1]) % MOD;
            long long inv = modPow(dp[i - 1 - k], MOD - 2);
            dp[i] = (sq * inv) % MOD;
        }

        return static_cast<int>(dp[n]);
    }
};
