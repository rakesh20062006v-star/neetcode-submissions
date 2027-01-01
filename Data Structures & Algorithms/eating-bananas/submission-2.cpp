class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
       int low=1;
       int   high= *max_element(piles.begin(), piles.end());;
       int  res=high;
       while(low<=high){
        int mid=low+(high-low)/2;
        long long  time=0;
        for(int i=0;i<piles.size();i++){
            int q=piles[i]/mid;
            int r=piles[i]%mid;
            time=time+(1*q);
            if(r!=0){
                time+=1;
            }
        }
        if(time<=h)
        {
            res=min(res,mid);
            high=mid-1;
        }else{
            low=mid+1;
        }

       }
       return res;
    }
};
