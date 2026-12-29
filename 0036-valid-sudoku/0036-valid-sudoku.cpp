class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        bool r[9][9]={false};
        bool c[9][9]={false};
        bool bi[9][9]={false};
        for(int i=0;i<board.size();i++)
        {
            for(int j=0;j<board[i].size();j++)
            {
                if(board[i][j]!='.')
                {
                    int num=board[i][j]-'1';
                    int box=(i/3)*3+(j/3);
                    if(r[i][num] || c[j][num] || bi[box][num])return false;
                    r[i][num]=c[j][num]=bi[box][num]=true;
                }
            }
        }
        return true;
    }
};