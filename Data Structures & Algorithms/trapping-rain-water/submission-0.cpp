class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int i=0,j=n-1;
        int right_max=height[n-1];
        int left_max=height[0];
        int ans=0;
        while(i<j){
            if(height[i]<height[j]){
                left_max = max(left_max, height[i]);
                ans+=(left_max - height[i]);
                i++;
            } 
            else {
                right_max = max(right_max, height[j]);
                ans+=(right_max - height[j]);
                j--;
            }
        }
        return ans;
        
    }
};
