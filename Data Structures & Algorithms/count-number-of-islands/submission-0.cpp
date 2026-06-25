class Solution {
public:

    void dfs(int p, int q, vector<vector<char>>&grid, vector<vector<int>> &vis)
    {
        int n = grid.size(), m = grid[0].size(), dx[4] = {0, 0, 1, -1}, dy[4] = {1, -1, 0, 0};
        vis[p][q] = 1;
        for(int i = 0; i < 4; i++)
        {
            int x = p + dx[i], y = q + dy[i];
            if(x >= 0 && x < n && y >= 0 && y < m && grid[x][y] == '1' && !vis[x][y]) dfs(x, y, grid, vis);
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int ans = 0, n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(!vis[i][j] && grid[i][j] == '1') 
                {
                    dfs(i, j, grid, vis);
                    ans++;
                }
            }
        }
        return ans;
    }
};
