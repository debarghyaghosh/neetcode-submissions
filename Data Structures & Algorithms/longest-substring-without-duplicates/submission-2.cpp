class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int ans = 0, i = 0, j = 0, n = s.size();
        map<char, int> mp;
        while(i < n && j < n)
        {
            if(mp.find(s[j]) == mp.end())
            {
                mp[s[j]] = j;//dv
                j++;//2
            }
            else
            {
                ans = max(ans, j - i);
                i = mp[s[j]] + 1;
                j = i;
                mp.clear();
            }
        }
        return max(ans, j - i);
    }
};
