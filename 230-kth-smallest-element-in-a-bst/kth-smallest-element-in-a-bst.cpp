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
    int kthSmallest(TreeNode* root, int k) 
    {
    
        kSmallest(root, 0 , k);

        return res;
    }

    int res = -1;
    int kSmallest(TreeNode* node ,int t ,  int k)
    {
        if(!node)
        return t;

       t = kSmallest(node->left ,t , k) + 1;
       if(t == k)
        res = node->val;
       t = kSmallest(node->right , t, k) ;
        return t;
    }
};