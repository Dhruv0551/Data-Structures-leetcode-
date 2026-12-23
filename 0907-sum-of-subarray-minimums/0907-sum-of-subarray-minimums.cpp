
class Solution {
public:
    vector<int> findPSE(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> pse(n);

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] > nums[i]) {
                st.pop();
            }

            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return pse;
    }

    vector<int> findNSE(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> nse(n);

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return nse;
    }

    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        const int MOD = 1e9 + 7;

        vector<int> pse = findPSE(arr);
        vector<int> nse = findNSE(arr);

        long long sum = 0;

        for (int i = 0; i < n; i++) {
            long long left = i - pse[i];
            long long right = nse[i] - i;

            long long contribution =
                (1LL * arr[i] * left % MOD) * right % MOD;

            sum = (sum + contribution) % MOD;
        }

        return sum;
    }
};
