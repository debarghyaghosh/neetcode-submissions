class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans = 0, j;
        for(int i = 0; i < nums.size(); i++)
        {
            mp[nums[i]] = i;
        }
        for(auto &i : nums)
        {
            if(mp.find(i - 1) == mp.end())
            {
                j = i;
                while(mp.find(j) != mp.end()) j++;
                ans = max(ans, j - i);
            }
        }
        return ans;
    }
};