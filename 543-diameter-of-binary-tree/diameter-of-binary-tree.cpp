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
    int diameterOfBinaryTree(TreeNode* root) {
        
        return std::max(diameter(root->left)+diameter(root->right) , max);
    }

    int max = 0;
    int diameter(TreeNode* node)
    {
        if(!node)
        return 0;

        int left = diameter(node->left);
        int right = diameter(node->right);
        max = std::max(left+right , max);
        return std::max(left,right)+1;
    }
};