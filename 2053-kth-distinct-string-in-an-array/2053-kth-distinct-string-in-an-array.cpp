class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;

        for (const auto &x : arr) {
            mpp[x]++;
        }

        for (const auto &x : arr) {
            if (mpp[x] == 1) {
                k--;

                if (k == 0) {
                    return x;
                }
            }
        }

        return "";
    }
};