class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        unordered_map<string,vector<string>>mp;
        for(int i=0;i<strs.size();i++){
            string val=strs[i];
            sort(val.begin(),val.end());
            mp[val].push_back(strs[i]);
        }
        for(auto i=mp.begin();i!=mp.end();i++){
            ans.push_back(i->second);
        }
        return ans;
    }
};
