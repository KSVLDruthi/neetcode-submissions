class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<int,int>mp;
        int n= s.length();
        int ans=0, i=0, j=0, c=0;
            while(i<=j && j<n){ //pwwkew j=2, s[j]=1, i = 2, c =0,  
            if(mp.find(s[j]) == mp.end()) {
                c++;
            }
            else{
                i= max(i, mp[s[j]]+1);
                
            }
                mp[s[j]]=j;
                c = j-i+1;
                j++;
                ans=max(ans,c);
                
        }
        return ans;
        
    }
};





