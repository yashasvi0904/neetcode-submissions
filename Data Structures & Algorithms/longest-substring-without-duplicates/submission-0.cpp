class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxl=0;
        int start=0;
        unordered_map<char,int>mp;
        for( int end=0; end<s.length();end++){
            char c=s[end];
            if(mp.find(c)!=mp.end()&& mp[c]>=start){
                start= mp[c]+1;
                
            }
            mp[c]=end;
            maxl=max(maxl,end-start+1);


        }
        return maxl;
    }

};