class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size(), ans = 0;
        queue<pair<int, int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0)), time(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(grid[i][j] == 2)
                {
                    q.push({i, j});
                    vis[i][j] = 1;
                }
            }
        }
        int dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0};
        while(!q.empty())
        {
            auto &[x, y] = q.front();
            q.pop();
            for(int i = 0; i < 4; i++)
            {
                int r = x + dx[i], s = y + dy[i];
                if(r >= 0 && r < n && s >= 0 && s < m && !vis[r][s] && grid[r][s] == 1)
                {
                    time[r][s] = time[x][y] + 1;
                    q.push({r, s});
                    vis[r][s] = 1;
                }
            }
        }
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(time[i][j] == 0 && grid[i][j] == 1) return -1;
                ans = max(ans, time[i][j]);
            }
        }
        return ans;
    }
};
