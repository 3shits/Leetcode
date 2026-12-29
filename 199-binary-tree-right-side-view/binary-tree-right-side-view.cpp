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
    vector<int> rightSideView(TreeNode* root) {
        queue<TreeNode*> nodes;
        vector<int> result;
        if(root)
        nodes.push(root);
        while(nodes.size() > 0)
        {
            int size = nodes.size();
            TreeNode* node = nullptr;
            for(int i = 0 ; i < size ; i++)
            {
                node = nodes.front();
                nodes.pop();
                if(node->left)nodes.push(node->left);
                if(node->right)nodes.push(node->right);
                
            }
            result.emplace_back(node->val);
        }

        return result;
    }
};