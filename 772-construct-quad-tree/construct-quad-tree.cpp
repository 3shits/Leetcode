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
    enum gridPos{
        TOPLEFT,
        TOPRIGHT,
        BOTTOMLEFT,
        BOTTOMRIGHT
    };
    Node* construct(vector<vector<int>>& grid) {
        return createLeaf(grid);
    }

    vector<vector<int>> createSlice(vector<vector<int>>& grid , gridPos g)
    {
        int r1 , r2 , c1 , c2;
        switch(g)
        {
            case TOPLEFT:
            r1 = 0; r2 = grid.size() / 2 - 1; c1 = 0 ; c2 = grid[0].size()/2 - 1;
            break;
            case TOPRIGHT:
            r1 = 0; r2 = grid.size() / 2 - 1; c1 = grid[0].size()/2 ; c2 = grid[0].size() - 1;
            break;
            case BOTTOMLEFT:
            r1 = grid.size()/2; r2 = grid.size() - 1 ; c1 = 0 ; c2 = grid[0].size()/2 - 1;
            break;
            case BOTTOMRIGHT:
            r1 = grid.size()/2; r2 = grid.size() - 1 ; c1 = grid[0].size()/2 ; c2 = grid[0].size() - 1;
            break;
            default:
            return {};
        }

        vector<vector<int>> result;
        for(int i = r1 ; i <= r2 ; i++)
        {
            result.emplace_back(grid[i].begin() + c1 , grid[i].begin() + c2 + 1);
        }

        return result;
    }

    Node* createLeaf(vector<vector<int>>& grid)
    {
        if(grid.size()*grid[0].size() == 1)
            return new Node(grid[0][0] , 1);
        else
        {
            vector<vector<int>> topl = createSlice(grid , TOPLEFT);
            vector<vector<int>> topr = createSlice(grid , TOPRIGHT);
            vector<vector<int>> botl = createSlice(grid , BOTTOMLEFT);
            vector<vector<int>> botr = createSlice(grid , BOTTOMRIGHT);
            Node* topLeft = createLeaf(topl);
            Node* topRight = createLeaf(topr);
            Node* bottomLeft = createLeaf(botl);
            Node* bottomRight = createLeaf(botr);
            
            if(checkVals(topLeft , topRight , bottomLeft , bottomRight))
            return new Node(topLeft->val , 1);
            else
            return new Node(topLeft->val , 0 , topLeft , topRight , bottomLeft , bottomRight);
        }
    }

    bool checkVals(Node* topl , Node* topr , Node* botl , Node* botr )
    {
        return topl->isLeaf && topr->isLeaf && botl->isLeaf && botr->isLeaf && topl->val == topr->val && topr->val == botl->val && botl->val == botr->val;
    }

};