/*
// Definition for a QuadTree node.
class Node {
public:
    bool val;
    bool isLeaf;
    Node* topLeft;
    Node* topRight;
    Node* bottomLeft;
    Node* bottomRight;
    
    Node() {
        val = false;
        isLeaf = false;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = NULL;
        topRight = NULL;
        bottomLeft = NULL;
        bottomRight = NULL;
    }
    
    Node(bool _val, bool _isLeaf, Node* _topLeft, Node* _topRight, Node* _bottomLeft, Node* _bottomRight) {
        val = _val;
        isLeaf = _isLeaf;
        topLeft = _topLeft;
        topRight = _topRight;
        bottomLeft = _bottomLeft;
        bottomRight = _bottomRight;
    }
};
*/

class Solution {
public:
    Node* construct(vector<vector<int>>& grid) {
        return createLeaf(grid , 0 , 0 , grid.size());
    }

    Node* createLeaf(vector<vector<int>>& grid , int r , int c , int len)
    {
        if( len == 1)
            return new Node(grid[r][c] , 1);
        else
        {
            int half = len/2;
            Node* topLeft = createLeaf(grid , r , c , half);
            Node* topRight = createLeaf(grid , r , c + half , half );
            Node* bottomLeft = createLeaf(grid , r + half , c , half);
            Node* bottomRight = createLeaf(grid , r + half , c+ half , half);
            if(checkVals(topLeft , topRight , bottomLeft , bottomRight))
            {
                delete topLeft , topRight , bottomLeft , bottomRight;
                return new Node(grid[r][c] , 1);
            }

            return new Node(grid[r][c] , 0 , topLeft , topRight , bottomLeft , bottomRight);
        }
    }

    bool checkVals(Node* topl , Node* topr , Node* botl , Node* botr )
    {
        return topl->isLeaf && topr->isLeaf && botl->isLeaf && botr->isLeaf && topl->val == topr->val && topr->val == botl->val && botl->val == botr->val;
    }

};