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
private:
    struct NodeSum{
        int withRoot;
        int withoutRoot;

        NodeSum()
        {
            withRoot = 0;
            withoutRoot = 0;
        }

        NodeSum(int a , int b){
            withRoot = a;
            withoutRoot = b;
        }

    };

public:
    int rob(TreeNode* root) {
        NodeSum* result = robbing(root);

        return std::max(result->withRoot , result->withoutRoot);
    }

    NodeSum* robbing(TreeNode* node)
    {
        if(!node)
        return new NodeSum();

        NodeSum* left = robbing(node->left);
        NodeSum* right = robbing(node->right);
        
        int withRoot = node->val + left->withoutRoot + right->withoutRoot;
        int withoutRoot = std::max(left->withoutRoot,left->withRoot) + std::max(right->withRoot , right->withoutRoot);

        return new NodeSum(withRoot,withoutRoot);
    }

};