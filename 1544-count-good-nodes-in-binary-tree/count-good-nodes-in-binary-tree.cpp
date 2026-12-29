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
    int goodNodes(TreeNode* root) {
        return countPaths(root , root->val);
    }

    int countPaths(TreeNode* node , int max)
    {
        if(!node)
        return 0;
        
        if(node->val >= max)
        return countPaths(node->left , node->val)+countPaths(node->right , node->val)+1;
        else
        return countPaths(node->left , max)+countPaths(node->right , max);
    }
};