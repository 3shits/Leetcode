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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        checkSame(p , q);
        return check;
    }

    bool check = true;
    void checkSame(TreeNode *n1 , TreeNode *n2)
    {
        if(!n1 && !n2)
        return;
        if(!n1 && n2 || !n2 && n1)
        {
            check = false;
            return;
        }

        if(n1->val != n2->val)
        check = false;

        checkSame(n1->left , n2->left);
        checkSame(n1->right , n2->right);
    }
};