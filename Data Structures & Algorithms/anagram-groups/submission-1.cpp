class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int ch[26] = {0};
        unordered_map<int, vector<string>> mp;
        for(int i=0;i<strs.size();i++){
            vector<int>count(26,0);
            for(char c : strs[i]){
                count[c-'a']++;
            }
            int k = count[0];
            for(int i=1;i<26;i++){
                k  = 10*k + count[i];
            }
            mp[k].push_back(strs[i]);
        }
        vector<vector<string>>ans;
        for(const auto& p : mp){
            ans.push_back(p.second);
        }
        return ans;
    }
};
