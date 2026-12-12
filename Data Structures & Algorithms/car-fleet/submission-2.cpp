class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
       int n = speed.size();
        stack<double>st;
        vector<pair<int,int>>pos;
        for(int i=0;i<n;i++){
            pos.push_back({position[i],speed[i]});
        }
        sort(pos.begin(),pos.end());

        for(int i=n-1;i>=0;i--){
            double time = (double)(target - pos[i].first) / (pos[i].second);
            if(st.empty() || time>st.top()){
                st.push(time);
            }
        }
        return st.size();
    }
};
