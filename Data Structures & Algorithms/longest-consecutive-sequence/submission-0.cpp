class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int>mp(nums.begin(),nums.end());
        int maxcount=0;
        for(int i=0;i<nums.size();i++){
            int count=0;
               int s=nums[i]-1;
            if(!mp.count(s)){
             
            while(mp.count(s+1)){
                count++;
                s++;
                maxcount=max(maxcount,count);
            }
            }
        }
        return maxcount;
    }
};
