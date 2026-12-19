#include <unordered_map>
class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char , int> freq;
        
        int i = 0 , maxf = 0;
        int max = 0;
        for(int j = 0 ; j < s.length() ; j++)
        {
            freq[s[j]]++;
            maxf = std::max(maxf , freq[s[j]]);

            while((j-i+1) - maxf > k)
            {
                freq[s[i]]--;
                i++;
            }

            max = std::max((j-i+1) , max);
        }

        return max;
    }
};