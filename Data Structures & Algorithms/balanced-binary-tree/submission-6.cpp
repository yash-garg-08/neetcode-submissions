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

    pair<int, bool> isBalancedFast(TreeNode* root) {
        if (root == nullptr) {
            return make_pair(0, true);
        }

        pair<int, bool> left_pair = isBalancedFast(root->left);
        pair<int, bool> right_pair = isBalancedFast(root->right);

        int left_height = left_pair.first;
        int right_height = right_pair.first;
        int diff = abs(left_height - right_height) <= 1;

        pair<int, bool> p;

        bool left_balance = left_pair.second;
        bool right_balance = right_pair.second;
        if (diff && left_balance && right_balance) {
            p.second = true;
        } else {
            p.second = false;
        }

        p.first = max(left_height, right_height) + 1;

        return p;
    }

    bool isBalanced(TreeNode* root) {
        if (!root) return true;

        // bool isLeftBal = isBalanced(root->left);
        // bool isRightBal = isBalanced(root->right);

        // int left_height = height(root->left);
        // int right_height = height(root->right);
        // int diff = abs(left_height - right_height) <= 1;

        // if (diff && isLeftBal && isRightBal) {
        //     return true;
        // }
        // return false;
        return isBalancedFast(root).second;
    }
};
