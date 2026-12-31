// Date: 31 Dec 2026
// Problem: Initial Arrangement of Cards
// Difficulty: -

#include <vector>

using namespace std;

class Solution {
  public:
    vector<int> rotation(int n) {
        vector<int> bit(n + 1, 0);
        
        // Helper to update Fenwick Tree
        auto add = [&](int idx, int val) {
            for (; idx <= n; idx += idx & -idx) {
                bit[idx] += val;
            }
        };
        
        // Helper to find the k-th (1-indexed) empty slot via binary lifting
        auto findKth = [&](int k) {
            int idx = 0;
            int step = 1;
            while (step <= n) step <<= 1;
            step >>= 1;
            
            for (; step > 0; step >>= 1) {
                if (idx + step <= n && bit[idx + step] < k) {
                    k -= bit[idx + step];
                    idx += step;
                }
            }
            return idx + 1;
        };
        
        // Initially all n slots are empty (1)
        for (int i = 1; i <= n; i++) {
            add(i, 1);
        }
        
        vector<int> ans(n);
        int pos = 0;
        int rem = n;
        
        for (int k = 1; k <= n; k++) {
            pos = (pos + k) % rem;
            int slot = findKth(pos + 1);
            ans[slot - 1] = k;
            add(slot, -1); // Mark slot as filled
            rem--;
        }
        
        return ans;
    }
};
