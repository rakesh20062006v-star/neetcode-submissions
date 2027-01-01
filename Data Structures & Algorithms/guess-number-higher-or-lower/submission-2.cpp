/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int helper(int low,int high){
         int mid=low+(high-low)/2;
         int i=guess(mid);
         if(i==0)
         return mid;
         else if(i>0){
            return helper(mid,high);
         }else{
            return helper(low,mid);
         }

    }
    int guessNumber(int n) {
           if(guess(n)==0)
        return n;
        return helper(1,n);
    }
};