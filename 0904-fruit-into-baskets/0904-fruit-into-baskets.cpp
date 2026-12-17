class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int curr1 = fruits[0];
        int curr2 = -1;
        int stIdx = 0;
        int maxFruits = 1;
        for(int i = 0; i < size(fruits); i++)
        {
            if(fruits[i] != curr1 && curr2 == -1)
            {
                curr2 = fruits[i];
            }

            else if(fruits[i] != curr1 && fruits[i] != curr2)
            {
                int tempIdx = i-1;
                int prevFruit = fruits[tempIdx];
                while(tempIdx > 0 && fruits[tempIdx] == prevFruit)
                {
                    tempIdx--;
                }

                stIdx = tempIdx + 1;
                curr1 == prevFruit ? curr2 = fruits[i] : curr1 = fruits[i];
            }
            maxFruits = max(maxFruits, i - stIdx + 1);
        }

        return maxFruits;
    }
};