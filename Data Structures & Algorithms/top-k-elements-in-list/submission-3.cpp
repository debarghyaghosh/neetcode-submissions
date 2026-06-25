class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> mp;
        map<int, vector<int>> mp1;
        vector<int> ans;
        for(auto &i : nums) mp[i]++;
        for(auto &[x, y] : mp) mp1[-y].push_back(x);
        for(auto &[x, y] : mp1) for(auto &i : y) if(k > ans.size()) ans.push_back(i);
        return ans;
    }
};
