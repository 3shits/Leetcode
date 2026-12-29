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
    bool isValidBST(TreeNode* root) {
        return checkBST(root,LONG_MIN,LONG_MAX);
    }

    bool checkBST(TreeNode* node , long lower , long upper)
    {
        if(!node)
        return true;

        if(!((long)node->val >lower && (long)node->val < upper))
        return false;

        return checkBST(node->left , lower , node->val) && checkBST(node->right , node->val , upper);

    }
};