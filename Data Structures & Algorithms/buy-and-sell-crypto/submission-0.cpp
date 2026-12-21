class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprofit=0;
        int val=prices[0];
        for(int i=0;i<prices.size();i++){
            if(val<prices[i]){
                maxprofit=max(maxprofit,prices[i]-val);
            }
            val=min(val,prices[i]);
        }
        return maxprofit;
    }
};
