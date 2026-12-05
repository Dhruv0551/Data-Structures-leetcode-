class Solution {
public:
    string resultingString(string s) {
        stack<int> st;

        for (int i = 0; i < s.length(); i++) {
            if (!st.empty() && ((s[i] - st.top() + 26) % 26 == 1 ||
                                (st.top() - s[i] + 26) % 26 == 1)) {
                st.pop();
            } else {
                st.push(s[i]);
            }
        }

        string ans;

        while (!st.empty()) {
            ans += (char)st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};