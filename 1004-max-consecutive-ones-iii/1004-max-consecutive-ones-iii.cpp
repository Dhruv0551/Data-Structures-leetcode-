class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int stIdx = 0;
        int maxLen = 0;
        int zeroCount = 0;
        for (int i = 0; i < size(nums); i++) {

            if(nums[i] == 0) zeroCount++;
            while (zeroCount > k) {
                if (nums[stIdx] == 0)
                    zeroCount--;

                stIdx++;
            }
            maxLen = max(maxLen, i - stIdx + 1);
        }

        return maxLen;
    }
};