
class Solution {
public:
    string minWindow(string s, string t) {
        if (t.length() > s.length()) return "";

        unordered_map<char, int> mpp;

        for (char c : t)
            mpp[c]++;

        int stIdx = 0;
        int targetChars = t.length();

        int minLen = INT_MAX;
        int minStart = 0;

        for (int endIdx = 0; endIdx < s.length(); endIdx++) {

            char currChar = s[endIdx];

            if (mpp[currChar] > 0)
                targetChars--;

            mpp[currChar]--;

            while (targetChars == 0) {

                int currLen = endIdx - stIdx + 1;

                if (currLen < minLen) {
                    minLen = currLen;
                    minStart = stIdx;
                }

                char charAtStart = s[stIdx];

                mpp[charAtStart]++;

                if (mpp[charAtStart] > 0)
                    targetChars++;

                stIdx++;
            }
        }

        if (minLen == INT_MAX)
            return "";

        return s.substr(minStart, minLen);
    }
};
