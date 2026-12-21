class Solution {
public:
    int characterReplacement(string s, int k) {
      unordered_map<int,int>mp;
      int maxlen=0;
      int i=0;int maxf=0;
      int j=0;
      while(j<s.length()){
        mp[s[j]]++;
        maxf=max(maxf,mp[s[j]]);
        while((j-i+1)-maxf>k){
            mp[s[i]]--;
            i++;
        }

        
        maxlen=max(maxlen,j-i+1);
        j++;
      }  
      return maxlen;
    }
};
