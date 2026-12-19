class NumMatrix {
public:
   vector<vector<int>>mat;
    NumMatrix(vector<vector<int>>& matrix) {
        int r=matrix.size();int c=matrix[0].size();
        mat=vector<vector<int>>(r+1,vector<int>(c+1,0));
        for(int i=0;i<r;i++){
            int pref=0;
            for(int j=0;j<c;j++){
                pref+=matrix[i][j];
                int above=mat[i][j+1];
                mat[i+1][j+1]=pref+above;
            }
        }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        row1++;col1++,row2++,col2++;
        int bottomright=mat[row2][col2];
        int above=mat[row1-1][col2];
        int left=mat[row2][col1-1];
        int topleft=mat[row1-1][col1-1];
        return bottomright-above-left+topleft;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */