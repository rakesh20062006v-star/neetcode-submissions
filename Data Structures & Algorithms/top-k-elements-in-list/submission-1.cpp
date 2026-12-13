class Solution {
    public:
    vector<int> topKFrequent(vector<int>&nums,int k){
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
       
       
       // bucket sor.begin().end());
       vector<vector<int>>freq(nums.size()+1);
       for(auto it:mp){
        freq[it.second].push_back(it.first);
       }
       vector<int>res;
       for(int i=nums.size();i>0;i--){
         for(int j:freq[i]){
            res.push_back(j);
            if(res.size()==k)
            return res;
         }
       }
       return res;
    }

};