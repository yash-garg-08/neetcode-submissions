/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
   public:
    int height(TreeNode* root) {
        if (root == nullptr) return 0;
        int left = height(root->left);
        int right = height(root->right);
        return max(left, right) + 1;
    }
    bool isBalanced(TreeNode* root) {
        if(!root) return true;

        bool isLeftBal = isBalanced(root->left);
        bool isRightBal = isBalanced(root->right);

        int left_height = height(root->left);
        int right_height = height(root->right);
        int diff = abs(left_height - right_height) <= 1;

        if (diff && isLeftBal && isRightBal) {
            return true;
        }
        return false;
    }
};
