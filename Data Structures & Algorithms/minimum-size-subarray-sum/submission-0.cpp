class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int len=INT_MAX;
        int i=0;
        int j=0;
        int sum=0;
        while(j<nums.size()){
              sum+=nums[j];
            while(sum>=target){
                int l=j-i+1;
                len=min(len,l);
                sum-=nums[i];
                i++;
            }
          
            j++;
        }
        return len == INT_MAX ? 0:len;
    }
};