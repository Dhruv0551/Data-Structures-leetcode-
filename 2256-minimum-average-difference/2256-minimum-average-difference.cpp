class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long leftSum = 0;
        long long rightSum = accumulate(nums.begin(), nums.end(), 0LL);
        long long minAvg = LLONG_MAX;
        int ans = 0;
        for (int i = 0; i < size(nums); i++) {
            leftSum += nums[i];
            rightSum -= nums[i];
            long long leftAvg = leftSum / (i + 1);
            long long rightAvg = 0;

            if (i < size(nums) - 1)
                rightAvg = rightSum / (size(nums) - i - 1);
            long long absAvg = abs(leftAvg - rightAvg);
            if(minAvg > absAvg)
            {
                minAvg = absAvg;
                ans = i;
            }
        }

        return ans;
    }
};