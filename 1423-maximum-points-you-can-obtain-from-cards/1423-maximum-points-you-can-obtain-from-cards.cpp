class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int leftSum = 0;
        for(int i = 0; i < k; i++)
        {
            leftSum += cardPoints[i];
        }
        int n = size(cardPoints);
        int rightSum = 0;
        int maxSum = leftSum;
        for(int i = 0; i < k; i++)
        {
            rightSum += cardPoints[n - i - 1];
            leftSum -= cardPoints[k - i - 1];
            maxSum = max(maxSum, rightSum + leftSum);
        }

        return maxSum;
    }
};