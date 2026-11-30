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
    // TreeNode returnVal(TreeNode* root, int val){
    //     if(root == nullptr) return nullptr;

    //     returnVal(root->left);
    //     returnVal(root->right);

    //     if(root->val == val) return root;
    // }
    bool matchTree(TreeNode* root, TreeNode* subRoot) {
        if (root == nullptr && subRoot != nullptr) return false;
        if (root != nullptr && subRoot == nullptr) return false;
        if (root == nullptr && subRoot == nullptr) return true;

        if (root->val != subRoot->val) return false;

        bool left = matchTree(root->left, subRoot->left);
        bool right = matchTree(root->right, subRoot->right);

        return left && right;
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (subRoot == nullptr) {
            return true;
        }
        if (root == nullptr) {
            return false;
        }
        if (matchTree(root, subRoot)) {
            return true;
        }
        return isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot);
    }
};
