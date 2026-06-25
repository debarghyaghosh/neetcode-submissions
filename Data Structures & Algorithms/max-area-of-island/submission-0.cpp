class Solution {
public:
    void dfs(int p, int q, vector<vector<int>>&grid, vector<vector<int>>&vis, int &cnt)
    {
        vis[p][q] = 1;
        cnt++;
        int n = grid.size(), m = grid[0].size();
        int dx[4] = {0, 0, 1, -1}, dy[4] = {-1, 1, 0, 0};
        for(int i = 0; i < 4; i++)
        {
            int x = p + dx[i], y = q + dy[i];
            if(x >= 0 && x < n && y >= 0 && y < m && !vis[x][y] == 1 && grid[x][y] == 1)
                dfs(x, y, grid, vis, cnt);
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();
        int ans = 0;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                int cnt = 0;
                if(!vis[i][j] && grid[i][j] == 1)
                {
                    dfs(i, j, grid, vis, cnt);
                    ans = max(ans, cnt);
                }
            }
        }
        return ans;
    }
};
