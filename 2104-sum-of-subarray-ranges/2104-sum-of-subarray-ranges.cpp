class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            int lo = nums[i], hi = nums[i];

            for (int j = i + 1; j < nums.size(); j++) {
                lo = min(lo, nums[j]);
                hi = max(hi, nums[j]);

                ans += (long long)hi - lo;
            }
        }

        return ans;
    }
};