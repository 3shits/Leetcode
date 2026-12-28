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
    bool isBalanced(TreeNode* root) {
        int check = findHeights(root);
        cout << check << '\n';
        if(check < 0)
        return false;
        
        return true;

    }

    int findHeights(TreeNode* node)
    {
        if(!node)
        return 0;

        int left = findHeights(node->left);
        int right = findHeights(node->right);

        if(left == -1 || right == -1)
        return -1;
        if(std::abs(right-left) > 1)
        return -1;
        return std::max(left+1, right+1);
    }
};