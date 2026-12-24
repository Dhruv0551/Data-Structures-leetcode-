class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = size(nums) - 1;
        int dist_count = 1;
        int maxEl = nums[n];
        int currEl = nums[n];
        for (int i = n - 1; i >= 0; i--) {
            if (currEl != nums[i]) {
                dist_count++;
                currEl = nums[i];
            }

            if (dist_count == 3)
                return nums[i];
        }

        return maxEl;
    }
};