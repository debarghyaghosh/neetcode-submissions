class Solution {
public:
    void dfs(int x, int y, vector<vector<int>>& heights, vector<vector<int>>&vis)
    {
        int n = heights.size(), m = heights[0].size();
        vis[x][y] = 1;
        int dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0};
        for(int i = 0; i < 4; i++)
        {
            int r = x + dx[i], s = y + dy[i];
            if(r >= 0 && r < n && s >= 0 && s < m && heights[r][s] >= heights[x][y] && !vis[r][s])
            {
                dfs(r, s, heights, vis);
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size(), m = heights[0].size();
        vector<vector<int>> ans_pac, ans_atl, ans, vis_pac(n, vector<int>(m, 0)), vis_atl(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if((i == 0 || j == 0) && !vis_pac[i][j])
                {
                    dfs(i, j, heights, vis_pac);
                }
                if((i == n - 1 || j == m - 1) && !vis_atl[i][j])
                {
                    dfs(i, j, heights, vis_atl);
                }
            }
        }
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(vis_pac[i][j] && vis_atl[i][j]) ans.push_back({i, j});
            }
        }
        return ans;
    }
};
