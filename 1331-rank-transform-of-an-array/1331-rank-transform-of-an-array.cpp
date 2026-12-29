class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int> temp_arr = arr;

        sort(temp_arr.begin(), temp_arr.end());

        unordered_map<int, int> mpp;
        int curr_rank = 1;

        for (auto &x : temp_arr) {
            if (mpp.find(x) == mpp.end()) {
                mpp[x] = curr_rank;
                curr_rank++;
            }
        }

        for (auto &x : arr) {
            x = mpp[x];
        }

        return arr;
    }
};