class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        unordered_map<char,int>mp;
        int ans=0;
        int i=0,j=0;
        int maxf;
        while(j<n){
            mp[s[j]]++;

            maxf=0; //aabab,k=1
            for(auto it = mp.begin(); it!=mp.end();it++){
                maxf = max(maxf, it->second);
            }
            if(((j-i+1) - maxf) > k){
                mp[s[i]]--;
                i++; 
            }
            else{
                ans = max(ans, j - i + 1);
            }
            j++;
        }
        return ans;
        
      
    }
};
