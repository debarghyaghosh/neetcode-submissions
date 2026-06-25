class Solution {
public:
    void dfs(int p, int q, vector<vector<char>>& board, vector<vector<int>>& vis)
    {
        int n = board.size(), m = board[0].size();
        vis[p][q] = 1;
        int dx[4] = {0, 0, -1, 1}, dy[4] = {-1, 1, 0, 0};
        for(int i = 0; i < 4; i++)
        {
            int x = p + dx[i], y = q + dy[i];
            if(x >= 0 && x < n && y >= 0 && y < m && !vis[x][y] && board[x][y] == 'O')
                dfs(x, y, board, vis);
        }
    }

    void solve(vector<vector<char>>& board) {
        int n = board.size(), m = board[0].size();
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if((i == 0 || i == n - 1 || j == 0 || j == m - 1) && board[i][j] == 'O')
                if(!vis[i][j] && board[i][j] == 'O')
                    dfs(i, j, board, vis);
            }
        }
        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < m; j++)
            {
                if(board[i][j] == 'O' && !vis[i][j]) board[i][j] = 'X';
            }
        }
    }
};
