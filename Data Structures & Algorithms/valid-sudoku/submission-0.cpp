class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        unordered_set<string>row,col,box;
        for(int i=0;i<9;i++){
            for(int j=0;j<9;j++){
                if(board[i][j]=='.')
                continue;
                string r=to_string(i)+'#'+board[i][j];
                string c=to_string(j)+'#'+board[i][j];
                string t=to_string(i/3)+to_string(j/3)+'#'+board[i][j];
                if(row.count(r))
                return false;
                if(col.count(c))
                return false;
                if(box.count(t))
                return false;
                row.insert(r);
                col.insert(c);
                box.insert(t);
            }
        }
        return true;
    }
};
