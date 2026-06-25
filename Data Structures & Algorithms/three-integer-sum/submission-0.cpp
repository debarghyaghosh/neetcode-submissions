class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> s;
        vector<vector<int>> ans;
        int n = nums.size();
        for(int i = 0; i < n; i++)
        {
            int reqd = -nums[i], j = 0, k = n - 1;
            while(j < k)
            {
                if(nums[i] + nums[j] + nums[k] == 0)
                {
                    if(i != j && i != k)
                    {
                        vector<int> temp = {nums[i], nums[j], nums[k]};
                        sort(temp.begin(), temp.end());
                        s.insert(temp);
                        j++;
                        k--;
                    }
                    else
                    {
                        if(i == j) j++;
                        else k--;
                    }
                }
                else if(nums[j] + nums[k] > reqd) k--;
                else if(nums[j] + nums[k] < reqd) j++;
            }//[-4 -1 -1 0 1 2] 
        }
        for(auto &i : s) ans.push_back(i);
        return ans;
    }
};
