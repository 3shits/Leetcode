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
    int rob(TreeNode* root) {
        std::pair<int,int> result = robbing(root);

        return std::max(result.second , result.first);
    }

    std::pair<int,int> robbing(TreeNode* node)
    {
        if(!node)
        return {0,0};

        std::pair<int,int> left = robbing(node->left);
        std::pair<int,int> right = robbing(node->right);
        
        int withRoot = node->val + left.first + right.first;
        int withoutRoot = std::max(left.second,left.first) + std::max(right.second , right.first);

        return {withoutRoot,withRoot};
    }

};