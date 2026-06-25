class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size(), buy = 0, sell = 1, ans = 0;
        while(sell < n)
        {
            if(prices[buy] < prices[sell])
            {
                ans = max(ans, prices[sell] - prices[buy]);
            }
            else
            {
                buy = sell;
            }
            sell++;
        }
        return ans;
    }
};
