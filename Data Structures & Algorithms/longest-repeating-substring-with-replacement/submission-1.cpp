class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size(), l = 0, r = 0, maxtillnow = 0, ans = 0;
        map<char, int> mp;
        while(l < n && r < n)
        {
            mp[s[r]]++;
            maxtillnow = max(maxtillnow, mp[s[r]]);
            if(r - l + 1 - maxtillnow <= k)
            {
                ans = max(ans, r - l + 1);
            }
            else
            {
                mp[s[l]]--;
                l++;
            }
            r++;
        }
        return ans;
    }
};
