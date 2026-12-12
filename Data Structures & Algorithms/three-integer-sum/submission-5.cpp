class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();

        sort(nums.begin(), nums.end());

        for (int i = 0; i < n - 2; i++) {

            int j = i + 1;

            unordered_map<int, int> mp;
            for (int k = i + 1; k < n; k++) {
                mp[nums[k]]++;
            }

            while (j < n - 1) {

                int element = 0 - (nums[i] + nums[j]);

                mp[nums[j]]--;

                if (mp[element] > 0) {

                    vector<int> res;
                    res.push_back(nums[i]);
                    res.push_back(nums[j]);
                    res.push_back(element);

                    sort(res.begin(), res.end());

                    if (find(ans.begin(), ans.end(), res) == ans.end()) {
                        ans.push_back(res);
                    }

                    mp[element]--;
                }

                mp[nums[j]]++;

                j++;
            }
        }

        return ans;
    }
};