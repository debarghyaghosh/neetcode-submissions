class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int l = 0, r = s1.size(), m = r, n = s2.size(), matches = 0;
        vector<int> a(26, 0), b(26, 0);
        for(int i = 0; i < m; i++)
        {
            a[s1[i] - 'a']++;
            b[s2[i] - 'a']++;
        }
        for(int i = 0; i < 26; i++) if(a[i] == b[i]) matches++;
        while(r < n)
        {
            if(matches == 26) return true;
            b[s2[r] - 'a']++;
            if(b[s2[r] - 'a'] == a[s2[r] - 'a']) matches++;
            else if(b[s2[r] - 'a'] - 1 == a[s2[r] - 'a']) matches--;
            b[s2[l] - 'a']--;
            if(b[s2[l] - 'a'] == a[s2[l] - 'a']) matches++;
            else if(b[s2[l] - 'a'] + 1 == a[s2[l] - 'a']) matches--;
            l++, r++;
        }
        return matches == 26;
    }
};
