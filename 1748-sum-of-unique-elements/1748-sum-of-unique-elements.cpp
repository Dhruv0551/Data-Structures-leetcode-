class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int, int> mpp;

        for(auto &x: nums) mpp[x]++;
        int sum = 0;
        for(const auto &[key, value]: mpp)
        {
            if(value == 1) sum += key;
        }

        return sum;
    }
};