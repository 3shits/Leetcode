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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> inorderMap;
        for(int i = 0 ;  i < inorder.size() ; i++)
        inorderMap[inorder[i]] = i;
        return build(preorder , inorderMap , 0 , 0 , inorder.size()-1);
    }

    TreeNode* build(vector<int>& preorder, unordered_map<int,int>& inorder , int preorderStart , int inorderStart , int end)
    {
        if(inorderStart > end)
        return nullptr;
        TreeNode* node = new TreeNode(preorder[preorderStart]);
        int left = findInorderSize(inorder , preorder[preorderStart]) - inorderStart;
        node->left = build(preorder , inorder , preorderStart + 1 , inorderStart ,inorderStart+left-1);
        node->right = build(preorder , inorder ,preorderStart+left+1, inorderStart+left+1 , end);
        
        return node;
    }

    int findInorderSize(unordered_map<int,int>& inorder , int target)
    {
        return inorder[target];
    }

};