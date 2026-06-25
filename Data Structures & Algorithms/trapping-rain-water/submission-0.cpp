class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size(), i = 0, j = n - 1, lmax = height[0], rmax = height[n - 1], ans = 0;
        while(i < j)
        {
            if(lmax <= rmax)
            {
                i++;
                lmax = max(lmax, height[i]);
                ans += max(0, lmax - height[i]);
                
            }
            else
            {
                j--;
                rmax = max(rmax, height[j]);
                ans += max(0, rmax - height[j]);
                
            }
        }
        return ans;
    }
};
