#include <unordered_map>
class Solution {
public:
    string minWindow(string s, string t) {
        if(s.length() < t.length())
        return "";
        
        unordered_map<char , int> seen;

        for(char c : t)
        seen[c]++;

        int l = 0 , r = 0 , hit = 0 , start = -1 , end = s.length();
        while(r < s.length())
        {
            if(seen.find(s[r]) != seen.end())
            {   
                if(seen[s[r]] > 0)
                hit++;

                seen[s[r]]--;
            }
            while(hit == t.length() && r - l + 1 >= t.length())
            {
                // cout << "hit :" << hit << '\n';
                // cout << "l :" << l << '\n';
                // cout << "r :" << r << '\n';

                if(seen.find(s[l]) != seen.end())
                {
                    if(seen[s[l]] >= 0)
                    {
                        if(r - l <= end - start)
                        {
                            start = l; 
                            end = r;
                        }
                        hit--;
                    }
                    seen[s[l]]++;
                }
                l++;
            }
            r++;
        }

        if(start < 0)
        return "";

        std::string res;
        while(start <= end)
        res += s[start++];

        return res;
    }
};