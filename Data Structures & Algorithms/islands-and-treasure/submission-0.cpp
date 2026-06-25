class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        long long int INF = 2147483647;
        int n = grid.size(), m = grid[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));

        queue<pair<pair<int, int>, int>> pq;
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(grid[i][j] == 0)
                {
                    pq.push({{i, j}, 0});
                    vis[i][j] = 1;
                }
            }
        }
        int dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0};
        while(!pq.empty())
        {
            auto &[x, y] = pq.front().first;
            int cnt = pq.front().second;
            pq.pop();
            for(int i = 0; i < 4; i++)
            {
                int p = x + dx[i], q = y + dy[i];
                if(p >= 0 && p < n && q >= 0 && q < m && !vis[p][q] && grid[p][q] != -1)
                {
                    if(grid[p][q] == INF) grid[p][q] = grid[x][y] + 1;
                    vis[p][q] = 1;
                    pq.push({{p, q}, grid[p][q]});
                }
            }
        }
    }
};
