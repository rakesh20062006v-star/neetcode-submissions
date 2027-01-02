class Solution {
public:
   int helper(vector<int>costs,int ind,vector<int>&dp){
    if(ind==costs.size()-1)
    return costs[ind];
    if(ind>=costs.size())
    return 0;
    if(dp[ind]!=-1)
    return dp[ind];
    return dp[ind]=costs[ind]+min(helper(costs,ind+1,dp),helper(costs,ind+2,dp));
   }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp1(n,-1),dp2(n,-1);
        return min(helper(cost,0,dp1),helper(cost,1,dp1));
    }
};
