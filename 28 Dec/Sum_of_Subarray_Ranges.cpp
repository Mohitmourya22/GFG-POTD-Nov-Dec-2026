// Date: 28 Dec 2026
// Problem: Sum of Subarray Ranges
// Difficulty: -

#include <stack>
#include <vector>

using namespace std;

class Solution {
  public:
    long long sumSubarrayMins(const vector<int>& arr) {
        int n = arr.size();
        vector<int> left(n), right(n);
        stack<int> st;

        // Previous strictly smaller element
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            left[i] = st.empty() ? (i + 1) : (i - st.top());
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next smaller or equal element
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            right[i] = st.empty() ? (n - i) : (st.top() - i);
            st.push(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += 1LL * arr[i] * left[i] * right[i];
        }
        return total;
    }

    long long sumSubarrayMaxs(const vector<int>& arr) {
        int n = arr.size();
        vector<int> left(n), right(n);
        stack<int> st;

        // Previous strictly greater element
        for (int i = 0; i < n; i++) {
            while (!st.empty() && arr[st.top()] <= arr[i]) {
                st.pop();
            }
            left[i] = st.empty() ? (i + 1) : (i - st.top());
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next greater or equal element
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] < arr[i]) {
                st.pop();
            }
            right[i] = st.empty() ? (n - i) : (st.top() - i);
            st.push(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += 1LL * arr[i] * left[i] * right[i];
        }
        return total;
    }

    int subarrayRanges(vector<int>& arr) {
        return static_cast<int>(sumSubarrayMaxs(arr) - sumSubarrayMins(arr));
    }
};
