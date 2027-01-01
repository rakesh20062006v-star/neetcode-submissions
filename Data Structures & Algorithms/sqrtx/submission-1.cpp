class Solution {
public:
    int mySqrt(int x) {
     int low=1;
     int high=x;int res=0;
     while(low<=high){
        long long mid=low+(high-low)/2;
        long long a=mid*mid;
        if(a>x)
        high=mid-1;
        else if(a<x)
        {
            low=mid+1;
            res=mid;
        }
        else
        return mid;
     } 
     return res;  
    }
};