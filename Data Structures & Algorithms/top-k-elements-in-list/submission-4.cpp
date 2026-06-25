class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int, int> cnt;
        map<int, vector<int>> freq;
        vector<int> ans;
        for(int &i : nums) cnt[i]++;
        for(auto &[x, y] : cnt) freq[-y].push_back(x);
        for(auto &[x, y] : freq)
        {
            for(auto &i : y)
            {
                if(k == 0) return ans;
                ans.push_back(i);
                k--;
            }
        }
        return ans;
    }
};
