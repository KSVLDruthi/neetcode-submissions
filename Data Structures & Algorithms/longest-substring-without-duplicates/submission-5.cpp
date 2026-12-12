class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n= s.length();
        int i=0;
        unordered_map<int,int>mp;
        int ans=0,c=0;
        for(int j=0;j<n;j++){
            if(mp.find(s[j]) != mp.end()){
                i = max(i, mp[s[j]]+1);
            }
            ans = max(ans, (j-i)+1);
            mp[s[j]]=j;
        }
        return ans;
    }
};





