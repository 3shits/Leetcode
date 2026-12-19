class Solution {
public:
    int characterReplacement(string s, int k) {
        int freq[26] = {0};
        int i = 0 , maxf = 0;
        int max = 0;
        for(int j = 0 ; j < s.length() ; j++)
        {
            freq[s[j] - 'A']++;
            maxf = std::max(maxf , freq[s[j] - 'A']);

            while((j-i+1) - maxf > k)
            {
                freq[s[i] - 'A']--;
                i++;
            }

            max = std::max((j-i+1) , max);
        }

        return max;
    }
};