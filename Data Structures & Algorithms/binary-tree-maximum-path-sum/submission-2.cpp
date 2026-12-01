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
    int maxSum;
    int solve(TreeNode* root){
        if(root == nullptr) return 0;

        int l = solve(root->left);
        int r = solve(root->right);

        // maximum path mil gaya hai, path is complete
        int max_path_mil_gaya = l + r + root->val;

        // left ya right se maximum path aya hai
        int koi_ek_accha_hai = max(l, r) + root->val;

        // dono se kam ayi hai compare to root
        int root_sabse_bada_hai = root->val;

        maxSum = max({maxSum, max_path_mil_gaya, koi_ek_accha_hai, root_sabse_bada_hai});

        // return sirf path continue wali values bhejenge
        return max(koi_ek_accha_hai, root_sabse_bada_hai);
    }
    int maxPathSum(TreeNode* root) {
        maxSum = INT_MIN;
        solve(root);
        return maxSum;
    }
};
