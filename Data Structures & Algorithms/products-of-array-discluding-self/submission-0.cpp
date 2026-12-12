class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>pre;
        vector<int>suf;
        vector<int>ans;
        int prefix=1;
        int suffix=1;
        pre.push_back(1);
        for(int i=0;i<nums.size();i++){
            prefix = prefix*nums[i];
            pre.push_back(prefix);
        }
        stack<int>st;
    for(int i=nums.size()-1;i>0;i--){
            suffix = suffix*nums[i];
            st.push(suffix);
        }
        while(!st.empty()){
            int val = st.top();
            st.pop();
            suf.push_back(val);
            // st.head() = st.top();
        }
        suf.push_back(1);
        for(int i=0;i<nums.size();i++){
            int n;
            n=pre[i]*suf[i];
            ans.push_back(n);
        }
    return ans;
    }
};


// 1,2,4,6
// 1, 1, 
