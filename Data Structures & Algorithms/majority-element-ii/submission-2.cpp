class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int nums1=INT_MIN;
        int nums2=INT_MIN;
        int count1=0;
        int count2=0;
        for(int i=0;i<nums.size();i++){
            if(count1==0 && nums[i]!=nums2){
                count1++;
                nums1=nums[i];
            }else if(nums[i]!=nums1 && count2==0){
                count2++;
                nums2=nums[i];
            }else if(nums[i]==nums1){
                count1++;
            }else if (nums[i]==nums2){
                count2++;
            }else{
                count1--;
                count2--;
            }
        }
        int n=nums.size()/3;
        int a=0,b=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==nums1)
            a++;
            else if(nums[i]==nums2)
            b++;
        }
        if(a>n && b>n)
        return {nums1,nums2};
        if(a>n)
        return {nums1};
        if(b>n)
        return {nums2};
        return {};

    }
};