class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        unordered_set<int>mp;
        for(int num : nums){
            mp.insert(num);
        }
        int max_length=1;
        int length;
        int curr;
        for(int n : mp){
            if(mp.find(n-1)==mp.end()){
                curr = n;
                length=1;
                while(mp.find(curr+1)!=mp.end()){
                    length++;
                    curr++;
                }
                max_length = max(length, max_length);
            }
        }
        return max_length;
        }
};

