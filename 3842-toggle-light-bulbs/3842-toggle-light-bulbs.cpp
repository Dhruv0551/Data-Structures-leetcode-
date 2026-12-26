class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> st;

        for(auto &x: bulbs)
        {
            if(!st.erase(x)) st.insert(x);
        }


        return {st.begin(), st.end()};
    }
};