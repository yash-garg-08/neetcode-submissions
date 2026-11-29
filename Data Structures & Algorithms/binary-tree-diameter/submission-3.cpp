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
    // {diameter, height}
    pair<int, int> fastSolve(TreeNode* root){
        if(root == nullptr){
            return make_pair(0,0);
        }

        pair<int, int> left = fastSolve(root->left);
        pair<int, int> right = fastSolve(root->right);

        int left_tree_diameter = left.first;
        int right_tree_diameter = right.first;
        int curr_node_diameter = left.second + right.second;

        pair<int, int> p;
        p.first = max(left_tree_diameter, max(right_tree_diameter, curr_node_diameter));

        p.second = max(left.second, right.second) + 1;

        return p;
    }

    int diameterOfBinaryTree(TreeNode* root) {
        return fastSolve(root).first;
    }
};
