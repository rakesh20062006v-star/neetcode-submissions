class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int>mp,mp1;
        if(s1.length() > s2.length())
        return false;
        for(char s:s1){
            mp[s]++;
        }
        int i=0;
        int j=0;
        while(j<s2.length() ){
             mp1[s2[j]]++;
          
           if(j-i+1>s1.length()){
            mp1[s2[i]]--;
            if(mp1[s2[i]]==0){
                mp1.erase(s2[i]);
            }
            i++;
           }
            if(j-i+1==s1.length() && mp==mp1)
           return true;
           j++;
          
        }
        return false;
    }
};
