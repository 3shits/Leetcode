#include <unordered_set>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int max = 0;
        int i = 0;
        unordered_set<char> seen;
        for(int j = 0 ;  j < s.length() ; j++)
        {
            while(seen.find(s[j]) != seen.end())
            seen.erase(s[i++]);

            seen.insert(s[j]);
            max = std::max(j - i + 1, max); 
        }

        return max;
    }
};