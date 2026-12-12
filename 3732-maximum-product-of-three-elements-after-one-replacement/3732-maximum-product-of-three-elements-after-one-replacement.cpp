class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        long long product = 1;
        int stIdx = 0, endIdx = size(nums) - 1;
        for(int i = 0; i < 2; i++)
        {
            if(abs(nums[stIdx]) >= abs(nums[endIdx]))
            {
                product *= nums[stIdx];
                stIdx++;
            }
            else {
                product *= nums[endIdx];
                endIdx--;
            }
        }

        return product >= 0 ? product * 100000 : product * -100000;
    }
};