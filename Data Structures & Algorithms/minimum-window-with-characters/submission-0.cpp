class Solution {
public:
    string minWindow(string s, string t) {
        map<char, int> m, w;
        pair<int, int> u;
        int l = 0, r = 0, ans = INT_MAX, have = 0, need = 0;
        for(auto &i : t) m[i]++;
        need += m.size();
        while(r < s.size())
        {
            w[s[r]]++;
            if(m.count(s[r]) && m[s[r]] == w[s[r]]) have++;
            while(have == need)
            {
                if(ans > r - l + 1)
                {
                    ans = r - l + 1;
                    u = {l, r};
                }
                w[s[l]]--;
                if(m.count(s[l]) && w[s[l]] < m[s[l]]) have--;
                l++;
            }
            r++;
        }
        return ans == INT_MAX ? "" : s.substr(u.first, ans);
    }
};
