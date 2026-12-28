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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
       if(!subRoot)return true;
       if(!root)return false;

        if(checktree(root,subRoot))return true;

        return isSubtree(root->left , subRoot) || isSubtree(root->right , subRoot);
    }

    bool checktree(TreeNode* node , TreeNode* subnode)
    {
        if(!node && !subnode)
        return true;

        if(node && subnode && node->val == subnode->val)
        {
            return checktree(node->left , subnode->left) && checktree(node->right , subnode->right);
        }
        return false;
    }
};