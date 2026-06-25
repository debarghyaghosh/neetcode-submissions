class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> mp;
        for(int i = 0; i < nums.size(); i++)
        {
            int req_sum = target - nums[i];
            if(mp.find(req_sum) != mp.end() && mp[req_sum] != i)
            {
                vector<int> ans = {i, mp[req_sum]};
                sort(ans.begin(), ans.end());
                return ans; 
            }
            else mp[nums[i]] = i;
        }
    }
};
