class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int num: nums){
            mp[num]++;
        }
        //stdout<mp
        vector<pair<int,int>> arr;
        for(auto it=mp.begin();it!=mp.end();it++){
            arr.push_back({it->second, it->first});
        }
        sort(arr.begin(),arr.end());
        
        vector<int>ans;
        int n = arr.size();
        for(int i = n - 1; i >= n - k; i--){
            ans.push_back(arr[i].second);
        }
        return ans;
    }
};




