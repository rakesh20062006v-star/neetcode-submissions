class Solution {
    public:
    vector<int> topKFrequent(vector<int>&nums,int k){
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
        }
        priority_queue<int,vector<int>,function<bool(int,int)>>pq([&](int a,int b)     {
        return mp[a]>mp[b];
        });

        for(auto it:mp){
            pq.push(it.first);
            if(pq.size()>k){
                pq.pop();
            }
        }
        vector<int>ans;
        while(!pq.empty()){
            ans.push_back(pq.top());
            pq.pop();
        }
        return ans;
    }

};