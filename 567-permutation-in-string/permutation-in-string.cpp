#include <unordered_map>
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
    if(s1.length() > s2.length())
    return false;
        // p - 2 , r - 2 , o -1 , e - 1 , s - 1
        //p - 2 , r - 2 , o-1 , e- 2 , s - 1
    unordered_map<char , int> seen;

    for(char c : s1)
    seen[c]++;

    int i = 0 , j = 0;
    bool check = false;
    for(j = 0; j < s2.length() ; j++)
    {
        if(seen.find(s2[j]) != seen.end())
        {
            if(seen[s2[j]] > 0)
            {
                seen[s2[j]]--;
                if((j - i + 1) == s1.length())
                return true;
            }
            else
            {
                while(s2[i] != s2[j])
                {
                    seen[s2[i]]++;
                    i++;
                }
                i++;
            }
        }
        else
        {
            while(s2[i] != s2[j])
            {
                seen[s2[i]]++;
                i++;
            }
            i = j+1;
        }
    }

    return false;
 
    }
};