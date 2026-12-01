class Solution {
public:

    int findMirrorException(vector<int>& nums) {
        unordered_set<int> st;
        for(auto &x: nums) st.insert(x); 
        for(auto &x: nums)
        {
            string s = to_string(x);
            reverse(s.begin(), s.end());
            int temp = stoi(s);
            if(st.find(temp) == st.end()) return x;
        }

        return -1;
    

    }
};