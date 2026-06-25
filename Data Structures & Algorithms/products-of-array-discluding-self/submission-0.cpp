class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int prefProd[n], suffProd[n];
        vector<int> ans(n);
        for(int i = 0; i < n; i++)
        {
            prefProd[i] = nums[i] * (i == 0 ? 1 : prefProd[i - 1]);
            suffProd[n - i - 1] = nums[n - i - 1] * (i == 0 ? 1 : suffProd[n - i]);
        }
        for(int i = 0; i < n; i++)
        {
            ans[i] = (i == 0 ? 1 : prefProd[i - 1]) * (i == n - 1 ? 1 : suffProd[i + 1]);
        }
        return ans;
    }
};
