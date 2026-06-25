class Solution {
public:
    bool isSubValid(vector<vector<char>>& board)
    {
        for(int i = 0; i < 6; i += 3)
        {
            for(int j = 0; j < 6; j += 3)
            {
                map<int, int> mp;
                for(int k = 0; k < 3; k++)
                {
                    for(int l = 0; l < 3; l++)
                    {
                        int x = board[i + k][j + l];
                        mp[x]++;
                        if(x != '.' && mp[x] > 1) return false;
                    }
                }
            }
        }
        return true;
    }

    bool isWholeValid(vector<vector<char>>& board)
    {
        int n = board.size();
        for(int i = 0; i < n; i++)
        {
            set<int> st, st1;
            multiset<int> stt, stt1;
            for(int j = 0; j < n; j++)
            {
                if(board[i][j] != '.')
                {
                    st.insert(board[i][j]);
                    stt.insert(board[i][j]);
                }
                if(board[j][i] != '.')
                {
                    st1.insert(board[j][i]);
                    stt1.insert(board[j][i]);
                }
            }
            if(st.size() != stt.size() || st1.size() != stt1.size()) return false;
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        return (isSubValid(board) && isWholeValid(board));
    }
};
