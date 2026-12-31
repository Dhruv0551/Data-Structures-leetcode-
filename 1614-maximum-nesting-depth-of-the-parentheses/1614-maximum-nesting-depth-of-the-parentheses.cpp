class Solution {
public:
    int maxDepth(string s) {
        stack<char> st;
        int maxLen = 0;

        for(auto &x: s)
        {
            if(x == '(') st.push(')');
            else if(x == ')')
            {
                st.size() > maxLen ? maxLen = st.size() : NULL;
                st.pop();
            }
        }

        return maxLen;
    }
};