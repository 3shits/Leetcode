#include <unordered_set>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int max = 0;
        int i = 0 ,j = 0;
        unordered_set<char> seen;
        while(j < s.length())
        {
            if(seen.find(s[j]) != seen.end())
            {
                seen.erase(s[i]);
                i++;
            }
            else
            {
                seen.insert(s[j]);
                j++;
                max = (j - i) > max ? j - i  : max ;
            }
            
            
        }

        return max;
    }
};