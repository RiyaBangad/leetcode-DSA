class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int i=0;
        int n=s.size();
        int maxlen=0;
        unordered_map<char,int> mp;
        int j=0;

        for(int j=0; j<n; j++)
        {
            if(mp.find(s[j])!=mp.end() && mp[s[j]]>=i)
            {
                i=mp[s[j]]+1;
            }
            mp[s[j]]=j;
            int len;
            len=j-i+1;
            maxlen=max(maxlen,len);
        }
        return maxlen;
               
    }
};