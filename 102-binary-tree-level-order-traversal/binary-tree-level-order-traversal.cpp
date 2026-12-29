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
    
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> levels;
        queue<TreeNode*> nodes;
        if(root)
        nodes.push(root);

        while(nodes.size() > 0)
        {
            vector<int> level;
            int size = nodes.size();
            for(int i = 0  ; i < size ; i++)
            {
                TreeNode* node = nodes.front();
                nodes.pop();
                level.emplace_back(node->val);       
                if(node->left)
                nodes.push(node->left);
                if(node->right)
                nodes.push(node->right);
            }

            levels.emplace_back(level);
        }

        return levels;
    }


};