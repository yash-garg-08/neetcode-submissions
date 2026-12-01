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
    int solve(TreeNode* root, int& sum){
        if(root == nullptr) return 0;

        int leftMax = max(solve(root->left, sum), 0);
        int rightMax = max(solve(root->right, sum), 0);

        sum = max(sum, leftMax + rightMax + root->val);

        return root->val + max(leftMax, rightMax);

    }
    int maxPathSum(TreeNode* root) {
        int sum = root->val;
        solve(root, sum);
        return sum;
    }
};
