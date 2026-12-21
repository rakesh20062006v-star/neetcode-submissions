class Solution {
public:
    int trap(vector<int>& height) {
        int res=0;
        int i=0;
        int j=height.size()-1;
        int leftmax=height[i];
        int rightmax=height[j];
        while(i<j){
            if(leftmax<rightmax){
                i++;
               leftmax=max(leftmax,height[i]);
               res+=leftmax-height[i];
            }else{
                j--;
                rightmax=max(rightmax,height[j]);
                res+=rightmax-height[j];
            }
        }
        return res;
    }
};
