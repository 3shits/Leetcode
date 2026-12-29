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
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        if(!root)
        return new TreeNode(val);
        
        if(val < root->val)
        {
            TreeNode* left = insertIntoBST(root->left , val);
            if(left->val == val)
            root->left = left;
        }
        else
        {
            TreeNode* right = insertIntoBST(root->right , val);
            if(right->val == val)
            root->right = right;
        }

        return root;
    }
};