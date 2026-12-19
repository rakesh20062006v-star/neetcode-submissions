class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       vector<int>left(nums.size());
       vector<int>right(nums.size());
       int prev=1;
       for(int i=0;i<nums.size();i++){
          prev*=nums[i];
          left[i]=prev;

       }
       prev=1;
       for(int i=nums.size()-1;i>=0;i--){
        prev*=nums[i];
        right[i]=prev;
       }
       vector<int>ans(nums.size());int n=nums.size()-1;
       for(int i=0;i<nums.size();i++){
           if(i==0){
            ans[i]=right[i+1];
           }else if(i==nums.size()-1){
            ans[i]=left[i-1];
           }else{
            ans[i]=left[i-1]*right[i+1];
           }
       }
       return ans;
    }
};
