class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row=matrix.size();
        int col=matrix[0].size();
        int l=0;
        int r=row*col-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            int i=mid/col,j=mid%col;
            if(target<matrix[i][j]){
               r=mid-1;
            }else if(target>matrix[i][j]){
               l=mid+1; 
            }else{
                return true;
            }
        }
        return false;
    }
};
