class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int, int> mpp;
        vector<int> ans;

        for (auto &x : bulbs) {
            mpp[x]++;
        }

        for (const auto &[key, value] : mpp) {
            if (value % 2 != 0) {
                ans.push_back(key);
            }
        }

        sort(ans.begin(), ans.end());

        return ans;
    }
};