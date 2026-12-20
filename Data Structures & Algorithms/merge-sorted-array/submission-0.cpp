class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i=nums1.size()-1;
        int j=nums2.size()-1;
        int k=m-1;
        while(k>=0 && j>=0){
            if(nums1[k]>nums2[j]){
                nums1[i--]=nums1[k--];
            }else{
                nums1[i--]=nums2[j--];
            }
        }
        while(i>=0 && j>=0){
            nums1[i--]=nums2[j--];
        }
    }
};