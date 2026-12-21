class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int i = 0 , j = 1;
        int sums[nums.size()+1];
        sums[0] = 0;
        
        for(int x = 0 ; x < nums.size() ; x++)
        sums[x+1] = nums[x]+sums[x];

        int ind = nums.size();
        if(target > sums[ind])
        return 0;

        while(j <= nums.size())
        {
            if(sums[j] - sums[i] >= target)
            {
                i++;
                ind = std::min(j - i+1, ind);
            }
            else
            j++;
        }


        return ind;
    }
};