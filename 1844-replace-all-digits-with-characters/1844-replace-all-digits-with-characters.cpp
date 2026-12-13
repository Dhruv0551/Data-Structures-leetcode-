class Solution {
public:

    bool isChar(char c) {
        return isalpha(static_cast<unsigned char>(c));
    }

    string replaceDigits(string s) {
        string temp = s;
        char prevChar;
        for(int i = 0; i < temp.length(); i++)
        {
            if(isChar(temp[i])) prevChar = temp[i];

            else temp[i] = prevChar + (temp[i] - '0'); 
        }


        return temp;
    }
};