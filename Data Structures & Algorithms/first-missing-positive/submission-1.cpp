class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
      int i=0;
      while(i<nums.size()){
        if(nums[i]<=0 || nums[i]>nums.size()){
            i++;
            continue;
        }
         int ind=nums[i]-1;
         if(nums[i]!=nums[ind]){
            swap(nums[i],nums[ind]);
         }else{
            i++;
         }
         }
         int n=nums.size();
           for (i = 0; i < n; i++) {
            if (nums[i] != i + 1) {
                return i + 1;
            }
        }

        return n + 1;
      
    }
};