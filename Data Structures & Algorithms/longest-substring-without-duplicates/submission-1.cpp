class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int maxlen=0;
       unordered_set<char>mp;
       int i=0;
       int j=0;
       while(i<s.length() && j<s.length()){
        if(mp.count(s[j])){
            while(i<j && mp.count(s[j])){
                mp.erase(s[i++]);
            }
          
        } 
            maxlen=max(maxlen,j-i+1);
            mp.insert(s[j++]);
        
       }
       return maxlen;
    }
};
