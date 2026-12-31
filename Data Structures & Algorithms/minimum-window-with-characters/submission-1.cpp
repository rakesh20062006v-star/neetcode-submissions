class Solution {
public:
    string minWindow(string s, string t) {
      vector<int>mp(256,0);
      for(char a:t){
        mp[a]++;
      }
      int count=t.length();
      int i=0;
      int j=0;
      int start=0;
      int len=INT_MAX;
      while(j<s.length()){
        if(mp[s[j]]>0){
            count--;
        }
        mp[s[j]]--;
        while(count==0){
             if(j - i + 1 < len) {
                    len = j - i + 1;
                    start = i;
                }
                mp[s[i]]++;
                if(mp[s[i]]>0){
                    count++;
                }
                i++;
        }
        j++;
      }
      return len == INT_MAX ? "" : s.substr(start, len);
    }

};
