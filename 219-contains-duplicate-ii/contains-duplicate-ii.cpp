#include <unordered_set>

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> seen;

        for(int i = 0;  i <= k ; i++)
        {   
            if(i > nums.size() - 1)
            return false;

            if(seen.find(nums[i]) != seen.end())
            return true;
            else
            seen.insert(nums[i]);
        }

        seen.erase(nums[0]);
        for(int i = 1 ; i < nums.size() ; i++)
        {
            int j = i + k;
            
            if(j > nums.size() - 1)
            return false;

            if(seen.find(nums[j]) != seen.end())
            return true;
            else
            seen.insert(nums[j]);

            seen.erase(nums[i]);
        }

        return false;
    }
};