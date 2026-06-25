class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>> mp;
        vector<vector<string>> ans;
        for(auto &i : strs)
        {
            vector<int> v(26, 0);
            for(char &j : i) v[j - 'a']++;
            mp[v].push_back(i);
        }
        for(auto &[x, y] : mp)
        {
            ans.push_back(y);
        }
        return ans;
    }
};
