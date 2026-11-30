/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool returnValid(TreeNode* root, long long min, long long max) {
        if (!root)
            return true;

        if (root->val <= min || root->val >= max)
            return false;
            

        return returnValid(root->left, min, root->val) && 
            returnValid(root->right, root->val, max);
    }

    bool isValidBST(TreeNode* root) {
        return returnValid(root, LLONG_MIN, LLONG_MAX);
    }
};